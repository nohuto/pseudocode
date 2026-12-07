/*
 * XREFs of ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CanApplyTaskbarLayout@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetCloudDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetMDMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetOEMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOverrideLayout@TaskbarLayoutPolicyManager@@AEAAHPEAUIXMLDOMNode@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CanApplyTaskbarLayout@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ValidateDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TaskbarLayoutPolicyManager::CanApplyTaskbarLayout(__int64 a1, int a2, int *a3, int *a4)
{
  DWORD v8; // edx
  TaskbarLayoutPolicyManager *v9; // rcx
  int DefaultLayoutXML; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  TaskbarLayoutPolicyManager *v13; // rcx
  int CanApplyGroupPolicyLayout; // eax
  DWORD v15; // edx
  unsigned int v16; // ebx
  TaskbarLayoutPolicyManager *v18; // rcx
  TaskbarLayoutPolicyManager *v19; // rcx
  __int64 v20; // r8
  DWORD v21; // r9d
  TaskbarLayoutPolicyManager *v22; // rcx
  int v23; // eax
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  int v25; // eax
  struct IXMLDOMDocument2 *v26; // rcx
  __int64 v27; // r15
  struct IXMLDOMDocument2 *v28; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  struct IXMLDOMDocument2 *v30; // rcx
  struct IXMLDOMDocument2 *v31; // [rsp+20h] [rbp-E0h] BYREF
  struct IXMLDOMNode *v32; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h]
  void **v35; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v36[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v37; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v38[48]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v35,
    (__int64)"CanApplyTaskbarLayout");
  v35 = &TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::`vftable';
  TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::StartActivity((TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout *)&v35);
  *a3 = 0;
  *a4 = 0;
  v31 = 0LL;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetDefaultLayoutXML(v22, &v31);
    v11 = retaddr;
    if ( DefaultLayoutXML < 0 )
    {
      v12 = 131LL;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  if ( a2 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetOEMLayoutXML((TaskbarLayoutPolicyManager *)a1, &v31, v20, v21);
    v11 = retaddr;
    if ( DefaultLayoutXML < 0 )
    {
      v12 = 134LL;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  if ( a2 != 2 )
  {
    if ( a2 != 3 )
    {
      goto LABEL_39;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetCloudDefaultLayoutXML(v9, &v31);
    v11 = retaddr;
    if ( DefaultLayoutXML < 0 )
    {
      v12 = 155LL;
LABEL_20:
      wil::details::in1diag3::_Log_Hr(
        v11,
        v12,
        (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
        (const char *)(unsigned int)DefaultLayoutXML);
      goto LABEL_21;
    }
    goto LABEL_21;
  }
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_LockedStartLayout) )
  {
    if ( (unsigned int)TaskbarLayoutPolicyManager::CanApplyMDMLayout(v13) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      DefaultLayoutXML = TaskbarLayoutPolicyManager::GetMDMLayoutXML(v18, &v31);
      v11 = retaddr;
      if ( DefaultLayoutXML < 0 )
      {
        v12 = 146LL;
        goto LABEL_20;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      DefaultLayoutXML = TaskbarLayoutPolicyManager::GetLayoutModificationXML(v19, &v31);
      v11 = retaddr;
      if ( DefaultLayoutXML < 0 )
      {
        v12 = 151LL;
        goto LABEL_20;
      }
    }
LABEL_21:
    v8 = (unsigned int)v31;
    if ( v31 )
    {
      v23 = a2
          ? TaskbarLayoutPolicyManager::ValidateLayoutModificationXML(v11, v31)
          : TaskbarLayoutPolicyManager::ValidateDefaultLayoutXML(v11, v31);
      if ( v23 >= 0 )
      {
        lpVtbl = v31->lpVtbl;
        v33 = *(_OWORD *)(a1 + 104);
        v34 = *(_QWORD *)(a1 + 120);
        v25 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))lpVtbl->setProperty)(
                v31,
                *(_QWORD *)(a1 + 128),
                &v33);
        v16 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            167LL,
            (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
            (const char *)(unsigned int)v25);
          v26 = v31;
          if ( v31 )
          {
            v31 = 0LL;
            ((void (__fastcall *)(struct IXMLDOMDocument2 *))v26->lpVtbl->Release)(v26);
          }
          goto LABEL_42;
        }
        if ( a2 )
        {
          v27 = *(_QWORD *)(a1 + 144);
        }
        else
        {
          v27 = *(_QWORD *)(a1 + 136);
        }
        v32 = 0LL;
        v28 = v31;
        selectSingleNode = v31->lpVtbl->selectSingleNode;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        if ( ((int (__fastcall *)(struct IXMLDOMDocument2 *, __int64, struct IXMLDOMNode **))selectSingleNode)(
               v28,
               v27,
               &v32) >= 0
          && v32 )
        {
          if ( a2 == 2 )
          {
            *a4 = TaskbarLayoutPolicyManager::IsOverrideLayout((const unsigned __int16 **)a1, v32);
          }
          *a3 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      }
    }
LABEL_39:
    wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v35, v8);
    v30 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      ((void (__fastcall *)(struct IXMLDOMDocument2 *))v30->lpVtbl->Release)(v30);
    }
    v16 = 0;
    goto LABEL_42;
  }
  CanApplyGroupPolicyLayout = TaskbarLayoutPolicyManager::CanApplyGroupPolicyLayout(
                                (TaskbarLayoutPolicyManager *)a1,
                                a3,
                                a4);
  v16 = CanApplyGroupPolicyLayout;
  if ( CanApplyGroupPolicyLayout >= 0 )
  {
    wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v35, v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::~CanApplyTaskbarLayout((TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout *)&v35);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    139LL,
    (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
    (const char *)(unsigned int)CanApplyGroupPolicyLayout);
LABEL_42:
  v35 = &TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::`vftable';
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v35);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v38);
  wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v37);
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v36);
  return v16;
}
