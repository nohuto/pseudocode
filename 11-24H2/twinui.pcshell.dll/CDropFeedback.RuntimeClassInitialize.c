/*
 * XREFs of ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedback@@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Z
 * Callees:
 *     ?_RegisterWindowClass@CDropFeedback@@AEAAXXZ
 *     ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDropFeedback::RuntimeClassInitialize(__int64 a1, IUnknown *a2, __int64 a3, int a4)
{
  void **v4; // rbx
  const struct _GUID *v7; // rcx
  int Instance; // ebx
  __int64 v9; // rdx
  const struct _GUID *v10; // rcx
  CDropFeedback *v11; // rcx
  int v12; // r12d
  HWND WindowInBand; // rax
  const char *v14; // r9
  HWND v15; // r14
  LONG_PTR WindowLongPtrW; // rax
  int v18; // r9d
  int v19; // eax
  int v20; // r13d
  int v21; // r8d
  HRESULT v22; // eax
  __int64 v23; // rdx
  void *v24; // rbx
  __int64 (__fastcall *v25)(void *, HWND, __int64, __int64); // rdi
  __int64 v26; // r9
  DCompThumbnailHelpers **v27; // r14
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64, GUID *, __int64); // rbx
  __int64 v30; // r13
  _QWORD *v31; // rbx
  int DesktopBackgroundThumbnail; // eax
  int v33; // edi
  __int64 v34; // r8
  DCompThumbnailHelpers *v35; // rdi
  _QWORD *v36; // r14
  __int64 (__fastcall *v37)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, __int64); // rbx
  DWORD SysColor; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  struct tagSIZE *v41; // [rsp+20h] [rbp-59h]
  __int64 cy; // [rsp+28h] [rbp-51h]
  __int64 uFlags; // [rsp+30h] [rbp-49h]
  __int64 v44; // [rsp+38h] [rbp-41h]
  __int64 v45; // [rsp+60h] [rbp-19h]
  int v46; // [rsp+70h] [rbp-9h]
  __int64 v47; // [rsp+70h] [rbp-9h]
  void *ppvOut; // [rsp+78h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+7h]
  int v50; // [rsp+88h] [rbp+Fh] BYREF
  int v51; // [rsp+8Ch] [rbp+13h]
  int v52; // [rsp+90h] [rbp+17h]
  int v53; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = (void **)(a1 + 128);
  *(_DWORD *)(a1 + 120) = a4;
  punk = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 128));
  Instance = CDropFeedbackList_CreateInstance(v7, v4);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 136));
    Instance = CDropFeedbackList_CreateInstance(v10, (void **)(a1 + 136));
    if ( Instance < 0 )
    {
      v9 = 108LL;
      goto LABEL_3;
    }
    CDropFeedback::_RegisterWindowClass(v11);
    v12 = *(_DWORD *)(a1 + 120) & 8;
    LODWORD(v45) = v12 != 0 ? 1 : 5;
    LODWORD(v44) = 0;
    LODWORD(uFlags) = 0;
    LODWORD(cy) = 0;
    LODWORD(v41) = 0;
    WindowInBand = (HWND)CreateWindowInBand(
                           136315008LL,
                           (__int64)L"ImmersiveDropFeedback",
                           (__int64)&pvData,
                           0x80000000LL,
                           (__int64)v41,
                           cy,
                           uFlags,
                           v44,
                           0LL,
                           0LL,
                           (__int64)&_ImageBase,
                           a1,
                           v45);
    v15 = WindowInBand;
    if ( !WindowInBand )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7D,
               (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
               v14);
    }
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
    {
      SetWindowLongPtrW(v15, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    }
    *(_OWORD *)(a1 + 72) = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 88) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(a3 + 32);
    v18 = *(_DWORD *)(a1 + 76);
    v19 = *(_DWORD *)(a1 + 84) - v18;
    v20 = *(_DWORD *)(a1 + 80) - *(_DWORD *)(a1 + 72);
    v21 = *(_DWORD *)(a1 + 72);
    v46 = v19;
    if ( v12 )
    {
      SetWindowPos(v15, 0LL, v21, v18, v20, v19, 0x14u);
    }
    else
    {
      SetWindowPos(v15, (HWND)1, v21, v18, v20, v19, 0x10u);
    }
    CDropFeedback::_SetThreadPriority((CDropFeedback *)a1, 1);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v22 = IUnknown_QueryService(punk, &stru_18081FBD8, &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41, &ppvOut);
    Instance = v22;
    if ( v22 >= 0 )
    {
      v24 = ppvOut;
      v25 = *(__int64 (__fastcall **)(void *, HWND, __int64, __int64))(*(_QWORD *)ppvOut + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
      v22 = v25(v24, v15, 1LL, a1 + 144);
      Instance = v22;
      if ( v22 >= 0 )
      {
        v27 = (DCompThumbnailHelpers **)(a1 + 144);
        LOBYTE(v26) = -1;
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 144) + 136LL))(
          *(_QWORD *)(a1 + 144),
          4LL,
          0xFFFFFFLL,
          v26);
        v28 = *(_QWORD *)(a1 + 144);
        v50 = 0;
        v51 = 0;
        v52 = v20;
        v53 = v46;
        v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64))(*(_QWORD *)v28 + 112LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 160));
        LODWORD(v47) = v52 - v50;
        HIDWORD(v47) = v53 - v51;
        v22 = v29(v28, 0LL, v47, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a1 + 160);
        Instance = v22;
        if ( v22 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 24LL))(
            *(_QWORD *)(a1 + 160),
            &v50,
            0LL,
            0LL);
          v30 = 0LL;
          if ( !v12 )
          {
            v31 = (_QWORD *)(a1 + 168);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 168));
            DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                           *v27,
                                           0LL,
                                           (struct IDCompThumbnail *)(a1 + 72),
                                           0LL,
                                           (const struct tagSIZE *)(a1 + 168));
            v33 = DesktopBackgroundThumbnail;
            if ( DesktopBackgroundThumbnail < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                171LL,
                (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
                (const char *)(unsigned int)DesktopBackgroundThumbnail);
              Instance = v33;
              goto LABEL_27;
            }
            (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)*v31 + 24LL))(*v31, &v50, 0LL, 0LL);
            LOBYTE(v34) = 1;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v31 + 152LL))(*v31, 0LL, v34);
            v30 = *v31;
          }
          v35 = *v27;
          v36 = (_QWORD *)(a1 + 176);
          v37 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, __int64))(*(_QWORD *)v35 + 104LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 176));
          SysColor = GetSysColor(8);
          v22 = v37(v35, 0LL, SysColor, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a1 + 176);
          Instance = v22;
          if ( v22 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v36 + 32LL))(*v36, v39, 0LL, 0LL);
            (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)*v36 + 24LL))(*v36, &v50, 0LL, 0LL);
            LOBYTE(v40) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v36 + 152LL))(*v36, v30, v40);
            Instance = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)a1 + 24LL))(a1, punk);
            goto LABEL_27;
          }
          v23 = 179LL;
        }
        else
        {
          v23 = 162LL;
        }
      }
      else
      {
        v23 = 156LL;
      }
    }
    else
    {
      v23 = 155LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
      (const char *)(unsigned int)v22);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    return (unsigned int)Instance;
  }
  v9 = 107LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
