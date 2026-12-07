/*
 * XREFs of ?AttachApplicationId@CClassicWindowManager@@UEAAXPEAUHWND__@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SHCoGetApartmentId@@YAJPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_05ef3d001510803ebef5a2ea2d6a24c1___
 */

// Hidden C++ exception states: #wind=11
void __fastcall CClassicWindowManager::AttachApplicationId(
        CClassicWindowManager *this,
        __int64 a2,
        unsigned __int16 *a3)
{
  HWND v3; // r15
  unsigned __int64 v5; // rsi
  HRESULT ApartmentId; // edi
  unsigned __int64 v7; // r12
  unsigned __int64 i; // r14
  __int64 (__fastcall ***v9)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v10)(__int64, __int64, CClassicWindow **); // rax
  int v11; // eax
  bool (__fastcall *v12)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v14; // r15d
  CClassicWindow *v15; // rcx
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  CClassicWindow *v21; // [rsp+90h] [rbp+48h] BYREF
  HWND v22; // [rsp+98h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+58h]
  __int64 v24; // [rsp+A8h] [rbp+60h]

  pv = a3;
  v22 = (HWND)a2;
  v3 = (HWND)a2;
  v5 = ((unsigned __int64)this + 48) & -(__int64)(this != (CClassicWindowManager *)88);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v5 + 0x2C)) || *(_DWORD *)(v5 + 40) == -3 )
  {
    goto LABEL_8;
  }
  LODWORD(v21) = 0;
  ApartmentId = SHCoGetApartmentId((unsigned int *)&v21);
  if ( ApartmentId >= 0 && (_DWORD)v21 != *(_DWORD *)(v5 + 40) )
  {
    ApartmentId = -2147417842;
  }
  if ( ApartmentId >= 0 )
  {
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v5) ? 0x8001010E : 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  }
  v24 = 0LL;
  v7 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 14); ++i )
  {
    v9 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)this + 13) + 8 * i);
    if ( v9 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v9)[1])(v9);
    }
    v21 = 0LL;
    v10 = **v9;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v9,
              (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v21);
    }
    else
    {
      v11 = v10((__int64)v9, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v21);
    }
    if ( v11 >= 0
      && ((v12 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v21 + 192LL), v12 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v12((HWND *)v21, v3))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v21, v3)),
          IsEqualByHWND) )
    {
      v14 = 0;
    }
    else
    {
      v14 = -1;
    }
    v15 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v9)[2])(v9);
    v16 = v14 == 0;
    v3 = v22;
    if ( v16 )
    {
      v7 = i;
      v17 = 0;
      goto LABEL_26;
    }
  }
  v17 = -2147319765;
LABEL_26:
  if ( v17 < 0 )
  {
    CoTaskMemFree(pv);
  }
  else
  {
    v18 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v7);
    (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v18 + 48LL))(v18, pv);
    v22 = v3;
    CIAMGlobals::QueueViewManagementTask__lambda_05ef3d001510803ebef5a2ea2d6a24c1___(v19, (__int64 *)&v22);
  }
  if ( ApartmentId >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v5);
  }
}
