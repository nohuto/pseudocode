/*
 * XREFs of MmGetFileNameForAddress
 * Callers:
 *     DbgkPostModuleMessage
 *     EtwpProviderArrivalCallback
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     MiAllocatePool
 *     MiObtainReferencedVadEx
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVadShared
 *     ObfDereferenceObjectWithTag
 *     ObQueryNameStringMode
 */

__int64 __fastcall MmGetFileNameForAddress(__int64 a1, UNICODE_STRING *a2)
{
  struct _LIST_ENTRY *v3; // rax
  ULONG_PTR v4; // rbx
  __int64 Flink; // rcx
  struct _FILE_OBJECT *v6; // rbp
  unsigned int i; // edi
  unsigned __int16 *Pool; // rax
  unsigned __int16 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF
  ULONG v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0;
  v3 = MiObtainReferencedVadEx(a1, 2, (int *)&v12);
  v4 = (ULONG_PTR)v3;
  if ( !v3 )
  {
    return 3221225793LL;
  }
  if ( ((__int64)v3[3].Flink & 0x200000) != 0
    || (Flink = (__int64)v3[4].Blink->Flink, (*(_DWORD *)(Flink + 56) & 0x20) == 0) )
  {
    v12 = -1073741751;
    MiUnlockAndDereferenceVadShared((ULONG_PTR)v3);
  }
  else
  {
    v6 = (struct _FILE_OBJECT *)MiReferenceControlAreaFile(Flink);
    MiUnlockAndDereferenceVadShared(v4);
    for ( i = 1040; ; i = v13 )
    {
      Pool = (unsigned __int16 *)MiAllocatePool(0x100uLL, i, 538996045);
      v9 = Pool;
      if ( !Pool )
      {
        break;
      }
      v13 = 0;
      v12 = ObQueryNameStringMode(v6, (__int64)Pool, i, &v13, 0);
      if ( (v12 & 0x80000000) == 0 )
      {
        v10 = *v9;
        a2->MaximumLength = v10;
        a2->Length = v10;
        a2->Buffer = v9;
        memmove(v9, *((const void **)v9 + 1), v10);
        goto LABEL_8;
      }
      ExFreePoolWithTag(v9, 0);
      if ( v13 <= i )
      {
        goto LABEL_8;
      }
    }
    v12 = -1073741801;
LABEL_8:
    ObfDereferenceObjectWithTag(v6, 'cSmM');
  }
  return v12;
}
