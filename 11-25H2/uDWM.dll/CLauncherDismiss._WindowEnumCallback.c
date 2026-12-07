/*
 * XREFs of ?_WindowEnumCallback@CLauncherDismiss@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_GetIdealRects@CStoryboard@@KAXPEAVCWindowData@@PEBUtagRECT@@PEAU3@PEAPEAU3@23@Z
 *     ?_WindowEnumCallback@CFlyoutPopup@@UEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?ContainsRect@@YA_NAEBUtagRECT@@0@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?GetPVLTarget@CLauncherDismiss@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

char __fastcall CLauncherDismiss::_WindowEnumCallback(__int64 a1, __int64 a2, char a3, signed __int32 *a4)
{
  char v8; // al
  char v9; // r13
  signed __int32 v10; // edi
  char v11; // r12
  struct tagRECT *v12; // r14
  int v13; // r8d
  int v14; // eax
  int v15; // eax
  signed __int32 v16; // eax
  bool v17; // al
  int v18; // r8d
  int v19; // eax
  signed __int32 v20; // eax
  int v21; // eax
  signed __int32 v22; // eax
  int v23; // eax
  signed __int32 v24; // eax
  int PVLTarget; // eax
  signed __int32 v26; // eax
  CBaseObject *v27; // rbx
  struct tagRECT v28; // xmm0
  CBaseObject *v29; // rbx
  CBaseObject *v31; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v32; // [rsp+48h] [rbp-38h] BYREF
  struct tagRECT *v33; // [rsp+58h] [rbp-28h] BYREF
  signed __int32 *v34; // [rsp+60h] [rbp-20h]
  struct tagRECT v35; // [rsp+68h] [rbp-18h] BYREF

  v34 = a4;
  v8 = CFlyoutPopup::_WindowEnumCallback((CStoryboard *)a1, a2, a3, a4);
  v9 = v8;
  if ( *a4 >= 0 && v8 )
  {
    v10 = 0;
    v11 = 0;
    v31 = 0LL;
    if ( (a3 & 1) != 0 )
    {
      v32 = 0LL;
      CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)(a2 + 48), &v32);
      v33 = 0LL;
      v12 = (struct tagRECT *)(a1 + 128);
      v35 = 0LL;
      v32 = 0LL;
      CStoryboard::_GetIdealRects((struct CWindowData *)a2, (const struct tagRECT *)(a1 + 128), &v35, &v33, &v32);
      v13 = *(_DWORD *)(a2 + 744);
      v14 = v13 & 0xFFF;
      switch ( v14 )
      {
        case 3:
          if ( *(_DWORD *)(a2 + 128) == 1 )
          {
            if ( *(_BYTE *)(a1 + 144) )
            {
              v35 = *v12;
              v32 = v35;
            }
            PVLTarget = CLauncherDismiss::GetPVLTarget(a1, v13);
            v26 = CStoryboard::_CreateAndAddDesktopAnimationComponent(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    PVLTarget,
                    &v35,
                    0,
                    &v31);
            v10 = v26;
            if ( v26 >= 0 )
            {
              v27 = v31;
              if ( *((_DWORD *)v31 + 17) != 2 )
              {
                v28 = *v12;
                *((_DWORD *)v31 + 17) = 2;
                *(struct tagRECT *)((char *)v27 + 104) = v28;
              }
              goto LABEL_28;
            }
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v26,
              0xB89u,
              0LL);
          }
          else
          {
            v23 = CLauncherDismiss::GetPVLTarget(a1, v13);
            v24 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v23,
                    v33,
                    0LL,
                    -1,
                    &v31);
            v10 = v24;
            if ( v24 >= 0 )
            {
              goto LABEL_28;
            }
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v24,
              0xB7Du,
              0LL);
          }
          break;
        case 22:
          v17 = ContainsRect((const struct tagRECT *)(a1 + 128), (const struct tagRECT *)(a2 + 48));
          if ( v17 && *(_BYTE *)(a1 + 144) )
          {
            v11 = 1;
            v19 = CLauncherDismiss::GetPVLTarget(a1, v18);
            v20 = CStoryboard::_CreateAndAddNullComponentWithWindow(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    v19,
                    &v31);
            v10 = v20;
            if ( v20 >= 0 )
            {
              goto LABEL_28;
            }
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v20,
              0xB67u,
              0LL);
          }
          else
          {
            if ( (*(_BYTE *)(a2 + 736) & 1) == 0 || (*(_BYTE *)(a2 + 740) & 1) != 0 || !v17 )
            {
              goto LABEL_37;
            }
            v21 = CLauncherDismiss::GetPVLTarget(a1, v18);
            v22 = CStoryboard::_CreateAndAddAnimationComponent(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v21,
                    &v31);
            v10 = v22;
            if ( v22 >= 0 )
            {
              v35 = *(struct tagRECT *)(a2 + 48);
              v32 = v35;
              goto LABEL_28;
            }
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v22,
              0xB74u,
              0LL);
          }
          break;
        case 43:
          v11 = 1;
          v15 = CLauncherDismiss::GetPVLTarget(a1, v13);
          v16 = CStoryboard::_CreateAndAddNullComponentWithWindow(
                  (CStoryboard *)a1,
                  (struct CWindowData *)a2,
                  v15,
                  &v31);
          v10 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v16,
              0xB9Bu,
              0LL);
            break;
          }
LABEL_28:
          v29 = v31;
          if ( v31 )
          {
            if ( !v11 )
            {
              CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v31 + 5), 0.0);
              CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v29 + 5), &v35);
              CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v29 + 5), &v32);
            }
            break;
          }
LABEL_37:
          *v34 = v10;
          return v9;
        default:
          goto LABEL_37;
      }
    }
    else
    {
      if ( (a3 & 4) == 0 || (*(_DWORD *)(a2 + 744) & 0xFFF) != 0x2B )
      {
        goto LABEL_37;
      }
      *(_BYTE *)(a1 + 144) = 1;
    }
    if ( v31 )
    {
      CBaseObject::Release(v31);
    }
    goto LABEL_37;
  }
  return v9;
}
