/*
 * XREFs of IsCharAlphaNumericW @ 0x1800F8330
 * Callers:
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E8A4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharAlphaNumericW(WCHAR ch)
{
  unsigned int v1; // eax

  v1 = *(unsigned __int16 *)(qword_1803AED00
                           + 6LL
                           * *(unsigned __int8 *)((ch & 0xF)
                                                + qword_1803AED08
                                                + *(unsigned __int16 *)(qword_1803AED08
                                                                      + 2
                                                                      * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)ch >> 8)) >> 1)))));
  if ( (v1 & 0x100) != 0 )
    return (*(_BYTE *)(qword_1803AED00
                     + 6LL
                     * *(unsigned __int8 *)((ch & 0xF)
                                          + qword_1803AED08
                                          + *(unsigned __int16 *)(qword_1803AED08
                                                                + 2
                                                                * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)ch >> 8)) >> 1))))
                     + 4) & 0x30) == 0;
  else
    return (v1 >> 2) & 1;
}
