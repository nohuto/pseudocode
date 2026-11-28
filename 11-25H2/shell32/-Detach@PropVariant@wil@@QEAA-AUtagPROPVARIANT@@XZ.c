/*
 * XREFs of ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x180177A38
 * Callers:
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180216334 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 */

struct tagPROPVARIANT *__fastcall wil::PropVariant::Detach(BYTE **this, struct tagPROPVARIANT *__return_ptr retstr)
{
  BYTE *v4; // xmm1_8

  *(_OWORD *)&retstr->vt = 0LL;
  retstr->bstrblobVal.pData = 0LL;
  if ( !retstr )
    goto LABEL_5;
  if ( !this )
  {
    *(_OWORD *)&retstr->vt = 0LL;
    retstr->bstrblobVal.pData = 0LL;
LABEL_5:
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
    goto LABEL_6;
  }
  v4 = this[2];
  *(_OWORD *)&retstr->vt = *(_OWORD *)this;
  retstr->bstrblobVal.pData = v4;
LABEL_6:
  *(_OWORD *)this = 0LL;
  this[2] = 0LL;
  return retstr;
}
