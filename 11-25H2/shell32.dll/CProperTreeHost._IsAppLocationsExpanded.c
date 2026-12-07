/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ
 * Callers:
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z
 * Callees:
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHPropertyBag_ReadBOOLDef
 */

bool __fastcall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  bool v2; // di
  IPropertyBag *v4; // rcx
  IPropertyBag *v5; // rcx
  int v6; // [rsp+30h] [rbp-18h] BYREF
  BOOL v7; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 52) && (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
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
      {
        PSPropertyBag_WriteBOOL(v4, L"NavPane_IsAppLocationsExpanded", v2);
      }
    }
    else
    {
      v5 = (IPropertyBag *)*((_QWORD *)this + 60);
      if ( v5 )
      {
        v7 = 0;
        SHPropertyBag_ReadBOOLDef(v5, L"NavPane_IsAppLocationsExpanded", &v7, 1);
        return v7;
      }
    }
  }
  return v2;
}
