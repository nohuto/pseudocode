/*
 * XREFs of BaseRegMapClassOnAccessDenied @ 0x1801101A4
 * Callers:
 *     CreateMultipartUserClassKey @ 0x180193C20 (CreateMultipartUserClassKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800BD250 (BaseRegTranslateToUserClassKey.c)
 */

__int64 __fastcall BaseRegMapClassOnAccessDenied(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, _DWORD *a4, __int64 a5)
{
  bool v5; // zf
  int v10; // ebx
  HANDLE v11; // rcx
  _WORD *v12; // rax
  USHORT v14; // ax
  WCHAR *Heap; // rax
  USHORT v16; // di
  unsigned __int64 v17; // rbx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  __int128 *v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]
  __int128 v24; // [rsp+70h] [rbp-10h]
  USHORT v25; // [rsp+B0h] [rbp+30h] BYREF

  v5 = (*(_BYTE *)a1 & 4) == 0;
  SourceString = 0LL;
  v10 = -1073741790;
  if ( !v5 && *a4 )
  {
    v11 = *a2;
    v25 = 0;
    if ( v11 )
    {
      NtClose(v11);
      *a2 = 0LL;
    }
    v12 = *(_WORD **)(a1 + 16);
    *a4 = 0;
    SourceString.MaximumLength = *v12 + 362;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
      return 3221225495LL;
    v10 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v25);
    if ( v10 >= 0 )
    {
      v19 = 0LL;
      v14 = SourceString.MaximumLength - v25 + 2;
      DWORD1(v20) = 0;
      a3->MaximumLength = v14;
      v23 = 0;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      a3->Buffer = Heap;
      if ( Heap )
      {
        v16 = v25;
        *((_QWORD *)&v19 + 1) = SourceString.Buffer;
        LOWORD(v19) = v25;
        v17 = 2 * (((unsigned __int64)v25 + 2) >> 1);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer + v17);
        SourceString.MaximumLength += -2 - v25;
        SourceString.Length += -2 - v25;
        RtlCopyUnicodeString(a3, &SourceString);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer - v17);
        SourceString.Length += v16 + 2;
        LODWORD(v20) = 48;
        v21 = &v19;
        SourceString.MaximumLength += v16 + 2;
        *((_QWORD *)&v20 + 1) = 0LL;
        v22 = 64;
        v24 = 0LL;
        v10 = Wow64NtOpenKey(a2, 0x2000000u, &v20, 0, (HANDLE)(a5 & -(__int64)(a5 != 0)));
        if ( v10 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a3->Buffer);
          a3->Buffer = 0LL;
        }
      }
      else
      {
        v10 = -1073741801;
      }
    }
    if ( SourceString.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  }
  return (unsigned int)v10;
}
