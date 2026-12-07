/*
 * XREFs of ?ProcessSetCoordinateSpace@CCompositionPointLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONPOINTLIGHT_SETCOORDINATESPACE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisual@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?IssueLightChangedNotification@CCompositionLight@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateRegistrationWithCompositor@CCompositionLight@@IEAAXPEAVCVisual@@@Z
 */

__int64 __fastcall CCompositionPointLight::ProcessSetCoordinateSpace(
        CCompositionPointLight *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPOSITIONPOINTLIGHT_SETCOORDINATESPACE *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // edx
  CResource *Resource; // rax
  CResource **v8; // rcx
  struct CVisual *v9; // rbx
  struct CVisual *v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)a3 + 2);
  Resource = 0LL;
  if ( !v5 || (Resource = (CResource *)CResourceTable::GetResource((__int64)a2, v5, 0xB4u)) != 0LL )
  {
    v8 = (CResource **)((char *)this + 256);
    v9 = (struct CVisual *)*((_QWORD *)this + 32);
    if ( Resource != v9 )
    {
      *v8 = 0LL;
      v11 = v9;
      wil::com_ptr_t<CVisual,wil::err_returncode_policy>::operator=(v8, Resource);
      CCompositionLight::UpdateRegistrationWithCompositor(this, v9);
      CCompositionLight::IssueLightChangedNotification(this);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v11);
    }
  }
  else
  {
    v4 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x10Cu, 0LL);
  }
  return v4;
}
