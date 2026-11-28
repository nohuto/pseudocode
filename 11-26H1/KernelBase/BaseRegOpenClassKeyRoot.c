/*
 * XREFs of BaseRegOpenClassKeyRoot @ 0x1800BFCD0
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800C0220 (BaseRegTranslateToUserClassKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x1800C0380 (BaseRegTranslateToMachineClassKey.c)
 */

__int64 __fastcall BaseRegOpenClassKeyRoot(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, int a4, HANDLE a5)
{
  SIZE_T MaximumLength; // r8
  WCHAR *Heap; // rax
  WCHAR *v11; // rsi
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v15; // ebx
  int v16; // r14d
  WCHAR *v17; // rax
  __int16 v18; // cx
  __int16 v19; // dx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-21h] BYREF
  __int128 v22; // [rsp+50h] [rbp-11h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-1h]
  __int64 v24; // [rsp+68h] [rbp+7h]
  __int128 v25; // [rsp+70h] [rbp+Fh]
  unsigned __int16 v26; // [rsp+D0h] [rbp+6Fh] BYREF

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
    v16 = Wow64NtOpenKey(a2, 0x2000000u, &v22, 0, a5);
    if ( v16 >= 0 )
    {
      v17 = &SourceString.Buffer[(unsigned __int64)v15 >> 1];
      v18 = SourceString.Length - v15;
      v19 = SourceString.MaximumLength - v15;
      SourceString.Length -= v15;
      SourceString.MaximumLength -= v15;
      SourceString.Buffer = v17;
      if ( *v17 == 92 )
      {
        SourceString.Length = v18 - 2;
        SourceString.Buffer = v17 + 1;
        SourceString.MaximumLength = v19 - 2;
      }
      RtlCopyUnicodeString(a3, &SourceString);
    }
    v13 = v16;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v13;
}
