/*
 * XREFs of ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z
 *     ?_FindMatchingMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIUnknown@@PEAPEAUIMultitaskingViewHost@@PEA_K@Z
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewManager::ViewDismissed(
        CMultitaskingViewManager *this,
        struct IMultitaskingViewHost *a2)
{
  CMultitaskingViewManager *v4; // rdi
  int MTVHostType; // ebx
  int MatchingMTVHost; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  signed __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown *v14; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp+30h] BYREF

  v4 = (CMultitaskingViewManager *)((char *)this - 16);
  v11 = ((unsigned __int64)this + 24) & -(__int64)(this != (CMultitaskingViewManager *)16);
  v12 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v11, 1);
  MTVHostType = CMultitaskingViewManager::s_GetMTVHostType((__int64 *)a2);
  v14 = 0LL;
  v15 = 0LL;
  if ( MTVHostType == 4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    MatchingMTVHost = CMultitaskingViewManager::_FindMatchingMTVHost(
                        (__int64)v4,
                        4,
                        (struct IUnknown *)a2,
                        (__int64 *)&v14,
                        &v15);
    v7 = MatchingMTVHost;
    if ( MatchingMTVHost < 0 )
    {
      v8 = 617LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)MatchingMTVHost);
      goto LABEL_12;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    MatchingMTVHost = CMultitaskingViewManager::_FindMTVHost((__int64)v4, MTVHostType, 0, (__int64 *)&v14, &v15);
    v7 = MatchingMTVHost;
    if ( MatchingMTVHost < 0 )
    {
      v8 = 621LL;
      goto LABEL_6;
    }
  }
  if ( (unsigned int)SHIsSameObject(v14, (struct IUnknown *)a2) )
  {
    CMultitaskingViewManager::_DestroyMTVHost(v4, v15);
  }
  v9 = *((_QWORD *)this + 29);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 82));
  }
  v7 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v11);
  return v7;
}
