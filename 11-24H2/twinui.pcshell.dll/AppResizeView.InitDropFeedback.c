/*
 * XREFs of ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppResizeView::InitDropFeedback(AppResizeView *this, const struct Geometry::CPoint *a2)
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
  IUnknown *punk; // [rsp+30h] [rbp-49h] BYREF
  void *v16; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-39h] BYREF
  char v18; // [rsp+50h] [rbp-29h]
  _BYTE v19[16]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v20; // [rsp+70h] [rbp-9h]
  _BYTE v21[40]; // [rsp+78h] [rbp-1h] BYREF
  struct tagRECT v22; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), (char *)this + 100);
  *((_DWORD *)this + 37) = (int)(float)((float)(10 * *((_DWORD *)this + 29)) / 100.0);
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  Instance = CDropFeedback_CreateInstance(*((IUnknown **)this + 2), (__int64)this + 100, v4, v5, (__int64)&punk);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v17[1] = (__int64)&punk;
    v18 = 1;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v9 = CDropFeedbackList_CreateInstance(v8, &v16);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v17[0] = 0LL;
      v10 = *((_QWORD *)this + 9);
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 128LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
      v12 = v11(v10, v17);
      v7 = v12;
      if ( v12 >= 0 )
      {
        memset_0(v19, 0, 0x40uLL);
        while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v17[0] + 24LL))(v17[0], 1LL, v19) >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, __int64, _BYTE *, _DWORD))(*(_QWORD *)v16 + 64LL))(
            v16,
            v20,
            v20,
            v21,
            0);
        }
        v22 = 0LL;
        AppResizeView::MakeDragGutterRect(this, *(_DWORD *)a2, &v22);
        v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64, struct tagRECT *))(*(_QWORD *)v16 + 72LL))(
                v16,
                100LL,
                2LL,
                &v22);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v16, 0LL);
          v7 = v12;
          if ( v12 >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[1].QueryInterface)(punk);
            v7 = v12;
            if ( v12 >= 0 )
            {
              Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 7, &punk);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              v7 = 0;
              goto LABEL_19;
            }
            v13 = 368LL;
          }
          else
          {
            v13 = 367LL;
          }
        }
        else
        {
          v13 = 364LL;
        }
      }
      else
      {
        v13 = 351LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        348LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    IUnknown_SetSite(punk, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      341LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v7;
}
