/*
 * XREFs of CopyOffloadIsSameVolume @ 0x1800F678C
 * Callers:
 *     _PrivCopyOffloadCapable @ 0x1800F5FC0 (_PrivCopyOffloadCapable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOffloadIsSameVolume(WCHAR *a1, int a2, WCHAR *a3, int a4)
{
  unsigned int v4; // ebx
  UNICODE_STRING v6; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  *(_DWORD *)(&v7.MaximumLength + 1) = 0;
  *(_DWORD *)(&v6.MaximumLength + 1) = 0;
  if ( a2 != a4 )
    return 0LL;
  v7.Buffer = a1;
  v7.Length = 2 * a2;
  v7.MaximumLength = 2 * a2;
  v6.Buffer = a3;
  v6.Length = 2 * a4;
  v6.MaximumLength = 2 * a4;
  LOBYTE(v4) = RtlCompareUnicodeString(&v7, &v6, 1u) == 0;
  return v4;
}
