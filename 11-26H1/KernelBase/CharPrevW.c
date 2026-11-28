/*
 * XREFs of CharPrevW @ 0x18002BBA0
 * Callers:
 *     PathRemoveBackslashW @ 0x18002BB10 (PathRemoveBackslashW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

LPWSTR __stdcall CharPrevW(LPCWSTR lpszStart, LPCWSTR lpszCurrent)
{
  LPCWSTR v2; // rbx
  WCHAR *v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  char v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = lpszCurrent;
  v4 = (WCHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    while ( 1 )
    {
      v5 = (unsigned __int64)v2--;
      if ( v5 <= (unsigned __int64)lpszStart )
        break;
      if ( !v2 || v2 == (LPCWSTR)&v9 )
      {
        SetLastError_0(0x57u);
        break;
      }
      v6 = *v2 & 0xF;
      v7 = (unsigned __int64)(unsigned __int8)*v2 >> 4;
      if ( (*(_WORD *)(qword_1803AFCA0
                     + 6LL
                     * *(unsigned __int8 *)(v6
                                          + qword_1803AFCA8
                                          + *(unsigned __int16 *)(qword_1803AFCA8
                                                                + 2
                                                                * (v7
                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(*v2)) >> 1))))
                     + 4) & 0x801) == 0
        || (*(_WORD *)(qword_1803AFCA0
                     + 6LL
                     * *(unsigned __int8 *)(v6
                                          + qword_1803AFCA8
                                          + *(unsigned __int16 *)(qword_1803AFCA8
                                                                + 2
                                                                * (v7
                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(*v2)) >> 1))))
                     + 4) & 0x9000) != 0 )
      {
        v4 = (WCHAR *)v2;
        break;
      }
    }
    if ( v2 < lpszStart )
      --v4;
  }
  return v4;
}
