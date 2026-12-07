/*
 * XREFs of ?PrefetchDisplayName@ContentDeliveryManagerAppDisplayInfo@ApplicationModel@Extensions@Internal@Windows@@AEAAXPEBG@Z
 * Callers:
 *     ?RuntimeClassInitialize@ContentDeliveryManagerAppDisplayInfo@ApplicationModel@Extensions@Internal@Windows@@QEAAJPEBGPEAUIAppDisplayInfo@25@@Z
 * Callees:
 *     ??0MRTHelperForPackage@ShellMRTHelper@@QEAA@PEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG_N@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEB_WI@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::Extensions::ApplicationModel::ContentDeliveryManagerAppDisplayInfo::PrefetchDisplayName(
        HSTRING *this,
        char *a2)
{
  int v3; // eax
  const wchar_t *v4; // rdx
  unsigned __int64 v5; // r8
  HRESULT v6; // eax
  __int64 v7; // [rsp+20h] [rbp-78h]
  int v8; // [rsp+20h] [rbp-78h]
  _BYTE v9[104]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  const wchar_t *v11; // [rsp+B0h] [rbp+18h] BYREF

  ShellMRTHelper::MRTHelperForPackage::MRTHelperForPackage((ShellMRTHelper::MRTHelperForPackage *)v9, a2);
  v11 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)&v11,
    0LL);
  LOBYTE(v7) = 1;
  v3 = ShellMRTHelper::MRTHelperBase::Resolve(
         (__int64)v9,
         0LL,
         (__int64)L"ms-resource:ActionCenterGroupName",
         (LPWSTR *)&v11,
         v7);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      67LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\contentdeliverymanagernotificationextension\\lib\\cont"
               "entdeliverymanagerappdisplayinfo.cpp",
      (const char *)(unsigned int)v3,
      v8);
  }
  v4 = v11;
  if ( v11 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v11[v5] );
    if ( v5 > 0xFFFFFFFF )
    {
      v6 = -2147024362;
      goto LABEL_10;
    }
  }
  else
  {
    LODWORD(v5) = 0;
    v4 = word_1800E7994;
  }
  v6 = Microsoft::WRL::Wrappers::HString::Set(this + 10, v4, v5);
LABEL_10:
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      68LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\contentdeliverymanagernotificationextension\\lib\\cont"
               "entdeliverymanagerappdisplayinfo.cpp",
      (const char *)(unsigned int)v6,
      v8);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v11);
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)v9);
}
