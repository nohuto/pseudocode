/*
 * XREFs of ?CancelPlacement@WindowArrangementView@@UEAAJXZ
 * Callers:
 *     ?TryInvokeBack@WindowArrangementView@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?InternalAddRef@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_83894a20d7676cc7370719a196cbc3a9_::operator()
 *     Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_83894a20d7676cc7370719a196cbc3a9_____lambda_83894a20d7676cc7370719a196cbc3a9__&_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowArrangementView::CancelPlacement(WindowArrangementView *this, volatile int *a2)
{
  WindowArrangementView *v3; // rdi
  volatile int *v4; // rdx
  volatile int *v5; // rdx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  WindowArrangementView *v16; // [rsp+68h] [rbp+38h] BYREF
  WindowArrangementView *v17; // [rsp+70h] [rbp+40h] BYREF
  volatile int *v18; // [rsp+78h] [rbp+48h] BYREF

  if ( !*((_BYTE *)this + 268) && !*((_BYTE *)this + 266) )
  {
    v3 = (WindowArrangementView *)((char *)this - 48);
    v18 = (volatile int *)((char *)this - 48);
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v18, a2);
    v17 = v3;
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v17, v4);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v16 = v3;
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v16, v5);
    v15 = 0LL;
    Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_83894a20d7676cc7370719a196cbc3a9_____lambda_83894a20d7676cc7370719a196cbc3a9____(
      &v13,
      (volatile int **)&v16);
    v6 = v13;
    if ( v13 )
    {
      v7 = (**v13)(v13, &GUID_53204493_9170_4f30_be0e_211392a4618e, &v15);
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v6 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[2])(v6);
    }
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)&v16);
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 554LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)v8);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)&v17);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v18);
      return (unsigned int)v7;
    }
    v10 = WindowArrangementView::EnablePlaceModeDropFeedback((__int64)v3, 3, 0LL, v15);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4), 0LL, 0LL);
      *((_BYTE *)this + 268) = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        555LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v10);
      v11 = lambda_83894a20d7676cc7370719a196cbc3a9_::operator()(&v17);
      v7 = v11;
      if ( v11 < 0 )
      {
        v8 = (unsigned int)v11;
        v9 = 562LL;
        goto LABEL_13;
      }
    }
    v7 = 0;
    goto LABEL_16;
  }
  return 0LL;
}
