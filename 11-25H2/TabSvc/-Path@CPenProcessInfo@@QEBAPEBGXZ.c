/*
 * XREFs of ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x1800104B0
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800150E0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x1800286E4 (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char *__fastcall CPenProcessInfo::Path(CPenProcessInfo *this)
{
  char *v2; // rbx
  int v4; // eax

  if ( !*((_DWORD *)this + 4) )
    return 0LL;
  v2 = (char *)this + 20;
  if ( !*((_WORD *)this + 10) )
  {
    v4 = (*(__int64 (__fastcall **)(CPenProcessInfo *, char *, __int64))(*(_QWORD *)this + 88LL))(
           this,
           (char *)this + 20,
           261LL);
    *((_DWORD *)this + 4) = v4;
    if ( !v4 )
      return 0LL;
  }
  return v2;
}
