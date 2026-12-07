/*
 * XREFs of ?SetLinearGradientFill@CRectangleInstruction@@QEAAJ_NAEBU_D3DCOLORVALUE@@1N@Z
 * Callers:
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 * Callees:
 *     ?CreateLinearGradientLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCLinearGradientLegacyMilBrushProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Update@CLinearGradientLegacyMilBrushProxy@@QEAAJNAEBUD2D_POINT_2F@@0W4Enum@MilColorInterpolationMode@@W43MilBrushMappingMode@@W43MilGradientSpreadMethod@@PEBUMilGradientStop@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRectangleInstruction::SetLinearGradientFill(
        CBaseObject **this,
        __int64 a2,
        const struct _D3DCOLORVALUE *a3,
        const struct _D3DCOLORVALUE *a4)
{
  CBaseTransformProxy **v4; // rdi
  __int64 v5; // rdx
  signed __int32 LinearGradientLegacyMilBrushProxy; // eax
  unsigned __int32 v7; // ebx
  CBaseTransformProxy *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // [rsp+20h] [rbp-88h]
  __int64 v12; // [rsp+28h] [rbp-80h]
  __int64 v13; // [rsp+30h] [rbp-78h]
  _DWORD v14[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16; // [rsp+60h] [rbp-48h] BYREF
  __int128 v17; // [rsp+68h] [rbp-40h]
  double v18; // [rsp+78h] [rbp-30h]
  __int128 v19; // [rsp+80h] [rbp-28h]

  v4 = this + 3;
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(this + 2);
  if ( *v4
    || (LinearGradientLegacyMilBrushProxy = CCompositor::CreateLinearGradientLegacyMilBrushProxy(
                                              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                              v4),
        v7 = LinearGradientLegacyMilBrushProxy,
        LinearGradientLegacyMilBrushProxy >= 0) )
  {
    v9 = *v4;
    v14[0] = 0;
    v17 = xmmword_18010FD78;
    v14[1] = 1065353216;
    v15 = 0LL;
    v16 = 0LL;
    v19 = xmmword_18010FD88;
    v18 = DOUBLE_1_0;
    v10 = CLinearGradientLegacyMilBrushProxy::Update(
            (__int64)v9,
            v5,
            (__int64)&v15,
            (__int64)v14,
            v11,
            v12,
            v13,
            (__int64)&v16);
    v7 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x87u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, LinearGradientLegacyMilBrushProxy, 0x69u, 0LL);
  }
  return v7;
}
