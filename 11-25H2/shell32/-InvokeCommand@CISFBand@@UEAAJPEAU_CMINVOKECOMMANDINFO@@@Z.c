/*
 * XREFs of ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180569260
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x1800BD460 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::InvokeCommand(CISFBand *this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 v4; // rdx

  if ( !WORD1(a2->lpVerb) )
  {
    if ( LOWORD(a2->lpVerb) == 1 )
    {
      v4 = 2LL;
    }
    else
    {
      if ( LOWORD(a2->lpVerb) != 2 )
        return CSFToolbar::InvokeCommand(this, a2);
      v4 = 1LL;
    }
    if ( (_DWORD)v4 != ((*((_DWORD *)this + 52) >> 27) & 3)
      && (*(unsigned int (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
           (char *)this - 160,
           v4,
           1LL) )
    {
      CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 264));
    }
  }
  return CSFToolbar::InvokeCommand(this, a2);
}
