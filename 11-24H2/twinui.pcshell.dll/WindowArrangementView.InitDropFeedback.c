/*
 * XREFs of ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?InitView@WindowArrangementView@@AEAAJXZ
 * Callees:
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowArrangementView::InitDropFeedback(WindowArrangementView *this, struct IUnknown *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int Instance; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-59h] BYREF
  void *v16; // [rsp+38h] [rbp-51h] BYREF
  __int64 v17[3]; // [rsp+40h] [rbp-49h] BYREF
  char v18; // [rsp+58h] [rbp-31h]
  _QWORD v19[2]; // [rsp+60h] [rbp-29h] BYREF
  struct IUnknown *v20; // [rsp+70h] [rbp-19h]
  _BYTE v21[40]; // [rsp+78h] [rbp-11h] BYREF
  _OWORD v22[2]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  (*(void (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), v22);
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  Instance = CDropFeedback_CreateInstance(a2, (__int64)v22, v4, v5, (__int64)&punk);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v17[1] = (__int64)&punk;
    v17[2] = (__int64)this;
    v18 = 1;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v9 = CDropFeedbackList_CreateInstance(v8, &v16);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v17[0] = 0LL;
      v10 = *((_QWORD *)this + 15);
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 128LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
      v12 = v11(v10, v17);
      v7 = v12;
      if ( v12 >= 0 )
      {
        memset_0(v19, 0, 0x40uLL);
        while ( (*(int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v17[0] + 24LL))(v17[0], 5LL, v19) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 24LL))(v19[0]) == 4 )
          {
            (*(void (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)v16 + 72LL))(v16, 100LL, 1LL, v21);
          }
          else if ( !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 11), v20) )
          {
            (*(void (__fastcall **)(void *, struct IUnknown *, struct IUnknown *, _BYTE *, _DWORD))(*(_QWORD *)v16 + 64LL))(
              v16,
              v20,
              v20,
              v21,
              0);
          }
        }
        v12 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v16, 0LL);
        v7 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&punk);
          *((_QWORD *)this + 9) = punk;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          v7 = 0;
          goto LABEL_18;
        }
        v13 = 1060LL;
      }
      else
      {
        v13 = 1035LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1032LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    IUnknown_SetSite(punk, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v7;
}
