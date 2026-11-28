/*
 * XREFs of GetSystemWindowsDirectoryA @ 0x18010A2D0
 * Callers:
 *     GetWindowsDirectoryA @ 0x18010A280 (GetWindowsDirectoryA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT __stdcall GetSystemWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  unsigned __int16 v2; // bx
  UINT result; // eax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  ULONG v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = uSize;
  v6 = 0;
  v5 = 0LL;
  if ( RtlUnicodeToMultiByteSize(&v6, UnicodeString, WORD1(qword_1803B3E68)) < 0 )
    return 0;
  result = v6;
  if ( v2 < (unsigned __int16)v6 )
    return result;
  WORD1(v5) = v2;
  *((_QWORD *)&v5 + 1) = lpBuffer;
  if ( (int)((__int64 (__fastcall *)(__int128 *, __int64 *, _QWORD))pfnUnicodeStringToEightBitString)(
              &v5,
              &qword_1803B3E68,
              0LL) < 0 )
    return 0;
  return (unsigned __int16)v5;
}
