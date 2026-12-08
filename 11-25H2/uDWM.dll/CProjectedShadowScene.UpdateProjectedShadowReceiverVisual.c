/*
 * XREFs of ?UpdateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callers:
 *     ?AddCasterFromSharedHandle@CProjectedShadowScene@@QEAAJPEAX0PEAVCTopLevelWindow@@@Z
 *     ?RemoveCaster@CProjectedShadowScene@@QEAAJPEAVCTopLevelWindow@@@Z
 * Callees:
 *     ??$As@UIVisual@Composition@UI@Windows@@@?$ComPtr@UISpriteVisual@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?HasCasters@CProjectedShadowSceneInstance@CProjectedShadowScene@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetReceiver@CProjectedShadowSceneInstance@CProjectedShadowScene@@QEAAJPEAUIVisual@Composition@UI@Windows@@@Z
 *     ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProjectedShadowScene::UpdateProjectedShadowReceiverVisual(CProjectedShadowScene *this)
{
  CProjectedShadowScene::CProjectedShadowSceneInstance **v2; // r14
  CProjectedShadowScene::CProjectedShadowSceneInstance **v3; // rsi
  CProjectedShadowScene::CProjectedShadowSceneInstance **v4; // rdi
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::UI::Composition::IVisual *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CProjectedShadowScene::CProjectedShadowSceneInstance **)((char *)this + 24);
  v3 = (CProjectedShadowScene::CProjectedShadowSceneInstance **)((char *)this + 32);
  if ( CProjectedShadowScene::CProjectedShadowSceneInstance::HasCasters(*((CProjectedShadowScene::CProjectedShadowSceneInstance **)this
                                                                        + 3)) )
  {
    v4 = v2;
  }
  else
  {
    if ( !CProjectedShadowScene::CProjectedShadowSceneInstance::HasCasters(*v3) )
    {
      v4 = v2;
LABEL_5:
      if ( CProjectedShadowScene::CProjectedShadowSceneInstance::HasCasters(*v2)
        || CProjectedShadowScene::CProjectedShadowSceneInstance::HasCasters(*v3)
        || !*((_BYTE *)this + 64) )
      {
        return 0LL;
      }
      v5 = CProjectedShadowScene::CProjectedShadowSceneInstance::SetReceiver(*v4, 0LL);
      if ( v5 >= 0 )
      {
        v5 = CProjectedShadowScene::CProjectedShadowSceneInstance::SetReceiver(*v3, 0LL);
        if ( v5 >= 0 )
        {
          v5 = CProjectedShadowScene::ZOrderProjectedShadowReceiverVisual(this);
          if ( v5 >= 0 )
          {
            *((_BYTE *)this + 64) = 0;
            return 0LL;
          }
          v6 = 189LL;
        }
        else
        {
          v6 = 187LL;
        }
      }
      else
      {
        v6 = 186LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v4 = (CProjectedShadowScene::CProjectedShadowSceneInstance **)((char *)this + 24);
  }
  if ( *((_BYTE *)this + 64) )
  {
    goto LABEL_5;
  }
  v11 = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ISpriteVisual>::As<Windows::UI::Composition::IVisual>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5,
         (__int64 *)&v11);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 175LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v11);
    return (unsigned int)v5;
  }
  v7 = CProjectedShadowScene::CProjectedShadowSceneInstance::SetReceiver(*v2, v11);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 176LL;
    goto LABEL_21;
  }
  v7 = CProjectedShadowScene::CProjectedShadowSceneInstance::SetReceiver(*v3, v11);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 177LL;
    goto LABEL_21;
  }
  *((_BYTE *)this + 64) = 1;
  v7 = CProjectedShadowScene::ZOrderProjectedShadowReceiverVisual(this);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 181LL;
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v11);
  return 0LL;
}
