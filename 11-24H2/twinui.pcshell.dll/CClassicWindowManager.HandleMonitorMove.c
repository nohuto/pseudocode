/*
 * XREFs of ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZBID@@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
bool __fastcall CClassicWindowManager::HandleMonitorMove(
        CClassicWindowManager *this,
        HWND a2,
        struct IImmersiveMonitor *a3)
{
  HWND v3; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r14
  DWORD CurrentThreadId; // ebx
  HRESULT ApartmentType; // edi
  unsigned __int64 v9; // r12
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD *); // rdx
  __int64 (__fastcall ***v11)(__int64, __int64, HWND **); // rbx
  __int64 (__fastcall *v12)(__int64, __int64, HWND **); // rax
  int v13; // eax
  bool (__fastcall *v14)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v16; // r15d
  HWND *v17; // rcx
  int v18; // ebx
  _QWORD **v19; // rcx
  __int64 (__fastcall *v20)(__int64, __int64, _QWORD *); // rax
  int v21; // eax
  bool v22; // bl
  __int64 v23; // rcx
  _QWORD v25[4]; // [rsp+20h] [rbp-38h] BYREF
  HRESULT v26; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  HWND *pAptType; // [rsp+A0h] [rbp+48h] BYREF
  HWND v29; // [rsp+A8h] [rbp+50h]
  struct IImmersiveMonitor *v30; // [rsp+B0h] [rbp+58h]
  __int64 pAptQualifier; // [rsp+B8h] [rbp+60h] BYREF

  v30 = a3;
  v29 = a2;
  v3 = a2;
  v5 = ((unsigned __int64)this + 64) & -(__int64)(this != (CClassicWindowManager *)72);
  v25[3] = v5;
  v6 = 0LL;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v5 + 0x2C)) || *(_DWORD *)(v5 + 40) == -3 )
  {
    goto LABEL_14;
  }
  CurrentThreadId = 0;
  LODWORD(pAptType) = 0;
  LODWORD(pAptQualifier) = 0;
  ApartmentType = CoGetApartmentType((APTTYPE *)&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier);
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( !(_DWORD)pAptType )
  {
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    goto LABEL_10;
  }
  if ( (_DWORD)pAptType == 1 )
  {
    goto LABEL_10;
  }
  if ( (_DWORD)pAptType != 2 )
  {
    if ( (_DWORD)pAptType == 3 )
    {
      goto LABEL_8;
    }
LABEL_9:
    if ( ApartmentType < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  CurrentThreadId = -1;
LABEL_10:
  if ( CurrentThreadId != *(_DWORD *)(v5 + 40) )
  {
    ApartmentType = -2147417842;
  }
LABEL_12:
  if ( ApartmentType >= 0 )
  {
LABEL_14:
    ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v5) ? 0x8001010E : 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    200LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
    (const char *)(unsigned int)ApartmentType);
LABEL_15:
  v26 = ApartmentType;
  v25[0] = 0LL;
  pAptQualifier = 0LL;
  v9 = 0LL;
  v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
  while ( v6 < *((_QWORD *)this + 16) )
  {
    v25[1] = 0LL;
    v11 = *(__int64 (__fastcall ****)(__int64, __int64, HWND **))(*((_QWORD *)this + 15) + 8 * v6);
    v25[2] = v11;
    if ( v11 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, HWND **), __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*v11)[1])(
        v11,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface);
    }
    pAptType = 0LL;
    v12 = **v11;
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v13 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v11,
              (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &pAptType);
    }
    else
    {
      v13 = v12((__int64)v11, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &pAptType);
    }
    if ( v13 >= 0
      && ((v14 = (bool (__fastcall *)(HWND *, HWND))*((_QWORD *)*pAptType + 24), v14 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v14(pAptType, v3))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND(pAptType, v3)),
          IsEqualByHWND) )
    {
      v16 = 0;
    }
    else
    {
      v16 = -1;
    }
    v17 = pAptType;
    if ( pAptType )
    {
      pAptType = 0LL;
      (*((void (__fastcall **)(HWND *))*v17 + 2))(v17);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, HWND **)))(*v11)[2])(v11);
    v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
    if ( !v16 )
    {
      v9 = v6;
      v18 = 0;
      goto LABEL_32;
    }
    ++v6;
    v3 = v29;
  }
  v18 = -2147319765;
LABEL_32:
  if ( v18 >= 0 )
  {
    v19 = *(_QWORD ***)(*((_QWORD *)this + 15) + 8 * v9);
    v20 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v19;
    v21 = v20 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface
        ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
            (__int64)v19,
            (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
            v25)
        : v20((__int64)v19, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, v25);
    v18 = v21;
    if ( v21 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct IImmersiveMonitor *))(*(_QWORD *)v25[0] + 88LL))(v25[0], v30);
    }
  }
  v22 = v18 >= 0;
  v23 = v25[0];
  if ( v25[0] )
  {
    v25[0] = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*(_QWORD *)v23 + 16LL))(
      v23,
      v10);
  }
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v5);
  }
  return v22;
}
