/*
 * XREFs of IsCharLowerW @ 0x180100550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharLowerW(WCHAR ch)
{
  return (*(_BYTE *)(qword_1803AFCA0
                   + 6LL
                   * *(unsigned __int8 *)((ch & 0xF)
                                        + qword_1803AFCA8
                                        + *(unsigned __int16 *)(qword_1803AFCA8
                                                              + 2
                                                              * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(ch)) >> 1))))) & 2) != 0;
}
