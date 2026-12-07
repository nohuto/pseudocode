/*
 * XREFs of ?SetThumbnail@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAUIWICBitmap@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateCopiedThumbnail@InkWorkspaceHostedAppsManager@@AEAAJPEAUIWICBitmap@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InkWorkspaceHostedAppsManager::SetThumbnail(
        InkWorkspaceHostedAppsManager *this,
        unsigned __int16 *a2,
        struct IWICBitmap *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  InkWorkspaceHostedAppsManager *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 v13; // rbx
  struct IWICBitmap *v14; // rdi
  struct IWICBitmap *v15; // [rsp+20h] [rbp-1C8h] BYREF
  int v16; // [rsp+28h] [rbp-1C0h] BYREF
  int v17; // [rsp+2Ch] [rbp-1BCh] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-1B8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-1A8h] BYREF
  __int64 v20[5]; // [rsp+48h] [rbp-1A0h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+70h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"SetThumbnailActivity");
  v21[0] = (volatile signed __int32 *)&InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::StartActivity(
    (InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *)v21,
    a2);
  v17 = 0;
  v16 = 0;
  v6 = ((__int64 (__fastcall *)(struct IWICBitmap *, int *, int *))a3->lpVtbl->GetSize)(a3, &v17, &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)this + 14);
    try
    {
      std::wstring::wstring((__int64)v20, a2);
      std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::find<void>(
        (_QWORD *)this + 6,
        v18,
        (__int64)v20);
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      v10 = InkWorkspaceHostedAppsManager::CreateCopiedThumbnail(v9, a3, &v15);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v13 = v18[0];
        if ( v18[0] == *((_QWORD *)this + 7) )
        {
          std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::emplace<std::wstring &,Microsoft::WRL::ComPtr<IWICBitmap> &>(
            (float *)this + 12,
            (__int64)v18,
            v20,
            &v15);
        }
        else
        {
          v14 = v15;
          if ( *(struct IWICBitmap **)(v18[0] + 48) != v15 )
          {
            v18[0] = (__int64)v15;
            Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef(v18);
            v18[0] = *(_QWORD *)(v13 + 48);
            *(_QWORD *)(v13 + 48) = v14;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v18);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        std::wstring::_Tidy_deallocate((__int64)v20);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
        wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v21);
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v21);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          60LL,
          (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        std::wstring::_Tidy_deallocate((__int64)v20);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v21);
        result = v11;
      }
    }
    catch ( ... )
    {
      LODWORD(v15) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x49,
                       (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                       v12);
      InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v21);
      return (unsigned int)v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
      (const char *)(unsigned int)v6);
    InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v21);
    return v7;
  }
  return result;
}
