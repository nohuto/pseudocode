/*
 * XREFs of ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 */

__int64 __fastcall CWindowBorder::SetBorderParameters(
        __int64 a1,
        const struct tagRECT *a2,
        float a3,
        int a4,
        float *a5,
        int a6,
        int a7)
{
  int v8; // r11d
  float *v10; // r8
  int v11; // r10d
  __int128 v12; // xmm0
  std::_Ref_count_base *v13; // rcx
  __int64 (__fastcall ***v14)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *); // rdx
  int v16; // eax
  unsigned int v17; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = a6;
  v10 = a5;
  v11 = *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 17) != 0 ? a7 : 0;
  if ( a3 == *(float *)(a1 + 272)
    && a4 == *(_DWORD *)(a1 + 276)
    && *a5 == *(float *)(a1 + 284)
    && a5[1] == *(float *)(a1 + 288)
    && a5[2] == *(float *)(a1 + 292)
    && a5[3] == *(float *)(a1 + 296)
    && a6 == *(_DWORD *)(a1 + 300)
    && v11 == *(_DWORD *)(a1 + 280)
    && !std::operator==<CWindowBorder::CCachedBorderBrush>((_QWORD *)(a1 + 240)) )
  {
    goto LABEL_12;
  }
  *(float *)(a1 + 272) = a3;
  *(_DWORD *)(a1 + 276) = a4;
  v12 = *(_OWORD *)v10;
  *(_DWORD *)(a1 + 300) = v8;
  *(_DWORD *)(a1 + 280) = v11;
  *(_OWORD *)(a1 + 284) = v12;
  CWindowBorder::SetBorderModeForContentClip((CWindowBorder *)a1);
  *(_QWORD *)(a1 + 240) = 0LL;
  v13 = *(std::_Ref_count_base **)(a1 + 248);
  *(_QWORD *)(a1 + 248) = 0LL;
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
  v14 = *(__int64 (__fastcall ****)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *))(a1 + 232);
  if ( !v14 || (v16 = CWindowBorder::CreateAndAttachBorderBrush((CWindowBorder *)a1, v14), v17 = v16, v16 >= 0) )
  {
LABEL_12:
    CWindowBorder::SetBorderRect((CWindowBorder *)a1, a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      712LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v16);
    return v17;
  }
}
