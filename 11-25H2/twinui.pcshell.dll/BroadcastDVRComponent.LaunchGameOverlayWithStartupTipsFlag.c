/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$swprintf_s@$0CAA@@@YAHAEAY0CAA@GPEBGZZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(
        BroadcastDVRComponent *this,
        HWND a2,
        struct BroadcastDVRActiveAppInfo *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v15; // r8
  int v16; // eax
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  __int64 v19; // rcx
  UINT32 v21; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 length; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v28; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v29; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v30; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v32[512]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  v26 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&v30,
    c_wzGameBarStartupTipsUri);
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(&v28, L"Windows.Foundation.Uri");
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v5,
         (__int64 *)&v26);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3632LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_20;
  }
  if ( a3 )
  {
    v24 = 0LL;
    dwProcessId = 0;
    GetWindowThreadProcessId(a2, &dwProcessId);
    string = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
    v9 = **v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v10 = v9(v8, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v24);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 3642LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::String::~String(&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_20;
    }
    v12 = v24;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v24 + 56LL);
    WindowsDeleteString(string);
    string = 0LL;
    v10 = v13(v12, *((_QWORD *)a3 + 6), &string);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 3643LL;
      goto LABEL_6;
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    if ( length )
    {
      v15 = L"AumId";
      if ( !*((_BYTE *)a3 + 19) )
      {
        v15 = L"TitleId";
      }
      v16 = swprintf_s<512>(
              v32,
              L"ms-gamingoverlay://startuptips?%ls=%ls&ProcessId=%lu&WindowId=%llu",
              v15,
              StringRawBuffer,
              dwProcessId,
              a2);
    }
    else
    {
      v16 = swprintf_s<512>(v32, L"ms-gamingoverlay://startuptips?pid=%lu&WindowId=%llu", dwProcessId, a2);
    }
    if ( v16 > 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v28, v32);
      v21 = 0;
      v17 = WindowsGetStringRawBuffer(v28, &v21);
      v30 = 0LL;
      WindowsCreateStringReference(v17, v21, &hstringHeader, &v30);
    }
    Windows::Internal::String::~String(&string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  v27 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
  if ( v26 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v26)[1])(v26);
  }
  v28 = 0LL;
  v21 = 0;
  v18 = WindowsGetStringRawBuffer(v30, &v21);
  WindowsCreateStringReference(v18, v21, &v29, &v28);
  BroadcastDVRComponent::LaunchGameOverlayWithUri(v19, &v28, (__int64 *)&v27);
  v7 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return v7;
}
