/*
 * XREFs of ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCIndirectTouchVisual@@@@YAJ_KPEAPEAVCIndirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCPenPressHoldVisual@@@@YAJ_KPEAPEAVCPenPressHoldVisual@@@Z
 *     ??$CreateTouchVisual@VCPressTapVisual@@@@YAJ_KPEAPEAVCPressTapVisual@@@Z
 *     ??$CreateTouchVisual@VCTouchPressHoldVisual@@@@YAJ_KPEAPEAVCTouchPressHoldVisual@@@Z
 *     ?_RemoveForcedPressHold@CContactManager@@AEAAXI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?CancelStationaryAnimation@CContactManager@@AEAAXIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?CancelStationaryAnimationsInRadius@CContactManager@@AEAAXW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@M@Z
 *     ?CleanupFinishedAnimations@CContactManager@@AEAAXXZ
 *     ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 *     ?EnsureTouchPressHoldForContact@CContactManager@@AEAAJH_K@Z
 *     ?FindStationaryAnimation@CContactManager@@AEAAHIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?IsCurrentSessionRemotable@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 *     ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartStationaryAnimation@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K@Z
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 *     ?StopRemoveFromRootNodeAndReleaseNoNULL@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::OnGesture(
        CContactManager *this,
        const struct MILCMD_DWM_REDIRECTION_RENDERGESTURE *a2)
{
  int started; // ebx
  unsigned int v5; // r12d
  signed int v6; // esi
  unsigned int i; // r8d
  unsigned int j; // r8d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // r8d
  int v13; // ecx
  CContactManager *v14; // rcx
  CContactManager *v15; // rcx
  CContactManager *v16; // rcx
  int Touch; // eax
  CContactManager *v18; // rcx
  CContactManager *v19; // rcx
  CContactManager *v20; // rcx
  CBaseObject *v21; // rcx
  DWORD v22; // r9d
  CContactManager *v23; // rcx
  int v24; // edx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  CContactManager *v29; // rcx
  __int64 v30; // rbx
  CContactManager *v31; // rcx
  CContactManager *v32; // rcx
  CContactManager *v33; // rcx
  CContactManager *v34; // rcx
  CContactManager *v35; // rcx
  CPressTapVisual *v36; // r15
  struct tagRECT *v37; // r8
  CContactManager *v38; // rcx
  __int64 v39; // rdx
  CMILRefCountBase *v40; // rcx
  unsigned int v41; // eax
  unsigned int v42; // edx
  signed __int32 v43; // esi
  unsigned int v44; // eax
  CBaseObject *v45; // rcx
  CContactManager *v46; // rcx
  CContactManager *v47; // rcx
  __int64 v48; // r15
  struct CTouchVisual *v49; // rdx
  __int64 v50; // rax
  CBaseObject **v51; // rdx
  CContactManager *v52; // rcx
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // r9d
  CBaseObject **v57; // rdx
  __int64 v58; // rax
  CContactManager *v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  CMILRefCountBase *v62; // rsi
  signed int v63; // ebx
  _QWORD *v64; // r12
  __int64 v65; // r15
  CContactManager *v66; // rcx
  CContactManager *v67; // rcx
  __int64 v68; // r15
  CContactManager *v69; // rcx
  CBaseObject *v70; // rcx
  CContactManager *v71; // rcx
  CContactManager *v72; // rcx
  __int64 v73; // rax
  unsigned int v74; // edx
  signed __int32 v75; // eax
  CContactManager *v76; // rcx
  __int64 v77; // r15
  struct CTouchVisual *v78; // rdx
  __int64 v79; // rax
  CBaseObject **v80; // rdx
  CContactManager *v81; // rcx
  __int64 v82; // r9
  __int64 v83; // rax
  __int64 v84; // rcx
  int v85; // r9d
  CBaseObject **v86; // rdx
  __int64 v87; // rax
  CContactManager *v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  CMILRefCountBase *v91; // rsi
  signed int v92; // ebx
  _QWORD *v93; // r12
  __int64 v94; // r15
  CContactManager *v95; // rcx
  CContactManager *v96; // rcx
  unsigned int v98; // [rsp+20h] [rbp-50h]
  struct tagRECT *v99; // [rsp+20h] [rbp-50h]
  void *v100; // [rsp+28h] [rbp-48h]
  unsigned __int64 v101; // [rsp+30h] [rbp-40h] BYREF
  CMILRefCountBase *v102[2]; // [rsp+38h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v103; // [rsp+48h] [rbp-28h]
  struct tagRECT v104; // [rsp+50h] [rbp-20h] BYREF

  v103 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  started = 0;
  v5 = -1;
  v6 = -1;
  for ( i = 0; i < *((_DWORD *)this + 20); ++i )
  {
    if ( *(_DWORD *)(104LL * i + *((_QWORD *)this + 7)) == *((_DWORD *)a2 + 2) )
    {
      v6 = i;
      break;
    }
  }
  for ( j = 0; j < *((_DWORD *)this + 28); ++j )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 11) + 40LL * j) == *((_DWORD *)a2 + 2) )
    {
      v5 = j;
      break;
    }
  }
  v9 = *((_DWORD *)a2 + 4);
  v104.top = v9 - 25;
  v104.bottom = v9 + 25;
  v10 = *((_DWORD *)a2 + 3);
  v104.left = v10 - 25;
  v104.right = v10 + 25;
  v101 = 0LL;
  GetDesktopID(1LL, (__int64)&v101);
  v11 = *((_DWORD *)a2 + 1);
  v12 = 5;
  if ( v11 > 5 )
  {
    v25 = v11 - 6;
    if ( !v25 )
    {
      CContactManager::CancelStationaryAnimationsInRadius((__int64)this, 2, (_DWORD *)a2 + 3, 75.0);
      CContactManager::CancelStationaryAnimationsInRadius((__int64)this, 1, (_DWORD *)a2 + 3, 75.0);
      v100 = (void *)v101;
      v99 = &v104;
      v12 = 3;
      goto LABEL_168;
    }
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 != 1 )
          {
            goto LABEL_47;
          }
          v102[0] = 0LL;
          CContactManager::CancelStationaryAnimation((__int64)this, *((_DWORD *)a2 + 2));
          CContactManager::CancelStationaryAnimation((__int64)this, *((_DWORD *)a2 + 5));
          if ( v6 >= 0 )
          {
            v30 = 104LL * (unsigned int)v6;
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v29,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 48));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v31,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 56));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v32,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 80));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v33,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 88));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v34,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 64));
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 48) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 56) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 80) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 88) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 64) = 0LL;
            *(_BYTE *)(*((_QWORD *)this + 7) + v30 + 96) = 0;
          }
          Touch = CreateTouchVisual<CPressTapVisual>(v101, v102);
          started = Touch;
          if ( Touch < 0 )
          {
            v98 = 759;
            goto LABEL_33;
          }
          v36 = v102[0];
          CContactManager::AddToTouchNode(v35, v101, (CMILRefCountBase ***)v102[0]);
          if ( v6 < 0 )
          {
            v37 = &v104;
          }
          else
          {
            v37 = (struct tagRECT *)(104LL * (unsigned int)v6 + *((_QWORD *)this + 7) + 24LL);
          }
          started = CPressTapVisual::Start(
                      v36,
                      (const struct tagPOINT *)((char *)a2 + 12),
                      v37,
                      (const struct tagPOINT *)a2 + 3);
          if ( started < 0 )
          {
            CContactManager::RemoveFromTouchNode(v38, v101, (struct CVisualProxy **)v36);
            if ( v36 )
            {
              CBaseObject::Release(v36);
            }
            v98 = 775;
            goto LABEL_28;
          }
          if ( v6 >= 0 )
          {
            v39 = 104LL * (unsigned int)v6;
            *(_QWORD *)(*((_QWORD *)this + 7) + v39 + 88) = v36;
            v40 = *(CMILRefCountBase **)(*((_QWORD *)this + 7) + v39 + 88);
LABEL_65:
            CMILRefCountBase::AddRef(v40);
LABEL_66:
            if ( !v36 )
            {
              goto LABEL_169;
            }
            v45 = v36;
            goto LABEL_128;
          }
          v102[0] = v36;
          v41 = *((_DWORD *)this + 44);
          v42 = v41 + 1;
          if ( v41 + 1 < v41 )
          {
            v43 = -2147024362;
            v44 = 179;
LABEL_70:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, v44, 0LL);
            CContactManager::StopAndRemoveFromRootNode(v46, v36);
            goto LABEL_66;
          }
          if ( v42 > *((_DWORD *)this + 43) )
          {
            v43 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 152, 8u, 1, v102);
            if ( v43 < 0 )
            {
              v44 = 190;
              goto LABEL_70;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 19) + 8LL * *((unsigned int *)this + 44)) = v36;
            *((_DWORD *)this + 44) = v42;
          }
          v40 = v36;
          goto LABEL_65;
        }
        if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
        {
          CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
        }
        else if ( v6 >= 0 )
        {
          v48 = 104LL * (unsigned int)v6;
          v49 = *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v48 + 64);
          if ( v49 )
          {
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(v47, v49);
            *(_QWORD *)(*((_QWORD *)this + 7) + v48 + 64) = 0LL;
            v50 = *((_QWORD *)this + 7);
            if ( !*(_QWORD *)(v50 + v48 + 88) )
            {
              if ( *(_BYTE *)(v50 + v48 + 97) )
              {
                if ( *((_BYTE *)this + 324) || *(_DWORD *)(v50 + v48 + 40) )
                {
                  v51 = (CBaseObject **)(v48 + v50 + 48);
                  if ( !*v51 )
                  {
                    Touch = CreateTouchVisual<CDirectTouchVisual>(v101, v51);
                    started = Touch;
                    if ( Touch < 0 )
                    {
                      v98 = 678;
                      goto LABEL_33;
                    }
                    CContactManager::AddToTouchNode(
                      v52,
                      v101,
                      *(CMILRefCountBase ****)(104LL * (unsigned int)v6 + *((_QWORD *)this + 7) + 48));
                  }
                  v53 = 104LL * (unsigned int)v6;
                  v54 = *((_QWORD *)this + 7);
                  v55 = *(_QWORD *)(v53 + v54 + 48);
                  if ( *((_BYTE *)this + 324) )
                  {
                    v56 = -5;
                  }
                  else
                  {
                    v56 = *(_DWORD *)(v53 + v54 + 40);
                  }
                  CDirectTouchVisual::StartDown(v55, (const struct tagPOINT *)((char *)a2 + 12), &v104, v56);
                }
              }
              else
              {
                v57 = (CBaseObject **)(v48 + v50 + 56);
                if ( !*v57 )
                {
                  Touch = CreateTouchVisual<CIndirectTouchVisual>(v101, v57);
                  started = Touch;
                  if ( Touch < 0 )
                  {
                    v98 = 688;
                    goto LABEL_33;
                  }
                  v58 = *((_QWORD *)this + 7);
                  v59 = *(CContactManager **)(v58 + v48 + 56);
                  *((_DWORD *)v59 + 94) = *(_DWORD *)(v58 + 104LL * (unsigned int)v6);
                  CContactManager::AddToTouchNode(v59, v101, *(CMILRefCountBase ****)(*((_QWORD *)this + 7) + v48 + 56));
                }
                v60 = *((_QWORD *)this + 7);
                v61 = *(_QWORD *)(v60 + v48 + 56);
                if ( *(_DWORD *)(v60 + v48 + 4) )
                {
                  CIndirectTouchVisual::StartEngage(v61);
                }
                else
                {
                  CIndirectTouchVisual::StartHover(v61, v48 + v60 + 8, *(unsigned int *)(v60 + v48 + 40));
                }
              }
            }
          }
        }
        v62 = 0LL;
        v102[0] = 0LL;
        v63 = *((_DWORD *)this + 76) - 1;
        if ( v63 < 0 )
        {
          goto LABEL_102;
        }
        v64 = (_QWORD *)((char *)this + 280);
        v65 = 16LL * v63;
        do
        {
          if ( *(_DWORD *)(v65 + *v64) == *((_DWORD *)a2 + 2) )
          {
            v62 = *(CMILRefCountBase **)(v65 + *v64 + 8);
            DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v63);
          }
          v65 -= 16LL;
          --v63;
        }
        while ( v63 >= 0 );
        v102[0] = v62;
        if ( !v62 )
        {
LABEL_102:
          Touch = CreateTouchVisual<CTouchPressHoldVisual>(v101, v102);
          started = Touch;
          if ( Touch < 0 )
          {
            v98 = 718;
            goto LABEL_33;
          }
          v62 = v102[0];
          CContactManager::AddToTouchNode(v66, v101, (CMILRefCountBase ***)v102[0]);
        }
        started = CTouchPressHoldVisual::StartAbort(v62, (const struct tagPOINT *)((char *)a2 + 12));
        if ( started >= 0 )
        {
          goto LABEL_169;
        }
        CContactManager::RemoveFromTouchNode(v67, v101, (struct CVisualProxy **)v62);
        if ( v62 )
        {
          CBaseObject::Release(v62);
        }
        v98 = 726;
      }
      else
      {
        CWindowList::DismissCurrentTouchResizeHighlight(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
        if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
        {
          CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
          v102[0] = (CMILRefCountBase *)*((unsigned int *)a2 + 2);
          v102[1] = 0LL;
          Touch = CreateTouchVisual<CTouchPressHoldVisual>(v101, &v102[1]);
          started = Touch;
          if ( Touch < 0 )
          {
            v98 = 620;
            goto LABEL_33;
          }
          CContactManager::AddToTouchNode(v71, v101, (CMILRefCountBase ***)v102[1]);
          started = CTouchPressHoldVisual::StartHold(v102[1], (const struct tagPOINT *)((char *)a2 + 12));
          if ( started >= 0 )
          {
            v73 = *((unsigned int *)this + 68);
            v74 = v73 + 1;
            if ( (int)v73 + 1 >= (unsigned int)v73 )
            {
              started = 0;
              if ( v74 <= *((_DWORD *)this + 67) )
              {
                *(_OWORD *)(*((_QWORD *)this + 31) + 16 * v73) = *(_OWORD *)v102;
                *((_DWORD *)this + 68) = v74;
                goto LABEL_169;
              }
              v75 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 248, 0x10u, 1, v102);
              started = v75;
              if ( v75 >= 0 )
              {
                goto LABEL_169;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v75, 0xBEu, 0LL);
            }
            else
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
              started = -2147024362;
            }
          }
          CContactManager::RemoveFromTouchNode(v72, v101, (struct CVisualProxy **)v102[1]);
          v45 = v102[1];
          if ( !v102[1] )
          {
            goto LABEL_169;
          }
LABEL_128:
          CBaseObject::Release(v45);
          goto LABEL_169;
        }
        if ( v6 < 0 )
        {
          goto LABEL_47;
        }
        v68 = 104LL * (unsigned int)v6;
        if ( *(_DWORD *)(*((_QWORD *)this + 7) + v68 + 4) != 1 )
        {
          goto LABEL_47;
        }
        Touch = CContactManager::EnsureTouchPressHoldForContact(this, v6, v101);
        started = Touch;
        if ( Touch < 0 )
        {
          v98 = 644;
          goto LABEL_33;
        }
        started = CTouchPressHoldVisual::StartHold(
                    *(CTouchPressHoldVisual **)(v68 + *((_QWORD *)this + 7) + 64),
                    (const struct tagPOINT *)((char *)a2 + 12));
        if ( started >= 0 )
        {
          goto LABEL_169;
        }
        CContactManager::RemoveFromTouchNode(v69, v101, *(struct CVisualProxy ***)(v68 + *((_QWORD *)this + 7) + 64));
        v70 = *(CBaseObject **)(v68 + *((_QWORD *)this + 7) + 64);
        if ( v70 )
        {
          CBaseObject::Release(v70);
          *(_QWORD *)(v68 + *((_QWORD *)this + 7) + 64) = 0LL;
        }
        v98 = 650;
      }
    }
    else
    {
      if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
      {
        CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
      }
      else if ( v6 >= 0 )
      {
        v77 = 104LL * (unsigned int)v6;
        v78 = *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v77 + 64);
        if ( v78 )
        {
          CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(v76, v78);
          *(_QWORD *)(v77 + *((_QWORD *)this + 7) + 64) = 0LL;
          v79 = *((_QWORD *)this + 7);
          if ( !*(_QWORD *)(v77 + v79 + 88) )
          {
            if ( *(_BYTE *)(v77 + v79 + 97) )
            {
              if ( *((_BYTE *)this + 324) || *(_DWORD *)(v77 + v79 + 40) )
              {
                v80 = (CBaseObject **)(v77 + v79 + 48);
                if ( !*v80 )
                {
                  Touch = CreateTouchVisual<CDirectTouchVisual>(v101, v80);
                  started = Touch;
                  if ( Touch < 0 )
                  {
                    v98 = 550;
                    goto LABEL_33;
                  }
                  CContactManager::AddToTouchNode(
                    v81,
                    v101,
                    *(CMILRefCountBase ****)(104LL * (unsigned int)v6 + *((_QWORD *)this + 7) + 48));
                }
                v82 = 104LL * (unsigned int)v6;
                v83 = *((_QWORD *)this + 7);
                v84 = *(_QWORD *)(v82 + v83 + 48);
                if ( *((_BYTE *)this + 324) )
                {
                  v85 = -5;
                }
                else
                {
                  v85 = *(_DWORD *)(v82 + v83 + 40);
                }
                CDirectTouchVisual::StartDown(v84, (const struct tagPOINT *)((char *)a2 + 12), &v104, v85);
              }
            }
            else
            {
              v86 = (CBaseObject **)(v77 + v79 + 56);
              if ( !*v86 )
              {
                Touch = CreateTouchVisual<CIndirectTouchVisual>(v101, v86);
                started = Touch;
                if ( Touch < 0 )
                {
                  v98 = 560;
                  goto LABEL_33;
                }
                v87 = *((_QWORD *)this + 7);
                v88 = *(CContactManager **)(v77 + v87 + 56);
                *((_DWORD *)v88 + 94) = *(_DWORD *)(v77 + v87);
                CContactManager::AddToTouchNode(v88, v101, *(CMILRefCountBase ****)(v77 + *((_QWORD *)this + 7) + 56));
              }
              v89 = *((_QWORD *)this + 7);
              v90 = *(_QWORD *)(v77 + v89 + 56);
              if ( *(_DWORD *)(v77 + v89 + 4) )
              {
                CIndirectTouchVisual::StartEngage(v90);
              }
              else
              {
                CIndirectTouchVisual::StartHover(v90, v77 + v89 + 8, *(unsigned int *)(v77 + v89 + 40));
              }
            }
          }
        }
      }
      v91 = 0LL;
      v102[0] = 0LL;
      v92 = *((_DWORD *)this + 76) - 1;
      if ( v92 < 0 )
      {
        goto LABEL_160;
      }
      v93 = (_QWORD *)((char *)this + 280);
      v94 = 16LL * v92;
      do
      {
        if ( *(_DWORD *)(v94 + *v93) == *((_DWORD *)a2 + 2) )
        {
          v91 = *(CMILRefCountBase **)(v94 + *v93 + 8);
          DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v92);
        }
        v94 -= 16LL;
        --v92;
      }
      while ( v92 >= 0 );
      v102[0] = v91;
      if ( !v91 )
      {
LABEL_160:
        Touch = CreateTouchVisual<CTouchPressHoldVisual>(v101, v102);
        started = Touch;
        if ( Touch < 0 )
        {
          v98 = 590;
          goto LABEL_33;
        }
        v91 = v102[0];
        CContactManager::AddToTouchNode(v95, v101, (CMILRefCountBase ***)v102[0]);
      }
      started = CTouchPressHoldVisual::StartRightTap(v91, (const struct tagPOINT *)((char *)a2 + 12));
      if ( started >= 0 )
      {
        goto LABEL_169;
      }
      CContactManager::RemoveFromTouchNode(v96, v101, (struct CVisualProxy **)v91);
      if ( v91 )
      {
        CBaseObject::Release(v91);
      }
      v98 = 598;
    }
LABEL_28:
    v22 = started;
LABEL_34:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, v98, 0LL);
    goto LABEL_169;
  }
  if ( v11 == 5 )
  {
    if ( (v6 < 0 || *(_BYTE *)(104LL * (unsigned int)v6 + *((_QWORD *)this + 7) + 97))
      && (int)CContactManager::FindStationaryAnimation((__int64)this, *((_DWORD *)a2 + 2), 1) < 0 )
    {
      CContactManager::StartStationaryAnimation((__int64)this, v24, 2u, (POINT *)((char *)a2 + 12), &v104, v101);
    }
  }
  else
  {
    if ( !v11 )
    {
      v100 = (void *)v101;
      v99 = 0LL;
      v12 = 4;
      goto LABEL_168;
    }
    v13 = v11 - 1;
    if ( !v13 )
    {
      v100 = (void *)v101;
      v99 = 0LL;
      goto LABEL_168;
    }
    v14 = (CContactManager *)(unsigned int)(v13 - 1);
    if ( !(_DWORD)v14 )
    {
      if ( (v5 & 0x80000000) == 0 )
      {
        CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
          v14,
          *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
        *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
        Touch = CContactManager::StartPenBarrelVisual(
                  v23,
                  (struct CPenContact *)(*((_QWORD *)this + 11) + 40LL * v5),
                  v101);
        started = Touch;
        if ( Touch < 0 )
        {
          v98 = 460;
          goto LABEL_33;
        }
      }
      v100 = (void *)v101;
      v99 = 0LL;
      v12 = 6;
      goto LABEL_168;
    }
    v15 = (CContactManager *)(unsigned int)((_DWORD)v14 - 1);
    if ( (_DWORD)v15 )
    {
      if ( (_DWORD)v15 == 1 )
      {
        if ( (v5 & 0x80000000) == 0 )
        {
          CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
            v15,
            *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
          *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
          Touch = CContactManager::StartPenBarrelVisual(
                    v16,
                    (struct CPenContact *)(*((_QWORD *)this + 11) + 40LL * v5),
                    v101);
          started = Touch;
          if ( Touch < 0 )
          {
            v98 = 503;
LABEL_33:
            v22 = Touch;
            goto LABEL_34;
          }
        }
        v100 = (void *)v101;
        v99 = 0LL;
        v12 = 7;
LABEL_168:
        CContactManager::StartStationaryAnimation(
          (__int64)this,
          *((_DWORD *)a2 + 2),
          v12,
          (POINT *)((char *)a2 + 12),
          v99,
          (unsigned __int64)v100);
        goto LABEL_169;
      }
LABEL_47:
      started = -2147024809;
      goto LABEL_169;
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      goto LABEL_47;
    }
    CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
      v15,
      *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 8));
    *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 8) = 0LL;
    CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
      v18,
      *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
    *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
    Touch = CreateTouchVisual<CPenPressHoldVisual>(v101, (CBaseObject **)(*((_QWORD *)this + 11) + 16LL + 40LL * v5));
    started = Touch;
    if ( Touch < 0 )
    {
      v98 = 483;
      goto LABEL_33;
    }
    CContactManager::AddToTouchNode(v19, v101, *(CMILRefCountBase ****)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
    started = CPenPressHoldVisual::Start(
                *(CPenPressHoldVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16),
                (const struct tagPOINT *)((char *)a2 + 12));
    if ( started < 0 )
    {
      CContactManager::RemoveFromTouchNode(
        v20,
        v101,
        *(struct CVisualProxy ***)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
      v21 = *(CBaseObject **)(*((_QWORD *)this + 11) + 40LL * v5 + 16);
      if ( v21 )
      {
        CBaseObject::Release(v21);
        *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
      }
      v98 = 490;
      goto LABEL_28;
    }
  }
LABEL_169:
  CContactManager::CleanupFinishedAnimations(this);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)started;
}
