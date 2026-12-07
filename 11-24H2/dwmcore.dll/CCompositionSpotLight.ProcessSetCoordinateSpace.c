/*
 * XREFs of ?ProcessSetCoordinateSpace@CCompositionSpotLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSPOTLIGHT_SETCOORDINATESPACE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisual@@@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IssueLightChangedNotification@CCompositionLight@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateRegistrationWithCompositor@CCompositionLight@@IEAAXPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSpotLight::ProcessSetCoordinateSpace(
        CCompositionSpotLight *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPOSITIONSPOTLIGHT_SETCOORDINATESPACE *a3)
{
  unsigned int v3; // r9d
  CResource *v5; // rdx
  unsigned int v6; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  bool (__fastcall *v11)(__int64, int); // rax
  bool v12; // al
  CResource **v13; // rcx
  struct CVisual *v14; // rbx

  v3 = *((_DWORD *)a3 + 2);
  v5 = 0LL;
  v6 = 0;
  if ( !v3
    || v3 < *((_DWORD *)a2 + 7)
    && (v8 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v8))
    && (v9 = v8 + *((_DWORD *)a2 + 6) * v3, (v10 = *(_QWORD *)(v9 + 8)) != 0)
    && ((v11 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v10 + 64LL), v11 != CKeyframeAnimation::IsOfType)
      ? (v11 != CVisual::IsOfType
       ? (v11 != CSharedSection::IsOfType
        ? (v12 = v11(v10, 180))
        : (v12 = CSharedSection::IsOfType(v10, 180)))
       : (v12 = CVisual::IsOfType(v10, 180)))
      : (v12 = CKeyframeAnimation::IsOfType(v10, 180)),
        v12 && (v5 = *(CResource **)(v9 + 8)) != 0LL) )
  {
    v13 = (CResource **)((char *)this + 304);
    v14 = (struct CVisual *)*((_QWORD *)this + 38);
    if ( v5 != v14 )
    {
      *v13 = 0LL;
      wil::com_ptr_t<CVisual,wil::err_returncode_policy>::operator=(v13, v5);
      CCompositionLight::UpdateRegistrationWithCompositor(this, v14);
      CCompositionLight::IssueLightChangedNotification(this);
      if ( v14 )
      {
        (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  else
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x12Cu, 0LL);
  }
  return v6;
}
