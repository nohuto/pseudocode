/*
 * XREFs of BaseRegOpenClassKeyRoot @ 0x1800BCCEC
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x180049590 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800BD250 (BaseRegTranslateToUserClassKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x1800BD3B0 (BaseRegTranslateToMachineClassKey.c)
 */

__int64 __fastcall BaseRegOpenClassKeyRoot(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, int a4, __int64 a5)
{
  SIZE_T MaximumLength; // r8
  WCHAR *Heap; // rax
  WCHAR *v11; // rsi
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v15; // ebx
  int v16; // r14d
  __int16 v17; // ax
  WCHAR *v18; // r8
  __int16 v19; // cx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int128 v25; // [rsp+70h] [rbp-10h]
  unsigned __int16 v26; // [rsp+C0h] [rbp+40h] BYREF

  SourceString = 0LL;
  MaximumLength = a3->MaximumLength;
  v26 = 0;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, MaximumLength);
  v11 = Heap;
  if ( !Heap )
    return 3221225626LL;
  SourceString.Buffer = Heap;
  SourceString.MaximumLength = a3->MaximumLength;
  if ( a4 )
    v12 = BaseRegTranslateToMachineClassKey(a1, &SourceString, &v26);
  else
    v12 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v26);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v15 = v26;
    v21[1] = SourceString.Buffer;
    v22 = 0x30uLL;
    v23 = v21;
    v24 = 64LL;
    v21[0] = v26;
    v25 = 0LL;
    v16 = Wow64NtOpenKey(a2, 0x2000000u, &v22, 0, (HANDLE)(a5 & -(__int64)(a5 != 0)));
    if ( v16 >= 0 )
    {
      v17 = SourceString.MaximumLength - v15;
      SourceString.MaximumLength -= v15;
      v18 = &SourceString.Buffer[(unsigned __int64)v15 >> 1];
      v19 = SourceString.Length - v15;
      SourceString.Buffer = v18;
      SourceString.Length -= v15;
      if ( *v18 == 92 )
      {
        SourceString.Length = v19 - 2;
        SourceString.MaximumLength = v17 - 2;
        SourceString.Buffer = v18 + 1;
      }
      RtlCopyUnicodeString(a3, &SourceString);
    }
    v13 = v16;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v13;
}
