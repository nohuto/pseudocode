/*
 * XREFs of ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?_StageClone@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_N2PEA_N@Z
 *     ?CreateBackground@CTransitionVisualController@@SAJPEBUtagRECT@@PEAPEAVCAccent@@@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveAt@?$DynArray@UCFlickTextFeedback@@$0A@@@QEAAJI@Z
 *     __security_check_cookie
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_d312cc5a8d717c33b98f354ae26b71f9___
 */

__int64 __fastcall CTransitionVisualController::_StageCloneWithOwnedWindows(
        __int64 a1,
        CTopLevelWindow *a2,
        CContainerVisual *a3,
        int a4,
        int a5)
{
  unsigned int v5; // r15d
  struct CWindowData *WindowData; // rax
  CBaseObject *v9; // rsi
  bool v10; // zf
  tagRECT *v11; // rdi
  unsigned int v12; // ebx
  DWORD v13; // r9d
  __int64 v14; // r9
  int inserted; // eax
  tagRECT v16; // xmm1
  int bottom; // r11d
  int v18; // ecx
  int v19; // r8d
  int v20; // eax
  int v21; // eax
  int v22; // edx
  int v23; // eax
  LONG v24; // ecx
  int left; // r8d
  LONG v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // ecx
  int v30; // r8d
  LONG v31; // eax
  int v32; // eax
  LONG v33; // ecx
  int v34; // edx
  int v35; // eax
  int v36; // eax
  signed __int32 v37; // eax
  unsigned int v39; // [rsp+20h] [rbp-58h]
  bool v40; // [rsp+30h] [rbp-48h] BYREF
  CContainerVisual *v41; // [rsp+38h] [rbp-40h] BYREF
  struct CVisual *v42; // [rsp+40h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-30h] BYREF
  CContainerVisual **v44; // [rsp+58h] [rbp-20h]
  bool *v45; // [rsp+60h] [rbp-18h]
  int v46; // [rsp+C8h] [rbp+50h] BYREF

  v46 = a4;
  v5 = *(_DWORD *)(a1 + 48);
  v41 = a3;
  WindowData = CTopLevelWindow::GetWindowData(a2);
  v9 = 0LL;
  v40 = 1;
  v10 = *(_QWORD *)(a1 + 96) == -1LL;
  v11 = (tagRECT *)WindowData;
  v42 = 0LL;
  if ( !v10 )
  {
    *(_QWORD *)&rc.right = a1;
    *(_QWORD *)&rc.left = &v46;
    v44 = &v41;
    v45 = &v40;
    CTransitionVisualController::ForEachOwnedWindow__lambda_d312cc5a8d717c33b98f354ae26b71f9___(
      (__int64)WindowData,
      (__int64)&rc,
      1);
    inserted = CTransitionVisualController::_StageClone(
                 (CTransitionVisualController *)a1,
                 (struct tagPOINT *)a2,
                 v41,
                 v14,
                 1,
                 &v40);
    v12 = inserted;
    if ( inserted < 0 )
    {
      v39 = 242;
    }
    else
    {
      if ( !*((_DWORD *)v41 + 44) )
      {
        v12 = -2003304447;
        v39 = 247;
        goto LABEL_3;
      }
      if ( a5 != 1 )
      {
        goto LABEL_53;
      }
      v10 = (v11[46].right & 0x1000000) == 0;
      v16 = v11[3];
      rc = v16;
      if ( !v10 )
      {
        bottom = v11[46].bottom;
        v18 = 0;
        v19 = _mm_cvtsi128_si32((__m128i)v16);
        v20 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 8)) - v19;
        if ( v20 >= 0 )
        {
          v18 = v20;
        }
        v21 = 0;
        v22 = v11[47].top - bottom;
        if ( v22 >= 0 )
        {
          v21 = v11[47].top - bottom;
        }
        if ( v21 > v18 )
        {
          v23 = 0;
          if ( v22 >= 0 )
          {
            v23 = v11[47].top - bottom;
          }
          rc.right = v19 + v23;
        }
        v24 = 0;
        left = v11[47].left;
        if ( rc.bottom - rc.top >= 0 )
        {
          v24 = rc.bottom - rc.top;
        }
        v26 = 0;
        v27 = v11[47].right - left;
        if ( v27 >= 0 )
        {
          v26 = v11[47].right - left;
        }
        if ( v26 > v24 )
        {
          v28 = 0;
          if ( v27 >= 0 )
          {
            v28 = v11[47].right - left;
          }
          rc.bottom = rc.top + v28;
        }
        OffsetRect(&rc, bottom, left);
      }
      if ( (v11[46].right & 0x800000) != 0 )
      {
        v29 = 0;
        v30 = v11[49].top - v11[48].bottom;
        if ( v30 >= 0 )
        {
          v29 = v11[49].top - v11[48].bottom;
        }
        v31 = 0;
        if ( rc.right - rc.left >= 0 )
        {
          v31 = rc.right - rc.left;
        }
        if ( v29 > v31 )
        {
          v32 = 0;
          if ( v30 >= 0 )
          {
            v32 = v11[49].top - v11[48].bottom;
          }
          rc.right = rc.left + v32;
        }
        v33 = 0;
        v34 = v11[49].right - v11[49].left;
        if ( rc.bottom - rc.top >= 0 )
        {
          v33 = rc.bottom - rc.top;
        }
        v35 = 0;
        if ( v34 >= 0 )
        {
          v35 = v11[49].right - v11[49].left;
        }
        if ( v35 > v33 )
        {
          v36 = 0;
          if ( v34 >= 0 )
          {
            v36 = v11[49].right - v11[49].left;
          }
          rc.bottom = rc.top + v36;
        }
      }
      v37 = CTransitionVisualController::CreateBackground(&rc, &v42);
      v12 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
          2LL,
          v37,
          0x118u,
          0LL);
        v9 = v42;
        goto LABEL_50;
      }
      v9 = v42;
      inserted = CContainerVisual::InsertChildAfter(v41, (CMILRefCountBase ***)v42, 0LL);
      v12 = inserted;
      if ( inserted >= 0 )
      {
        goto LABEL_53;
      }
      v39 = 281;
    }
    v13 = inserted;
    goto LABEL_49;
  }
  v12 = -2147467259;
  v39 = 221;
LABEL_3:
  v13 = v12;
LABEL_49:
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v13,
    v39,
    0LL);
LABEL_50:
  CContainerVisual::RemoveAllChildren(v41);
  while ( *(_DWORD *)(a1 + 48) > v5 )
  {
    CTransitionVisualController::_MoveWindowOffscreen(
      *(struct CTopLevelWindow **)(*(_QWORD *)(a1 + 24) + 24LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1)),
      0);
    DynArray<CFlickTextFeedback,0>::RemoveAt((__int64 *)(a1 + 24), *(_DWORD *)(a1 + 48) - 1);
  }
LABEL_53:
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  return v12;
}
