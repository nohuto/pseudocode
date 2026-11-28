/*
 * XREFs of IsCharAlphaNumericW @ 0x1800FBA50
 * Callers:
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x180138614 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharAlphaNumericW(WCHAR ch)
{
  __int64 v1; // rcx
  __int16 v2; // dx
  _BOOL8 v3; // rax

  v1 = 3LL
     * *(unsigned __int8 *)((ch & 0xF)
                          + qword_1803AFCA8
                          + *(unsigned __int16 *)(qword_1803AFCA8
                                                + 2
                                                * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8
                                                                                          + 2LL * HIBYTE(ch)) >> 1))));
  v2 = *(_WORD *)(qword_1803AFCA0 + 2 * v1);
  if ( (v2 & 0x100) != 0 )
    LODWORD(v3) = (*(_BYTE *)(qword_1803AFCA0 + 2 * v1 + 4) & 0x30) == 0;
  else
    return (v2 & 4) != 0;
  return v3;
}
