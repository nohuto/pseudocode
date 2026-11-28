/*
 * XREFs of IsCharAlphaW @ 0x1800FD4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharAlphaW(WCHAR ch)
{
  __int64 v1; // rcx

  v1 = 3LL
     * *(unsigned __int8 *)((ch & 0xF)
                          + qword_1803AFCA8
                          + *(unsigned __int16 *)(qword_1803AFCA8
                                                + 2
                                                * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8
                                                                                          + 2LL * HIBYTE(ch)) >> 1))));
  return (*(_WORD *)(qword_1803AFCA0 + 2 * v1) & 0x100) != 0 && (*(_BYTE *)(qword_1803AFCA0 + 2 * v1 + 4) & 0x30) == 0;
}
