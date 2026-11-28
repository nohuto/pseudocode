/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18015F9B0
 * Callers:
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x18015F96C (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x1803688B0 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 * Callees:
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18015FAA8 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1801624FC (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  bool v2; // di
  IPropertyBag *v4; // rcx
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 52) && (int)CProperTreeHost::_MaybeGetAppLocations(this) >= 0 )
  {
    v6 = 0;
    if ( *((_BYTE *)this + 426)
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
           *((_QWORD *)this + 52),
           *((_QWORD *)this + 69),
           2LL,
           &v6) >= 0 )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 60);
      v2 = v6 == 2;
      if ( v4 )
        PSPropertyBag_WriteBOOL(v4, L"NavPane_IsAppLocationsExpanded", v2);
    }
    else
    {
      v5 = *((_QWORD *)this + 60);
      if ( v5 )
      {
        v7 = 0;
        SHPropertyBag_ReadBOOLDef(v5, L"NavPane_IsAppLocationsExpanded", &v7, 1LL);
        return v7 != 0;
      }
    }
  }
  return v2;
}
