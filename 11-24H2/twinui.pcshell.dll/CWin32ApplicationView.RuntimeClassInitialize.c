/*
 * XREFs of ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ
 * Callers:
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 * Callees:
 *     ?AppSizeConstraintsCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ
 *     ?SetForceActiveWindowAppearance@CWin32ApplicationView@@UEAAJH@Z
 */

__int64 __fastcall CWin32ApplicationView::RuntimeClassInitialize(CWin32ApplicationView *this)
{
  int Instance; // ebx
  const struct _GUID *v3; // rcx
  __int64 v4; // r8
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = CApplicationViewBase::RuntimeClassInitialize(this);
  if ( Instance < 0 )
  {
    v6 = 38LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    Instance = AppSizeConstraintsCache_CreateInstance(v3, (Microsoft::WRL::Details **)this + 28);
    if ( Instance < 0 )
    {
      v6 = 39LL;
    }
    else
    {
      Instance = CWin32ApplicationView::InitializeCloakType((__int64)this, 0);
      if ( Instance < 0 )
      {
        v6 = 40LL;
      }
      else
      {
        Instance = CWin32ApplicationView::SetForceActiveWindowAppearance(this, 0, v4);
        if ( Instance >= 0 )
        {
          return 0LL;
        }
        v6 = 41LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
