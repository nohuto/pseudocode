/*
 * XREFs of ?GetProjectedShadowSceneForDesktop@CWindowList@@QEAAJ_K_NPEAPEAVCProjectedShadowScene@@@Z
 * Callers:
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?AddProjectedShadowCaster@CWindowList@@QEAAJPEAUHWND__@@PEAX1@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CProjectedShadowScene@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?FindElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAPEAUCDesktop@@_K@Z
 *     ?Initialize@CProjectedShadowScene@@QEAAJ_K@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::GetProjectedShadowSceneForDesktop(
        CWindowList *this,
        __int64 a2,
        char a3,
        struct CProjectedShadowScene **a4)
{
  _QWORD *Element; // rax
  _QWORD *v8; // rsi
  CBaseObject *v10; // rax
  CBaseObject *v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  CMILRefCountBase *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v18; // [rsp+30h] [rbp+8h] BYREF

  Element = CGenericTableMap<unsigned __int64,CDesktop>::FindElement((_RTL_GENERIC_TABLE *)((char *)this + 8), a2);
  v8 = Element;
  if ( !Element )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3583LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)0x8002802BLL);
    return 2147647531LL;
  }
  if ( !Element[6] && a3 )
  {
    v10 = (CBaseObject *)DefaultHeap::AllocClear(0x48uLL);
    v18 = v10;
    if ( v10 )
    {
      v11 = CProjectedShadowScene::CProjectedShadowScene(v10);
    }
    else
    {
      v11 = 0LL;
    }
    v18 = v11;
    if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v18) )
    {
      v12 = -2147024882;
      v13 = 2147942414LL;
      v14 = 3588LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
      return v12;
    }
    v15 = CProjectedShadowScene::Initialize(v11, a2);
    v12 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 3589LL;
      goto LABEL_12;
    }
    v8[6] = v11;
    if ( v11 )
    {
      CMILRefCountBase::AddRef(v11);
    }
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
  }
  *a4 = (struct CProjectedShadowScene *)v8[6];
  v16 = (CMILRefCountBase *)v8[6];
  if ( v16 )
  {
    CMILRefCountBase::AddRef(v16);
  }
  return 0LL;
}
