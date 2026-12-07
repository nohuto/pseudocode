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

__int64 __fastcall MmGetFileNameForAddress(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rax
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  void *v6; // rbp
  unsigned int i; // edi
  const void **Pool; // rax
  const void **v9; // rbx
  unsigned int v10; // eax
  int NameStringMode; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  NameStringMode = 0;
  v13 = 0;
  v3 = MiObtainReferencedVadEx(a1, 2LL, &NameStringMode);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225793LL;
  }
  if ( (*(_DWORD *)(v3 + 48) & 0x200000) != 0 || (v5 = **(_QWORD **)(v3 + 72), (*(_DWORD *)(v5 + 56) & 0x20) == 0) )
  {
    NameStringMode = -1073741751;
    MiUnlockAndDereferenceVadShared(v3);
  }
  else
  {
    v6 = (void *)MiReferenceControlAreaFile(v5);
    MiUnlockAndDereferenceVadShared(v4);
    for ( i = 1040; ; i = v13 )
    {
      Pool = (const void **)MiAllocatePool(0x100uLL, i, 538996045);
      v9 = Pool;
      if ( !Pool )
      {
        break;
      }
      v13 = 0;
      NameStringMode = ObQueryNameStringMode((_DWORD)v6, (_DWORD)Pool, i, (unsigned int)&v13, 0);
      if ( NameStringMode >= 0 )
      {
        v10 = *(unsigned __int16 *)v9;
        *(_WORD *)(a2 + 2) = v10;
        *(_WORD *)a2 = v10;
        *(_QWORD *)(a2 + 8) = v9;
        memmove(v9, v9[1], v10);
        goto LABEL_8;
      }
      ExFreePoolWithTag(v9, 0);
      if ( v13 <= i )
      {
        goto LABEL_8;
      }
    }
    NameStringMode = -1073741801;
LABEL_8:
    ObfDereferenceObjectWithTag(v6, 'cSmM');
  }
  return (unsigned int)NameStringMode;
}
