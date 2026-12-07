/*
 * XREFs of ?UpdateFramePositionAndSize@CVirtualTouchpadExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Show@CVirtualTouchpadExperienceManager@@UEAAJW4VirtualTouchpadPosition@Experience@Shell@Internal@Windows@@URect@Foundation@6@@Z
 *     _lambda_dc9a1ee4bc8f1d94a0d7ca992cb3efdc_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualTouchpadExperienceManager::UpdateFramePositionAndSize(
        CVirtualTouchpadExperienceManager *this)
{
  char *v2; // r15
  const char *v3; // r9
  HMONITOR v4; // r14
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HMONITOR, SID *, GUID *, int *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  const char *v16; // r9
  int v17[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = (char *)this + 328;
  v4 = MonitorFromPoint(*(POINT *)((char *)this + 328), 2u);
  *((_QWORD *)this + 46) = v4;
  if ( !v4 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1D8,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v3);
  }
  v18 = 0LL;
  v6 = *((_QWORD *)this + 42);
  v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v8 = v7(v6, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v18);
  LastError = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    v10 = v18;
    v11 = *(__int64 (__fastcall **)(__int64, HMONITOR, SID *, GUID *, int *))(*(_QWORD *)v18 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    v12 = v11(v10, v4, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v17);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v19 = 0LL;
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v17 + 168LL))(*(_QWORD *)v17, &v19);
      LastError = v12;
      if ( v12 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 44) + 72LL))(
                *((_QWORD *)this + 44),
                (char *)this + 316);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            480LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
            (const char *)(unsigned int)v14);
        }
        v15 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 44) + 80LL))(
                *((_QWORD *)this + 44),
                (char *)this + 316);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            481LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
            (const char *)(unsigned int)v15);
        }
        v20 = 0LL;
        if ( !(*((unsigned int (__fastcall **)(char *, char *, __int64, __int128 *, __int128 *))this + 102))(
                v2,
                (char *)this + 308,
                65620LL,
                &v19,
                &v20) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1E9,
                        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
                        v16);
          goto LABEL_8;
        }
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 44) + 64LL))(
                *((_QWORD *)this + 44),
                &v20);
        LastError = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
          LastError = 0;
          goto LABEL_20;
        }
        v13 = 490LL;
      }
      else
      {
        v13 = 478LL;
      }
    }
    else
    {
      v13 = 476LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    474LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return LastError;
}
