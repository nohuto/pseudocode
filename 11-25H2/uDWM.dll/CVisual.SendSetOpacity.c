/*
 * XREFs of ?SendSetOpacity@CVisual@@MEAAJN@Z
 * Callers:
 *     ?SetLivePreviewAlpha@CTopLevelWindow@@QEAAJN@Z
 *     ?SetOpacity@CImage@@UEAAXN@Z
 *     ?UpdateOpacity@CVisual@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisual::SendSetOpacity(CVisualProxy **this, double a2)
{
  signed __int32 v3; // eax
  __int64 v4; // r8
  unsigned __int32 v5; // esi
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  CBaseObject *v8; // rcx
  signed __int32 v10; // eax
  CEffectGroupProxy *v11; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 >= 1.0 )
  {
    v10 = CVisualProxy::SetEffect(this[2], 0LL);
    v5 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x310u, 0LL);
    }
  }
  else
  {
    v11 = 0LL;
    v3 = CCompositor::CreateEffectGroupProxy(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6), &v11);
    v5 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x306u, 0LL);
      v8 = v11;
      if ( !v11 )
      {
        return v5;
      }
      goto LABEL_7;
    }
    v6 = CEffectGroupProxy::Update(v11, a2, v4, 0LL);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x309u, 0LL);
    }
    else
    {
      v7 = CVisualProxy::SetEffect(this[2], v11);
      v5 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x30Cu, 0LL);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v11);
        return v5;
      }
    }
    if ( v11 )
    {
      v8 = v11;
LABEL_7:
      CBaseObject::Release(v8);
    }
  }
  return v5;
}
