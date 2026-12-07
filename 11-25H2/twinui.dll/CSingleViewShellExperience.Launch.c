/*
 * XREFs of ?Launch@CSingleViewShellExperience@@QEAAJXZ
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@PEAUHSTRING__@@@Z
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@Launch@SingleViewExperienceTelemetry@@QEAAXPEBG0PEAX@Z
 *     ?UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::__lambda_b77313e954014d84b78f3886c1783ac6_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____lambda_b77313e954014d84b78f3886c1783ac6___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSingleViewShellExperience::Launch(CSingleViewShellExperience *this)
{
  __int64 v2; // rdx
  int (__fastcall ***v3)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  void *v4; // r14
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v6; // rbx
  int v7; // edi
  __int64 v8; // rbx
  unsigned int v9; // edi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  char *v17; // [rsp+50h] [rbp-B8h]
  __int64 v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v19[16]; // [rsp+68h] [rbp-A0h] BYREF
  void **v20; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v2 = 4LL;
  if ( dword_1804D4058 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D4058);
    if ( dword_1804D4058 == -1 )
    {
      dword_1804D405C = SHTaskPoolGetUniqueContext();
      Init_thread_footer(&dword_1804D4058);
    }
  }
  v3 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 3);
  if ( v3 )
  {
    v4 = (void *)ExperienceManagerUtils::WindowFromViewWrapper(
                   v3,
                   (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v2);
  }
  else
  {
    v4 = 0LL;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v6 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v21,
    (__int64)"Launch");
  v21[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::Launch::`vftable';
  SingleViewExperienceTelemetry::Launch::StartActivity(
    (SingleViewExperienceTelemetry::Launch *)v21,
    v6,
    StringRawBuffer,
    v4);
  ExperienceManagerUtils::CopyableHString::CopyableHString(
    (ExperienceManagerUtils::CopyableHString *)&string,
    *(HSTRING *)this);
  v7 = (int)v17;
  if ( (int)v17 >= 0 )
  {
    if ( (*((_BYTE *)this + 68) & 8) == 0 )
    {
      CSingleViewShellExperience::BoostPriority((__int64)this, 0);
    }
    v15 = *((_QWORD *)this + 12);
    v8 = v15;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    v18[0] = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
    v18[1] = (__int64)this;
    ExperienceManagerUtils::CopyableHString::CopyableHString(
      (ExperienceManagerUtils::CopyableHString *)v19,
      (const struct ExperienceManagerUtils::CopyableHString *)&string);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v20,
      (__int64)v21);
    v20 = &SingleViewExperienceTelemetry::Launch::`vftable';
    v9 = dword_1804D405C;
    v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____lambda_b77313e954014d84b78f3886c1783ac6___(
            &v14,
            (__int64)v18);
    v11 = (__int64)*v10;
    *v10 = 0LL;
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v12);
    }
    v7 = SHTaskPoolQueueTask(0LL, 2LL, v9, 0LL, v11, 0LL);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    lambda_b77313e954014d84b78f3886c1783ac6_::__lambda_b77313e954014d84b78f3886c1783ac6_((__int64)v18);
    if ( v7 < 0 )
    {
      CSingleViewShellExperience::UnboostPriority((__int64)this, 0);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        327LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v17);
  }
  WindowsDeleteString(string);
  string = 0LL;
  SingleViewExperienceTelemetry::Launch::~Launch(v21);
  return (unsigned int)v7;
}
