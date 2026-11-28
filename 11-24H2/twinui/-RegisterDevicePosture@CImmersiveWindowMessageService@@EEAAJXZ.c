/*
 * XREFs of ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ @ 0x180030990
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$GetActivationFactory@UIDevicePostureStatics@Input@Internal@UI@Windows@@@wil@@YA?AV?$com_ptr_t@UIDevicePostureStatics@Input@Internal@UI@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18003263C (--$GetActivationFactory@UIDevicePostureStatics@Input@Internal@UI@Windows@@@wil@@YA-AV-$com_ptr_t.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD890 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z @ 0x1800FC398 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveWindowMessageService::RegisterDevicePosture(CImmersiveWindowMessageService *this)
{
  char *v2; // r15
  _RTL_CRITICAL_SECTION *v3; // r14
  int v4; // r12d
  _QWORD *v5; // rsi
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // rax
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  NTSTATUS v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+40h] [rbp-58h] BYREF
  int v21; // [rsp+48h] [rbp-50h]
  _OWORD v22[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int Buffer; // [rsp+A0h] [rbp+8h] BYREF
  int v25; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+20h] BYREF

  v2 = (char *)this - 104;
  v3 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v20 = v3;
  try
  {
    v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread();
    v21 = v4;
    v5 = (_QWORD *)((char *)this + 264);
    if ( !*((_QWORD *)this + 33) && *((_QWORD *)this + 18) )
    {
      v6 = *((unsigned int *)this + 36);
      wil::GetActivationFactory<Windows::UI::Internal::Input::IDevicePostureStatics>(&v27);
      v8 = v27;
      v9 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v27 + 48LL);
      *(_QWORD *)&v19 = v9;
      v10 = (_QWORD *)*v5;
      *v5 = 0LL;
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v10 + 16LL))(v10, v7, *v10);
        v9 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v19;
      }
      v11 = v9(v8, v6, (char *)this + 264);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x272,
          (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
          (const char *)(unsigned int)v11);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v27);
        CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v20);
        return v12;
      }
      *(_QWORD *)&v19 = CImmersiveWindowMessageService::OnDevicePostureChange;
      DWORD2(v19) = 0;
      v22[0] = v19;
      *(_QWORD *)&v19 = v2;
      wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,CImmersiveWindowMessageService *,long (CImmersiveWindowMessageService::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>(
        &v26,
        &v19,
        v22);
      (*(void (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v5 + 56LL))(*v5, v26, (char *)this + 256);
      v25 = 0;
      (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v5 + 48LL))(*v5, &v25);
      LOBYTE(Buffer) = v25 == 1;
      v15 = RtlPublishWnfStateData(WNF_TMCN_ISTABLETPOSTURE, 0LL, &Buffer, 1u, 0LL);
      v16 = v15 | 0x10000000;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
          (const char *)v16);
        v17 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( v27 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        if ( v4 >= 0 )
          LeaveCriticalSection(v3);
        return v16;
      }
      v18 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v27);
    }
    CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v20);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x281,
                           (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                           v13);
  }
  return result;
}
