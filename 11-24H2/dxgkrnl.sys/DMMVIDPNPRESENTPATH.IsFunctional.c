/*
 * XREFs of ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?IsFunctionalContentRotationType@DMMVIDPNPRESENTPATH@@SAEW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?IsFunctionalContentScalingType@DMMVIDPNPRESENTPATH@@QEBAEW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 */

unsigned __int8 __fastcall DMMVIDPNPRESENTPATH::IsFunctional(DMMVIDPNPRESENTPATH *this)
{
  struct DMMVIDPNTARGETMODESET *v2; // rax
  struct DMMVIDPNTARGETMODESET *v3; // rax
  struct DMMVIDPNTARGETMODESET *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 11));
  if ( *((struct DMMVIDPNTARGETMODESET **)v2 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v2 + 48)
    || !*((_QWORD *)v2 + 18) )
  {
    if ( v2 )
    {
      ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v2 + 88));
    }
  }
  else
  {
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v2 + 88));
    v3 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 12));
    v5 = v3;
    if ( *((struct DMMVIDPNTARGETMODESET **)v3 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v3 + 48)
      || !*((_QWORD *)v3 + 18) )
    {
      auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v5, 0LL);
    }
    else
    {
      if ( v3 )
      {
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v3 + 88));
      }
      if ( DMMVIDPNPRESENTPATH::IsFunctionalContentScalingType(
             this,
             *((enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)this + 28))
        && DMMVIDPNPRESENTPATH::IsFunctionalContentRotationType(*((_DWORD *)this + 29)) )
      {
        return 1;
      }
    }
  }
  return 0;
}
