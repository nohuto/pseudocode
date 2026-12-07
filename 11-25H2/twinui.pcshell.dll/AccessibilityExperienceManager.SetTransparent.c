/*
 * XREFs of ?SetTransparent@AccessibilityExperienceManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreationThreadDispatcher::RunAsync__lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AccessibilityExperienceManager::SetTransparent(AccessibilityExperienceManager *this, int a2)
{
  bool v4; // bl
  bool v5; // si
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  LONG WindowLongW; // r8d
  unsigned int v15; // eax
  LONG v16; // r8d
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  const wchar_t *v19; // [rsp+58h] [rbp-18h] BYREF
  int v20[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HWND hWnd; // [rsp+A0h] [rbp+30h] BYREF
  bool v23; // [rsp+B0h] [rbp+40h] BYREF
  int v24; // [rsp+B8h] [rbp+48h] BYREF

  v18 = 0LL;
  v4 = *((_QWORD *)this + 29) != 0LL;
  v5 = *((_QWORD *)this + 33) != 0LL;
  v6 = GazeUITraceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v6 > 5u )
  {
    v24 = a2;
    LOBYTE(hWnd) = v5;
    v23 = v4;
    v19 = (const wchar_t *)"AccessibilityExperienceManager::SetTransparent - Triggered";
    *(_QWORD *)v20 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)v6,
      byte_180889622,
      v7,
      v8,
      (__int64)v20,
      &v19,
      (__int64)&v23,
      (__int64)&hWnd,
      (__int64)&v24);
  }
  v9 = *((_QWORD *)this + 29);
  if ( !v9 )
  {
    goto LABEL_12;
  }
  hWnd = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v11 = v10(v9, &v18);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &hWnd);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 445LL;
      goto LABEL_8;
    }
    WindowLongW = GetWindowLongW(hWnd, -20);
    v15 = WindowLongW & 0xFFF7FFDF;
    v16 = WindowLongW | 0x80020;
    if ( !a2 )
    {
      v16 = v15;
    }
    SetWindowLongW(hWnd, -20, v16);
    *(_QWORD *)v20 = (char *)this - 144;
    v20[2] = a2;
    CreationThreadDispatcher::RunAsync__lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd___(*((volatile int **)this + 18), v20);
LABEL_12:
    v12 = -2147467259;
    goto LABEL_13;
  }
  v13 = 444LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v12;
}
