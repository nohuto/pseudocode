/*
 * XREFs of ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callers:
 *     ?OnContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT@@@Z
 *     ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCIndirectTouchVisual@@@@YAJ_KPEAPEAVCIndirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCTouchDragVisual@@@@YAJ_KPEAPEAVCTouchDragVisual@@@Z
 *     ?AddMultipleAndSet@?$DynArray@UCTouchContact@@$0A@@@QEAAJPEFBUCTouchContact@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?CheckShowContact@CContactManager@@AEAA_NW4DWM_SHOWCONTACT@@0@Z
 *     ?CleanupFinishedAnimations@CContactManager@@AEAAXXZ
 *     ?FadeOut@CDirectTouchVisual@@QEAAJXZ
 *     ?FindStationaryAnimation@CContactManager@@AEAAHIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?IsHolding@CTouchPressHoldVisual@@QEAA_NXZ
 *     ?IsInInitialDelay@CDirectTouchVisual@@QEBA_NXZ
 *     ?IsOKToCleanup@CPressTapVisual@@UEAA_NXZ
 *     ?IsOKToCleanup@CTouchPressHoldVisual@@UEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@UCTouchContact@@$0A@@@QEAAJI@Z
 *     ?SetContactManager@CTouchDragVisual@@QEAAJPEAVCContactManager@@@Z
 *     ?SnapToAnchor@CTetherVisual@@QEAAJXZ
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartIdle@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 *     ?StopRemoveFromRootNodeAndReleaseNoNULL@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 *     ?UpdateLocation@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@@Z
 *     ?UpdateLocation@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdatePosition@CTetherVisual@@QEAAJPEBUtagPOINT@@0@Z
 *     ?UpdateShowContact@CTouchDragVisual@@QEAAXW4DWM_SHOWCONTACT@@@Z
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CContactManager::ProcessTouchContact(
        __int64 a1,
        unsigned int a2,
        struct tagPOINT a3,
        struct tagRECT *a4,
        int a5,
        unsigned __int8 a6,
        unsigned __int64 a7)
{
  int v8; // r8d
  unsigned int v9; // r14d
  unsigned int i; // edx
  int v13; // esi
  __int64 v14; // rcx
  unsigned int *v15; // rdi
  CDirectTouchVisual *v16; // rcx
  __int64 *v17; // rsi
  __int64 v18; // rcx
  CTouchDragVisual *v19; // rcx
  struct tagRECT *v20; // rax
  CDirectTouchVisual *v21; // rcx
  CIndirectTouchVisual *v22; // rcx
  struct tagPOINT *v23; // rcx
  int v25; // edi
  signed __int32 Touch; // eax
  CContactManager *v27; // rcx
  CBaseObject *v28; // rcx
  signed __int32 v29; // r15d
  CDirectTouchVisual *v30; // rcx
  __int64 v31; // rsi
  bool v32; // al
  __int64 v33; // r9
  __int64 v34; // r13
  struct tagRECT *v35; // r12
  unsigned int v36; // r12d
  __int64 v37; // rdx
  struct tagRECT *v38; // rsi
  CContactManager *v39; // rcx
  CDirectTouchVisual *v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // eax
  unsigned int v43; // r8d
  int v44; // esi
  CContactManager *v45; // rcx
  int v46; // edx
  __int64 v47; // rcx
  unsigned int v48; // r8d
  char v49; // al
  CIndirectTouchVisual *v50; // rcx
  struct tagRECT *v51; // r8
  __int64 v52; // r10
  __int64 v53; // rax
  unsigned int v54; // edx
  int v55; // r15d
  signed __int32 v56; // eax
  CContactManager *v57; // rcx
  CBaseObject *v58; // rcx
  signed __int32 v59; // eax
  CContactManager *v60; // rcx
  bool v61; // si
  CTouchPressHoldVisual *v62; // rcx
  __int64 v63; // rax
  unsigned int v64; // edx
  int v65; // esi
  signed __int32 v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // edx
  signed __int32 v69; // eax
  unsigned int v70; // r9d
  CMILRefCountBase *v71; // rcx
  CBaseObject *v72; // rcx
  unsigned int v73; // eax
  unsigned int v74; // r8d
  int v75; // esi
  signed __int32 v76; // eax
  CContactManager *v77; // rcx
  CBaseObject *v78; // rcx
  CContactManager *v79; // rcx
  unsigned int v80; // eax
  unsigned int v81; // edx
  CBaseObject *v82; // rcx
  const EVENT_DESCRIPTOR *v83; // rdx
  unsigned int v84; // [rsp+20h] [rbp-D1h]
  char v85; // [rsp+40h] [rbp-B1h]
  struct tagPOINT v86; // [rsp+48h] [rbp-A9h] BYREF
  __int64 v87; // [rsp+50h] [rbp-A1h]
  struct tagRECT *v88[2]; // [rsp+58h] [rbp-99h] BYREF
  unsigned int v89; // [rsp+68h] [rbp-89h]
  _DWORD v90[2]; // [rsp+70h] [rbp-81h] BYREF
  struct tagPOINT v91; // [rsp+78h] [rbp-79h]
  struct tagPOINT v92; // [rsp+80h] [rbp-71h]
  __int128 v93; // [rsp+88h] [rbp-69h]
  unsigned int v94; // [rsp+98h] [rbp-59h]
  struct CVisual *v95[2]; // [rsp+A0h] [rbp-51h] BYREF
  __int64 v96; // [rsp+B0h] [rbp-41h]
  __int64 v97; // [rsp+B8h] [rbp-39h]
  __int64 v98; // [rsp+C0h] [rbp-31h]
  __int64 v99; // [rsp+C8h] [rbp-29h]
  char v100; // [rsp+D0h] [rbp-21h]
  char v101; // [rsp+D1h] [rbp-20h]

  v88[0] = a4;
  v8 = -1;
  v87 = a1;
  v9 = 0;
  v89 = -1;
  v86 = a3;
  for ( i = 0; i < *(_DWORD *)(a1 + 80); ++i )
  {
    if ( *(_DWORD *)(104LL * i + *(_QWORD *)(a1 + 56)) == a2 )
    {
      v8 = i;
      v89 = i;
      break;
    }
  }
  v13 = a5;
  v14 = a6 & 0x80;
  if ( (a6 & 0x80) == 0 && a5 == 1 )
  {
    v13 = 3;
    v14 = a6 & 0x80;
  }
  if ( v8 < 0 )
  {
    v25 = a6 & 0x80;
    if ( v13 != 2 )
    {
      if ( v13 != 1 )
      {
        return v9;
      }
      v25 = v14;
      if ( (a6 & 0x80) == 0 )
      {
        return v9;
      }
    }
    if ( v25 )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) == 0 )
      {
        goto LABEL_37;
      }
      v83 = (const EVENT_DESCRIPTOR *)&UdwmIndirectTouchVisual_Received_Info;
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) == 0 )
      {
        goto LABEL_37;
      }
      v83 = (const EVENT_DESCRIPTOR *)&UdwmDirectTouchDownAnimation_Start;
    }
    McTemplateU0q_EtwEventWriteTransfer(v14, v83, a2);
LABEL_37:
    memset_0(v90, 0, 0x68uLL);
    v91 = a3;
    v92 = a3;
    v94 = -1;
    v90[0] = a2;
    v90[1] = v13 == 2;
    *(_OWORD *)v95 = 0LL;
    v97 = 0LL;
    v98 = 0LL;
    v96 = 0LL;
    v99 = 0LL;
    v100 = 0;
    v93 = (__int128)*v88[0];
    if ( v25 )
    {
      v101 = 0;
      Touch = CreateTouchVisual<CIndirectTouchVisual>(a7, &v95[1]);
      v9 = Touch;
      if ( Touch < 0 )
      {
        v84 = 1382;
        goto LABEL_40;
      }
      *((_DWORD *)v95[1] + 94) = a2;
      CContactManager::AddToTouchNode(v27, a7, (CMILRefCountBase ***)v95[1]);
      if ( v13 == 1 )
      {
        CIndirectTouchVisual::StartHover((__int64)v95[1], (__int64)&v86, v94);
      }
      else
      {
        CIndirectTouchVisual::StartEngage((__int64)v95[1]);
      }
    }
    else
    {
      v101 = 1;
      Touch = CreateTouchVisual<CDirectTouchVisual>(a7, v95);
      v9 = Touch;
      if ( Touch < 0 )
      {
        v84 = 1376;
        goto LABEL_40;
      }
      CContactManager::AddToTouchNode(v45, a7, (CMILRefCountBase ***)v95[0]);
      CDirectTouchVisual::StartDown((__int64)v95[0], &v86, v88[0], v94);
    }
    DynArray<CTouchContact,0>::AddMultipleAndSet(a1 + 56, (__int64)v90);
    return v9;
  }
  v15 = (unsigned int *)(*(_QWORD *)(a1 + 56) + 104LL * (unsigned int)v8);
  if ( v13 != 1 )
  {
    if ( v13 == 2 )
    {
      if ( !*((_BYTE *)v15 + 97) )
      {
        goto LABEL_23;
      }
      if ( *((_BYTE *)v15 + 96) )
      {
        CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
          (CContactManager *)v14,
          *((struct CTouchVisual **)v15 + 10));
        *((_QWORD *)v15 + 10) = 0LL;
        *((_BYTE *)v15 + 96) = 0;
      }
      if ( *(_BYTE *)(a1 + 324) )
      {
        goto LABEL_23;
      }
      if ( *((_QWORD *)v15 + 9) )
      {
        goto LABEL_23;
      }
      if ( *((_QWORD *)v15 + 11) )
      {
        goto LABEL_23;
      }
      if ( *((_QWORD *)v15 + 8) )
      {
        goto LABEL_23;
      }
      if ( !v15[10] )
      {
        goto LABEL_23;
      }
      v16 = (CDirectTouchVisual *)*((_QWORD *)v15 + 6);
      if ( v16 )
      {
        if ( CDirectTouchVisual::IsInInitialDelay(v16) )
        {
          goto LABEL_23;
        }
      }
      v17 = (__int64 *)(v15 + 20);
      if ( *((_QWORD *)v15 + 10)
        || (v18 = (a3.x - v15[4]) * (a3.x - v15[4]) + (v86.y - v15[5]) * (v86.y - v15[5]),
            (int)v18 <= (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * 225.0)) )
      {
LABEL_21:
        v19 = (CTouchDragVisual *)*((_QWORD *)v15 + 10);
        if ( v19 )
        {
          CTouchDragVisual::NotifyTouchDrag(v19, &v86);
          a3 = v86;
        }
LABEL_23:
        v20 = v88[0];
        v21 = (CDirectTouchVisual *)*((_QWORD *)v15 + 6);
        *((struct tagPOINT *)v15 + 1) = a3;
        *(struct tagRECT *)(v15 + 6) = *v20;
        if ( v21 )
        {
          CDirectTouchVisual::UpdateLocation(v21, &v86, v20);
        }
        v22 = (CIndirectTouchVisual *)*((_QWORD *)v15 + 7);
        if ( v22 )
        {
          if ( v15[1] == 1 )
          {
            CIndirectTouchVisual::UpdateLocation(v22, &v86);
          }
          else
          {
            CIndirectTouchVisual::StartEngage((__int64)v22);
            v15[1] = 1;
          }
        }
        v23 = (struct tagPOINT *)*((_QWORD *)v15 + 9);
        if ( v23 )
        {
          CTetherVisual::UpdatePosition(v23, 0LL, &v86);
        }
        return v9;
      }
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v18, &UdwmTouchDragVisual_Start, a2);
      }
      Touch = CreateTouchVisual<CTouchDragVisual>(a7, (CBaseObject **)v15 + 10);
      v9 = Touch;
      if ( Touch < 0 )
      {
        v84 = 1166;
      }
      else
      {
        CTouchDragVisual::UpdateShowContact(*v17, v15[10]);
        Touch = CContactManager::AddToTouchNode(v39, a7, (CMILRefCountBase ***)*v17);
        v9 = Touch;
        if ( Touch < 0 )
        {
          v84 = 1168;
        }
        else
        {
          Touch = CTouchDragVisual::SetContactManager((CTouchDragVisual *)*v17, (struct CContactManager *)a1);
          v9 = Touch;
          if ( Touch >= 0 )
          {
            v40 = (CDirectTouchVisual *)*((_QWORD *)v15 + 6);
            *((_BYTE *)v15 + 96) = 0;
            if ( v40 )
            {
              CDirectTouchVisual::FadeOut(v40);
            }
            goto LABEL_21;
          }
          v84 = 1169;
        }
      }
LABEL_40:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Touch, v84, 0LL);
      return v9;
    }
    if ( v13 != 3 )
    {
      v9 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x53Du, 0LL);
      return v9;
    }
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v14, &UdwmTouchUpReceived_Info, a2);
    }
    CContactManager::CleanupFinishedAnimations((CContactManager *)a1);
    v29 = -2147024362;
    if ( *((_BYTE *)v15 + 97) )
    {
      v30 = (CDirectTouchVisual *)*((_QWORD *)v15 + 6);
      if ( !v30 || (v85 = 1, !CDirectTouchVisual::IsInInitialDelay(v30)) )
      {
        v85 = 0;
      }
      CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(v30, v30);
      v31 = v87;
      v32 = CContactManager::CheckShowContact(v87, v15[10], 2);
      v33 = 0LL;
      if ( !v32 || !v15[1] || *((_QWORD *)v15 + 10) && CContactManager::CheckShowContact((__int64)v28, v15[10], 4) )
      {
        v34 = (__int64)v28;
      }
      else
      {
        if ( *((_QWORD *)v15 + 8) == v33
          && *((_QWORD *)v15 + 11) == v33
          && (int)CContactManager::FindStationaryAnimation(v87, a2, 2) < 0
          && (int)CContactManager::FindStationaryAnimation(v87, v46, 3) < 0 )
        {
          v49 = CContactManager::CheckShowContact(v87, v15[10], 1) && !v85 ? 0 : v48;
          Touch = CContactManager::StartStationaryAnimationWithDelay(v47, a2, v48, &v86, &v88[0]->left, a7, v49);
          v9 = Touch;
          if ( Touch < 0 )
          {
            v84 = 1247;
            goto LABEL_40;
          }
        }
        v34 = v31;
      }
    }
    else
    {
      v41 = *((_QWORD *)v15 + 7);
      v34 = v87;
      if ( v41 )
      {
        v88[0] = *((struct tagRECT **)v15 + 7);
        v42 = *(_DWORD *)(v87 + 176);
        v43 = v42 + 1;
        if ( v42 + 1 >= v42 )
        {
          v44 = 0;
          if ( v43 > *(_DWORD *)(v87 + 172) )
          {
            v59 = DynArrayImpl<0>::AddMultipleAndSet(v87 + 152, 8u, 1, v88);
            v44 = v59;
            if ( v59 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v59, 0xBEu, 0LL);
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v87 + 152) + 8LL * *(unsigned int *)(v87 + 176)) = v41;
            *(_DWORD *)(v34 + 176) = v43;
          }
        }
        else
        {
          v44 = -2147024362;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
        }
        v60 = (CContactManager *)*((_QWORD *)v15 + 7);
        if ( v44 < 0 )
        {
          CContactManager::StopAndRemoveFromRootNode(v60, *((struct CTouchVisual **)v15 + 7));
        }
        else
        {
          CMILRefCountBase::AddRef(v60);
          CIndirectTouchVisual::StartIdle(*((_QWORD *)v15 + 7), (__int64)&v86, v15[10]);
        }
        v28 = (CBaseObject *)*((_QWORD *)v15 + 7);
        if ( v28 )
        {
          CBaseObject::Release(v28);
        }
      }
    }
    CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(v28, *((struct CTouchVisual **)v15 + 10));
    v35 = (struct tagRECT *)*((_QWORD *)v15 + 8);
    if ( !v35 )
    {
      v36 = 179;
      goto LABEL_51;
    }
    v61 = 0;
    if ( CTouchPressHoldVisual::IsHolding(*((CTouchPressHoldVisual **)v15 + 8)) )
    {
      v88[0] = (struct tagRECT *)*v15;
      v63 = *(unsigned int *)(v34 + 304);
      v88[1] = v35;
      v64 = v63 + 1;
      if ( (int)v63 + 1 >= (unsigned int)v63 )
      {
        v65 = 0;
        if ( v64 > *(_DWORD *)(v34 + 300) )
        {
          v66 = DynArrayImpl<0>::AddMultipleAndSet(v34 + 280, 0x10u, 1, v88);
          v65 = v66;
          if ( v66 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v66, 0xBEu, 0LL);
          }
        }
        else
        {
          *(_OWORD *)(*(_QWORD *)(v34 + 280) + 16 * v63) = *(_OWORD *)v88;
          *(_DWORD *)(v34 + 304) = v64;
        }
        v36 = 179;
      }
      else
      {
        v36 = 179;
        v65 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
      }
      v61 = v65 >= 0;
      goto LABEL_133;
    }
    if ( v35[16].left != 1 && !CTouchPressHoldVisual::IsOKToCleanup(v62) )
    {
      v88[0] = v35;
      v67 = *(_DWORD *)(v34 + 176);
      v68 = v67 + 1;
      if ( v67 + 1 < v67 )
      {
        v36 = 179;
        v69 = -2147024362;
        v70 = 179;
LABEL_137:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v69, v70, 0LL);
LABEL_133:
        v71 = (CMILRefCountBase *)*((_QWORD *)v15 + 8);
        if ( v61 )
        {
          CMILRefCountBase::AddRef(v71);
        }
        else
        {
          CContactManager::StopAndRemoveFromRootNode(v71, *((struct CTouchVisual **)v15 + 8));
        }
        v72 = (CBaseObject *)*((_QWORD *)v15 + 8);
        if ( v72 )
        {
          CBaseObject::Release(v72);
        }
LABEL_51:
        v37 = *((_QWORD *)v15 + 9);
        if ( v37 )
        {
          v88[0] = *((struct tagRECT **)v15 + 9);
          v73 = *(_DWORD *)(v34 + 176);
          v74 = v73 + 1;
          if ( v73 + 1 >= v73 )
          {
            v75 = 0;
            if ( v74 > *(_DWORD *)(v34 + 172) )
            {
              v76 = DynArrayImpl<0>::AddMultipleAndSet(v34 + 152, 8u, 1, v88);
              v75 = v76;
              if ( v76 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v76, 0xBEu, 0LL);
              }
            }
            else
            {
              *(_QWORD *)(*(_QWORD *)(v34 + 152) + 8LL * *(unsigned int *)(v34 + 176)) = v37;
              *(_DWORD *)(v34 + 176) = v74;
            }
          }
          else
          {
            v75 = -2147024362;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
          }
          v77 = (CContactManager *)*((_QWORD *)v15 + 9);
          if ( v75 < 0 )
          {
            CContactManager::StopAndRemoveFromRootNode(v77, *((struct CTouchVisual **)v15 + 9));
          }
          else
          {
            CMILRefCountBase::AddRef(v77);
            CTetherVisual::SnapToAnchor(*((CTetherVisual **)v15 + 9));
          }
          v78 = (CBaseObject *)*((_QWORD *)v15 + 9);
          if ( v78 )
          {
            CBaseObject::Release(v78);
          }
        }
        v38 = (struct tagRECT *)*((_QWORD *)v15 + 11);
        if ( !v38 )
        {
          goto LABEL_53;
        }
        if ( !CPressTapVisual::IsOKToCleanup(*((CPressTapVisual **)v15 + 11)) )
        {
          v88[0] = v38;
          v80 = *(_DWORD *)(v34 + 176);
          v81 = v80 + 1;
          if ( v80 + 1 >= v80 )
          {
            if ( v81 <= *(_DWORD *)(v34 + 172) )
            {
              *(_QWORD *)(*(_QWORD *)(v34 + 152) + 8LL * v80) = v38;
              *(_DWORD *)(v34 + 176) = v81;
LABEL_156:
              CMILRefCountBase::AddRef(*((CMILRefCountBase **)v15 + 11));
              goto LABEL_161;
            }
            v29 = DynArrayImpl<0>::AddMultipleAndSet(v34 + 152, 8u, 1, v88);
            if ( v29 >= 0 )
            {
              goto LABEL_156;
            }
            v36 = 190;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, v36, 0LL);
        }
        CContactManager::StopAndRemoveFromRootNode(v79, *((struct CTouchVisual **)v15 + 11));
LABEL_161:
        v82 = (CBaseObject *)*((_QWORD *)v15 + 11);
        if ( v82 )
        {
          CBaseObject::Release(v82);
        }
LABEL_53:
        DynArray<CTouchContact,0>::RemoveAt((__int64 *)(v34 + 56), v89);
        return v9;
      }
      if ( v68 > *(_DWORD *)(v34 + 172) )
      {
        v69 = DynArrayImpl<0>::AddMultipleAndSet(v34 + 152, 8u, 1, v88);
        if ( v69 < 0 )
        {
          v70 = 190;
          v36 = 179;
          goto LABEL_137;
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v34 + 152) + 8LL * *(unsigned int *)(v34 + 176)) = v35;
        *(_DWORD *)(v34 + 176) = v68;
      }
      v61 = 1;
    }
    v36 = 179;
    goto LABEL_133;
  }
  v50 = (CIndirectTouchVisual *)*((_QWORD *)v15 + 7);
  if ( v50 )
  {
    if ( v15[1] )
    {
      CIndirectTouchVisual::StartHover((__int64)v50, (__int64)&v86, v15[10]);
      v51 = (struct tagRECT *)*((_QWORD *)v15 + 9);
      v15[1] = 0;
      if ( v51 )
      {
        v52 = a1 + 152;
        v88[0] = v51;
        v53 = *(unsigned int *)(a1 + 176);
        v54 = v53 + 1;
        if ( (int)v53 + 1 >= (unsigned int)v53 )
        {
          v55 = 0;
          if ( v54 > *(_DWORD *)(v52 + 20) )
          {
            v56 = DynArrayImpl<0>::AddMultipleAndSet(v52, 8u, 1, v88);
            v55 = v56;
            if ( v56 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v56, 0xBEu, 0LL);
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)v52 + 8 * v53) = v51;
            *(_DWORD *)(v52 + 24) = v54;
          }
        }
        else
        {
          v55 = -2147024362;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
        }
        v57 = (CContactManager *)*((_QWORD *)v15 + 9);
        if ( v55 < 0 )
        {
          CContactManager::StopAndRemoveFromRootNode(v57, *((struct CTouchVisual **)v15 + 9));
        }
        else
        {
          CMILRefCountBase::AddRef(v57);
          CTetherVisual::SnapToAnchor(*((CTetherVisual **)v15 + 9));
        }
        v58 = (CBaseObject *)*((_QWORD *)v15 + 9);
        if ( v58 )
        {
          CBaseObject::Release(v58);
          *((_QWORD *)v15 + 9) = 0LL;
        }
      }
    }
    else
    {
      CIndirectTouchVisual::UpdateLocation(v50, &v86);
    }
  }
  return v9;
}
