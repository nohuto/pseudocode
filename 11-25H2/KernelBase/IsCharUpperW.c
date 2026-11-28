/*
 * XREFs of IsCharUpperW @ 0x180104250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharUpperW(WCHAR ch)
{
  return *(_WORD *)(qword_1803AED00
                  + 6LL
                  * *(unsigned __int8 *)((ch & 0xF)
                                       + qword_1803AED08
                                       + *(unsigned __int16 *)(qword_1803AED08
                                                             + 2
                                                             * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                              + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)ch >> 8)) >> 1))))) & 1;
}
