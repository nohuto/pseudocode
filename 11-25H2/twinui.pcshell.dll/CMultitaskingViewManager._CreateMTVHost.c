/*
 * XREFs of ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_CreateDCompMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateXamlMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EnsureXamlCoreForThreadIfNeeded@CMultitaskingViewManager@@AEAAJXZ
 *     ?GetMTVHostKind@@YA?AW4MultitaskingViewHostKind@@W4MULTITASKING_VIEW_TYPES@@@Z
 *     ?IsRemoteAppSession@@YA_NXZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z
 *     ?StartActivity@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewManager::_CreateMTVHost(
        __int64 a1,
        int a2,
        void *a3,
        char *a4,
        struct IMultitaskingViewManagerInternal *a5)
{
  char *v5; // r14
  unsigned int v9; // ebx
  bool v10; // bl
  unsigned __int64 v11; // r15
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  int XamlMTVHost; // eax
  DWORD v24; // edx
  __int64 v25; // rcx
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  char *v28; // [rsp+38h] [rbp-C8h]
  void **v29; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v30[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v31; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v32[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v5 = a4;
  v28 = a4;
  *(_QWORD *)a5 = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v29,
    (__int64)"CreateMultitaskingViewHost");
  v29 = &MultitaskingViewTelemetry::CreateMultitaskingViewHost::`vftable';
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::StartActivity((__int64)&v29, a2);
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    if ( a2 == 4 )
    {
      v10 = 0;
      v11 = 0LL;
      if ( *(_QWORD *)(a1 + 304) )
      {
        v12 = 0LL;
        do
        {
          if ( v10 )
          {
            goto LABEL_12;
          }
          if ( (CMultitaskingViewManager::s_GetMTVHostType(*(__int64 **)(v12 + *(_QWORD *)(a1 + 296))) & 4) != 0 )
          {
            v13 = *(_QWORD *)(v12 + *(_QWORD *)(a1 + 296));
            v27 = 0;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 32LL))(v13, &v27);
            v10 = v27 != 0;
          }
          ++v11;
          v12 += 16LL;
        }
        while ( v11 < *(_QWORD *)(a1 + 304) );
        if ( v10 )
        {
LABEL_12:
          v14 = 656LL;
          goto LABEL_13;
        }
        v5 = v28;
      }
      goto LABEL_19;
    }
    if ( ((a2 - 8) & 0xFFFFFFF7) != 0 )
    {
      v9 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        646LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)0x80070057LL);
LABEL_32:
      v29 = &MultitaskingViewTelemetry::CreateMultitaskingViewHost::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v29);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v32);
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v31);
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
      return v9;
    }
  }
  if ( (int)CMultitaskingViewManager::_FindMTVHost(a1, a2, 0, 0LL, 0LL) >= 0 )
  {
    v14 = 662LL;
LABEL_13:
    v9 = -2147483635;
    v15 = 2147483661LL;
    goto LABEL_14;
  }
LABEL_19:
  if ( IsRemoteAppSession() && (a2 & 2) != 0 )
  {
    v9 = -2147024846;
    goto LABEL_15;
  }
  v19 = CMultitaskingViewManager::EnsureXamlCoreForThreadIfNeeded((CMultitaskingViewManager *)a1, v16, v17, v18);
  v9 = v19;
  if ( v19 >= 0 )
  {
    if ( (unsigned int)GetMTVHostKind(a2, v20, v21, v22) == 1 )
    {
      XamlMTVHost = CMultitaskingViewManager::_CreateXamlMTVHost((_QWORD *)a1, a2, a3, v5, a5);
    }
    else
    {
      XamlMTVHost = CMultitaskingViewManager::_CreateDCompMTVHost(a1, a2, (_QWORD **)a3, v5, a5);
    }
    v9 = XamlMTVHost;
    if ( XamlMTVHost >= 0 && a2 == 2 )
    {
      v25 = *(_QWORD *)(a1 + 248);
      if ( v25 )
      {
        *(_DWORD *)(a1 + 344) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, 4LL);
      }
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v29,
      v24);
    goto LABEL_32;
  }
  v15 = (unsigned int)v19;
  v14 = 674LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
    (const char *)v15);
LABEL_15:
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::~CreateMultitaskingViewHost((volatile signed __int32 **)&v29);
  return v9;
}
