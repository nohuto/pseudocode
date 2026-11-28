/*
 * XREFs of CharNextW @ 0x1800B9F00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  WCHAR v2; // ax
  __int16 v3; // ax
  char v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpsz;
  if ( !*lpsz )
    return (LPWSTR)lpsz;
  while ( 1 )
  {
    v2 = v1[1];
    ++v1;
    if ( !v2 )
      return (LPWSTR)v1;
    if ( v1 == (LPCWSTR)&v5 )
      break;
    v3 = *(_WORD *)(qword_1803AFCA0
                  + 6LL
                  * *(unsigned __int8 *)((v2 & 0xF)
                                       + qword_1803AFCA8
                                       + *(unsigned __int16 *)(qword_1803AFCA8
                                                             + 2
                                                             * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                              + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(v2)) >> 1))))
                  + 4);
    if ( (v3 & 0x801) == 0 || (v3 & 0x9000) != 0 )
      return (LPWSTR)v1;
  }
  SetLastError_0(0x57u);
  return (LPWSTR)v1;
}
