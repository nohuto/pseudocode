/*
 * XREFs of ?CreateDesktopThumbnailFromVisual@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIDCompositionVisual@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z
 *     ?DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSwitchThumbnailFactory::CreateDesktopThumbnailFromVisual(
        struct ISwitchThumbnailDeviceManager **this,
        struct IDCompThumbnail *a2,
        struct IDCompositionVisual *a3,
        struct tagSIZE a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v9; // rsi
  int ParentVisual; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct IDCompThumbnailParent *v14[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct tagSIZE v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    1u,
    0,
    *(_QWORD *)&a4);
  v9 = a6;
  *a6 = 0LL;
  v14[0] = 0LL;
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual((CSwitchThumbnailFactory *)this, a2, v14);
  v11 = ParentVisual;
  if ( ParentVisual >= 0 )
  {
    ParentVisual = DesktopThumbnailFromVisual_CreateInstance(
                     &v16,
                     v14[0],
                     a3,
                     this[4],
                     (struct ISwitchThumbnailFactory *)this,
                     a5,
                     v9);
    v11 = ParentVisual;
    if ( ParentVisual >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 203LL;
  }
  else
  {
    v12 = 195LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
    (const char *)(unsigned int)ParentVisual);
LABEL_7:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v14);
  return v11;
}
