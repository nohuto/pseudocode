/*
 * XREFs of ?SetReceiver@CProjectedShadowSceneInstance@CProjectedShadowScene@@QEAAJPEAUIVisual@Composition@UI@Windows@@@Z
 * Callers:
 *     ?UpdateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProjectedShadowScene::CProjectedShadowSceneInstance::SetReceiver(
        CProjectedShadowScene::CProjectedShadowSceneInstance *this,
        struct Windows::UI::Composition::IVisual *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, RTL_SRWLOCK *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rsi
  PVOID v9; // rcx
  PVOID Ptr; // rcx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, char *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK v17; // [rsp+40h] [rbp+8h] BYREF

  v17.Ptr = 0LL;
  v4 = *((_QWORD *)this + 12);
  v5 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v4 + 120LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  v6 = v5(v4, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      256LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
      (const char *)(unsigned int)v6);
    Ptr = v17.Ptr;
    if ( v17.Ptr )
    {
      v17.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    return v7;
  }
  v8 = (_QWORD *)((char *)this + 104);
  if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>((_QWORD *)this + 13) )
  {
    v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v17.Ptr + 64LL))(v17.Ptr, *v8);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 260LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
      return v7;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 13);
  }
  if ( a2 )
  {
    v12 = *((_QWORD *)this + 11);
    v13 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 64LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 13);
    v14 = v13(v12, (char *)this + 104);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 266LL;
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::UI::Composition::IVisual *))(*(_QWORD *)*v8 + 56LL))(
              *v8,
              a2);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 267LL;
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v17.Ptr + 48LL))(v17.Ptr, *v8);
        v7 = v14;
        if ( v14 >= 0 )
        {
          goto LABEL_4;
        }
        v15 = 268LL;
      }
    }
    goto LABEL_14;
  }
LABEL_4:
  v9 = v17.Ptr;
  if ( v17.Ptr )
  {
    v17.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
