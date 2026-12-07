/*
 * XREFs of ??$RuntimeClassInitialize@VUndockedSearchAppExperienceManager@@@IInputHostLayoutChangesHandler@Shell@Internal@Windows@@QEAAJPEAVUndockedSearchAppExperienceManager@@P84@EAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@22@ZP84@EAAJ13@Z@Z
 * Callers:
 *     ??$MakeAndInitialize@VIInputHostLayoutChangesHandler@Shell@Internal@Windows@@V1234@PEAVUndockedSearchAppExperienceManager@@P85@EAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@_EP85@EAAJ02@_E@Details@WRL@Microsoft@@YAJPEAPEAVIInputHostLayoutChangesHandler@Shell@Internal@Windows@@$$QEAPEAVUndockedSearchAppExperienceManager@@$$QEAP87@EAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@33@_E$$QEAP87@EAAJ24@_E@Z
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$__func@V_lambda_8d135f07ec1e4c768c6672246a6f5092_@@$$A6AJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z@__function@wistd@@QEAA@$$QEAV_lambda_8d135f07ec1e4c768c6672246a6f5092_@@@Z
 *     ??0?$__func@V_lambda_f168e09ea7893a980aca54fc3927844e_@@$$A6AJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z@__function@wistd@@QEAA@$$QEAV_lambda_f168e09ea7893a980aca54fc3927844e_@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::IInputHostLayoutChangesHandler::RuntimeClassInitialize<UndockedSearchAppExperienceManager>(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4)
{
  __int64 *v8; // rax
  int v9; // eax
  volatile int *v10; // rdx
  unsigned int v11; // edi
  void (*v12)(void); // rax
  __int64 v13; // rcx
  void (*v14)(void); // rax
  __int64 v15; // rcx
  Microsoft::WRL::Details **v17; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::Details *v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h]
  __int128 v20; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::Details *v22; // [rsp+78h] [rbp+28h] BYREF

  v22 = 0LL;
  v17 = &v22;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v17);
  v9 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>(a2, (Microsoft::WRL::Details **)v8);
  v11 = v9;
  if ( v9 >= 0 )
  {
    if ( *(_QWORD *)a3 )
    {
      v18 = v22;
      if ( v22 )
      {
        v12 = *(void (**)(void))(*(_QWORD *)v22 + 8LL);
        if ( (char *)v12 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(v22, v10);
        }
        else
        {
          v12();
        }
      }
      v19 = a2;
      v20 = *a3;
      v13 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a1 + 152) = 0LL;
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
      }
      *(_QWORD *)(a1 + 152) = wistd::__function::__func<_lambda_f168e09ea7893a980aca54fc3927844e_,long (HWND__ *,tagRECT *,enum IHM_DISPLAY_MODE,tagRECT *,tagRECT *)>::__func<_lambda_f168e09ea7893a980aca54fc3927844e_,long (HWND__ *,tagRECT *,enum IHM_DISPLAY_MODE,tagRECT *,tagRECT *)>(
                                a1 + 48,
                                (__int64)&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    if ( *(_QWORD *)a4 )
    {
      v18 = v22;
      if ( v22 )
      {
        v14 = *(void (**)(void))(*(_QWORD *)v22 + 8LL);
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(v22, v10);
        }
        else
        {
          v14();
        }
      }
      v19 = a2;
      v20 = *a4;
      v15 = *(_QWORD *)(a1 + 272);
      *(_QWORD *)(a1 + 272) = 0LL;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
      }
      *(_QWORD *)(a1 + 272) = wistd::__function::__func<_lambda_8d135f07ec1e4c768c6672246a6f5092_,long (HWND__ *,enum IHM_DISPLAY_MODE)>::__func<_lambda_8d135f07ec1e4c768c6672246a6f5092_,long (HWND__ *,enum IHM_DISPLAY_MODE)>(
                                a1 + 168,
                                (__int64)&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      188LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\Handlers.h",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return v11;
}
