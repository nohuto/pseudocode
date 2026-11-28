/*
 * XREFs of CopyOffloadIsSameVolume @ 0x1800F59AC
 * Callers:
 *     _PrivCopyOffloadCapable @ 0x1800F5224 (_PrivCopyOffloadCapable.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIsSameVolume(WCHAR *a1, int a2, WCHAR *a3, int a4)
{
  UNICODE_STRING v5; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v6; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&v6.MaximumLength + 1) = 0;
  *(_DWORD *)(&v5.MaximumLength + 1) = 0;
  if ( a2 != a4 )
    return 0LL;
  v6.Buffer = a1;
  v6.Length = 2 * a2;
  v6.MaximumLength = 2 * a2;
  v5.Buffer = a3;
  v5.Length = 2 * a4;
  v5.MaximumLength = 2 * a4;
  return RtlCompareUnicodeString(&v6, &v5, 1u) == 0;
}
