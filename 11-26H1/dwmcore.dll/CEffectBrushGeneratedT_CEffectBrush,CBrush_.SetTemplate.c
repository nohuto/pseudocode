/*
 * XREFs of ?SetTemplate@?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@QEAAJPEAVCCompiledEffectTemplate@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CEffectBrushGeneratedT<CEffectBrush,CBrush>::SetTemplate(CEffectBrush *this, struct CResource *a2)
{
  struct CResource *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct CResource *)*((_QWORD *)this + 14);
  if ( a2 != v4 )
  {
    if ( v4 && a2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        175LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectbrush.cpp",
        (const char *)0x88980402LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1840LL,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)0x88980402LL);
      return 2291663874LL;
    }
    CResource::UnRegisterNotifierInternal(this, v4);
    *((_QWORD *)this + 14) = a2;
    CResource::RegisterNotifier(this, a2);
    if ( !*((_QWORD *)this + 14) )
    {
      CEffectBrush::ReleaseResources(this);
    }
  }
  return 0LL;
}
