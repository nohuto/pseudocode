/*
 * XREFs of ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 * Callers:
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkPrepareModeListCache@@YAJU_LUID@@I@Z
 *     DxgkGetDisplayModeList
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??8@YA_NAEBU_D3DKMT_DISPLAYMODE@@0@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?CreateModeList@ADAPTER_DISPLAY@@QEAAJEPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetCachedModeList@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCrossAdapterView@SESSION_VIEW@@QEBAEXZ
 *     ?MonitorGetMonitorOrientationsFromTarget@@YAJPEAXIPEAK1@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?SetCachedModeList@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     __security_check_cookie
 *     _CombineModeList
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryMonitorTypeLockHeld
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkpGetDisplayModeList(
        struct DXGADAPTER *a1,
        struct COREADAPTERACCESS *a2,
        struct DXGAUTOPUSHLOCK *a3,
        unsigned int *a4,
        struct _D3DKMT_GETDISPLAYMODELIST *a5,
        const struct _D3DKMT_DISPLAYMODE **a6,
        unsigned __int8 *a7)
{
  COREADAPTERACCESS *v7; // rbx
  __int64 *v8; // r14
  char v9; // di
  unsigned __int8 *v10; // rax
  void *v12; // r13
  unsigned int v13; // r12d
  DXGAUTOPUSHLOCK *v14; // rcx
  int CachedModeList; // eax
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // edx
  struct SESSION_VIEW *SessionViewOwner; // r11
  SESSION_VIEW *v21; // r11
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v23; // r11
  __int64 v24; // rcx
  __int64 v25; // r12
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rax
  struct DXGADAPTER *v29; // rdi
  int v30; // eax
  unsigned int *v31; // r9
  int v32; // eax
  char v33; // al
  int DisplayModeList; // eax
  __int64 v35; // rbx
  int v36; // eax
  int ModeList; // eax
  D3DKMT_DISPLAYMODE **p_pModeList; // r14
  UINT *p_ModeCount; // rdi
  int v40; // eax
  D3DKMT_DISPLAYMODE *v41; // rcx
  __int64 v42; // rax
  int v43; // r10d
  unsigned int v44; // r9d
  D3DKMT_DISPLAYMODE *v45; // r8
  int v46; // edx
  __int64 v47; // rcx
  unsigned __int8 *v48; // rbx
  UINT i; // edx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rdx
  int v54; // r8d
  _DWORD *v55; // rax
  int v56; // r8d
  UINT j; // edi
  unsigned __int8 v59; // [rsp+50h] [rbp-B0h]
  _BYTE v60[11]; // [rsp+51h] [rbp-AFh] BYREF
  BOOL v61; // [rsp+5Ch] [rbp-A4h]
  void *v62; // [rsp+60h] [rbp-A0h] BYREF
  DXGAUTOPUSHLOCK *v63; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v64; // [rsp+70h] [rbp-90h]
  COREADAPTERACCESS *v65; // [rsp+78h] [rbp-88h]
  const struct _D3DKMT_DISPLAYMODE **v66; // [rsp+80h] [rbp-80h]
  _D3DKMT_GETDISPLAYMODELIST v67; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v68[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-58h]
  int v70; // [rsp+B0h] [rbp-50h]
  _BYTE v71[144]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = (__int64 *)a6;
  v9 = (char)a4;
  v10 = a7;
  v12 = 0LL;
  v66 = a6;
  v64 = a7;
  v59 = (unsigned __int8)a4;
  v63 = a3;
  v65 = a2;
  while ( 1 )
  {
    *(_QWORD *)&v60[3] = 0LL;
    LOBYTE(v7) = 0;
    v61 = (int)v7;
    v13 = 0;
    v62 = 0LL;
    *v10 = 0;
    if ( v8 )
    {
      *v8 = 0LL;
    }
    if ( (int)MonitorGetMonitorOrientationsFromTarget(
                a1,
                *(unsigned int *)(4032LL * a5->VidPnSourceId + *(_QWORD *)(*((_QWORD *)a1 + 396) + 128LL) + 1072),
                (unsigned int *)&v60[3],
                a4) >= 0 )
    {
      v61 = *(_DWORD *)&v60[3] != 0;
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = v63;
      *((_QWORD *)v63 + 1) = 4032LL * a5->VidPnSourceId + 1128 + *(_QWORD *)(*((_QWORD *)a1 + 396) + 128LL);
      DXGAUTOPUSHLOCK::AcquireShared(v14);
    }
    CachedModeList = ADAPTER_DISPLAY::GetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 396), a5);
    LODWORD(v7) = CachedModeList;
    if ( (int)(CachedModeList + 0x80000000) >= 0 && CachedModeList != -1073741275 )
    {
      WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a1, CachedModeList);
      WdLogGlobalForLineNumber = 5416;
      return (unsigned int)v7;
    }
    if ( CachedModeList == -1073741275 )
    {
      v16 = 0LL;
      v17 = 4032LL * a5->VidPnSourceId;
      v18 = *((_QWORD *)a1 + 396);
      v60[1] = 0;
      v19 = *(_DWORD *)(v17 + *(_QWORD *)(v18 + 128) + 1072);
      if ( v19 != -1 && (int)DxgkQueryMonitorTypeLockHeld(a1, v19, 0LL, 0LL, 0LL, &v60[1], 0LL, 0LL, 0LL, 0LL) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5440;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5440LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
      {
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v63);
      }
      v7 = v65;
      if ( DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)v65 + 11)) )
      {
        COREADAPTERACCESS::Release(v7);
      }
      SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(*((ADAPTER_DISPLAY **)a1 + 396), a5->VidPnSourceId);
      if ( SessionViewOwner
        && *((_DWORD *)SessionViewOwner + 10) > 1u
        && (SESSION_VIEW::IsCrossAdapterView(SessionViewOwner) || v9) )
      {
        PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v21);
        if ( PrimaryDisplaySource == (struct DISPLAY_SOURCE *)(*(_QWORD *)(*((_QWORD *)a1 + 396) + 128LL)
                                                             + 4032LL * a5->VidPnSourceId) )
        {
          v24 = *((_QWORD *)PrimaryDisplaySource + 7);
          v25 = v23 + 48;
          v26 = v24 == v23 + 48;
          v27 = v24 - 56;
          while ( 1 )
          {
            if ( !v26 )
            {
              v16 = v27;
            }
            if ( !v16 )
            {
              break;
            }
            v28 = *(_QWORD *)(v16 + 8);
            v60[0] = 0;
            v29 = *(struct DXGADAPTER **)(v28 + 16);
            v60[2] = 0;
            memset(&v67, 0, sizeof(v67));
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v71, v29, 0LL);
            v69 = 0LL;
            v70 = 0;
            if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
            {
              v32 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v71, 0LL);
              LODWORD(v7) = v32;
              if ( v32 < 0 )
              {
                WdLogSingleEntry2(7LL, (__int64)v29, v32);
                WdLogGlobalForLineNumber = 5497;
                goto LABEL_30;
              }
            }
            else
            {
              v30 = COREADAPTERACCESS::AcquireExclusive((__int64)v71, 1, 0);
              LODWORD(v7) = v30;
              if ( v30 < 0 )
              {
                WdLogSingleEntry2(7LL, (__int64)v29, v30);
                WdLogGlobalForLineNumber = 5512;
LABEL_30:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v68);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v71);
                return (unsigned int)v7;
              }
            }
            if ( (int)MonitorGetMonitorOrientationsFromTarget(
                        v29,
                        *(unsigned int *)(v16 + 1072),
                        (unsigned int *)&v60[3],
                        v31) >= 0 )
            {
              v33 = v61;
              if ( *(_DWORD *)&v60[3] )
              {
                v33 = 1;
              }
              LOBYTE(v61) = v33;
            }
            if ( (int)DxgkQueryMonitorTypeLockHeld(v29, *(_DWORD *)(v16 + 1072), 0LL, 0LL, 0LL, v60, 0LL, 0LL, 0LL, 0LL) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5545;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5545LL, 0LL, 0LL, 0LL, 0LL);
            }
            if ( v60[1] == v60[0] )
            {
              v67.VidPnSourceId = *(_DWORD *)(v16 + 16);
              DisplayModeList = DxgkpGetDisplayModeList(
                                  v29,
                                  (struct COREADAPTERACCESS *)v71,
                                  (struct DXGAUTOPUSHLOCK *)v68,
                                  v59,
                                  &v67,
                                  0LL,
                                  &v60[2]);
              v7 = (COREADAPTERACCESS *)DisplayModeList;
              if ( DisplayModeList < 0 )
              {
                if ( DisplayModeList == -1071775483 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5565;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"Status != STATUS_GRAPHICS_TRY_AGAIN_NOW",
                    5565LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                WdLogSingleEntry3(7LL, (__int64)v29, v67.VidPnSourceId, (__int64)v7);
                WdLogGlobalForLineNumber = 5569;
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v68);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v71);
                v12 = v62;
                goto LABEL_75;
              }
              v7 = (COREADAPTERACCESS *)(int)CombineModeList(
                                               (unsigned int *)&v60[7],
                                               (__int64)&v62,
                                               v67.ModeCount,
                                               (__int64)v67.pModeList,
                                               1);
              if ( v60[2] )
              {
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v67.pModeList);
              }
              if ( (int)v7 < 0 )
              {
                WdLogSingleEntry3(7LL, (__int64)v29, v67.VidPnSourceId, (__int64)v7);
                WdLogGlobalForLineNumber = 5594;
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v68);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v71);
                v12 = v62;
                goto LABEL_75;
              }
            }
            v35 = *(_QWORD *)(v16 + 56);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v68);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v71);
            v16 = 0LL;
            v27 = v35 - 56;
            v26 = v35 == v25;
          }
          v13 = *(_DWORD *)&v60[7];
          v12 = v62;
          v9 = v59;
          v7 = v65;
        }
      }
      if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
      {
        LODWORD(v7) = COREADAPTERACCESS::AcquireShared(v7, 0LL);
        DXGAUTOPUSHLOCK::AcquireExclusive(v63);
      }
      else
      {
        LODWORD(v7) = COREADAPTERACCESS::AcquireExclusive((__int64)v7, 1, 0);
      }
      if ( (int)v7 < 0 )
      {
        WdLogSingleEntry1(7LL, (int)v7);
        WdLogGlobalForLineNumber = 5620;
        goto LABEL_75;
      }
      v36 = ADAPTER_DISPLAY::GetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 396), a5);
      LODWORD(v7) = v36;
      if ( v36 < 0 )
      {
        if ( v36 != -1073741275 )
        {
          WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a1, v36);
          WdLogGlobalForLineNumber = 5633;
          goto LABEL_75;
        }
        ModeList = ADAPTER_DISPLAY::CreateModeList(*((ADAPTER_DISPLAY **)a1 + 396), v9, a5);
        v7 = (COREADAPTERACCESS *)ModeList;
        if ( ModeList >= 0 )
        {
          if ( v13 )
          {
            p_pModeList = &a5->pModeList;
            p_ModeCount = &a5->ModeCount;
            v40 = CombineModeList(&a5->ModeCount, (__int64)&a5->pModeList, v13, (__int64)v12, 1);
            LODWORD(v7) = v40;
            if ( v40 < 0 )
            {
              WdLogSingleEntry3(7LL, (__int64)a1, a5->VidPnSourceId, v40);
              v41 = *p_pModeList;
              WdLogGlobalForLineNumber = 5671;
              *p_ModeCount = 0;
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v41);
              *p_pModeList = 0LL;
              goto LABEL_75;
            }
            *(_DWORD *)&v60[7] = 0;
            if ( *p_ModeCount )
            {
              v42 = 0LL;
              v43 = 0;
              v44 = 0;
              do
              {
                v45 = *p_pModeList;
                v46 = *((_DWORD *)&(*p_pModeList)[v42].Flags + 1);
                v47 = v44;
                v42 = (unsigned int)(v43 + 1);
                v44 = v42;
                *(_DWORD *)&v60[7] = ++v43;
                *((_DWORD *)&v45[v47].Flags + 1) = v46 & 0xFFFFFF7F;
              }
              while ( (unsigned int)v42 < *p_ModeCount );
            }
          }
          v48 = v64;
          *v64 = 1;
          if ( v61 )
          {
            for ( i = 0; i < a5->ModeCount; *((_DWORD *)&a5->pModeList[v50].Flags + 1) &= ~0x80u )
            {
              v50 = i++;
            }
          }
          v51 = ADAPTER_DISPLAY::SetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 396), a5);
          if ( v51 >= 0 )
          {
            *v48 = 0;
          }
          else
          {
            WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a5, v51);
            WdLogGlobalForLineNumber = 5707;
          }
          LODWORD(v7) = 0;
        }
        else
        {
          if ( v9 && ModeList == -1071775483 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5650;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"!ForceCrossAdapterClone || (Status != STATUS_GRAPHICS_TRY_AGAIN_NOW)",
              5650LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry2(7LL, a5->VidPnSourceId, (__int64)v7);
          WdLogGlobalForLineNumber = 5653;
        }
      }
LABEL_75:
      if ( v12 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
        v62 = 0LL;
      }
      v9 = v59;
      v8 = (__int64 *)v66;
    }
    if ( (_DWORD)v7 != -1071775483 )
    {
      break;
    }
    v12 = 0LL;
    if ( v9 )
    {
      return (unsigned int)v7;
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v63);
    }
    v10 = v64;
    if ( *v64 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5738;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!*FreeModeList", 5738LL, 0LL, 0LL, 0LL, 0LL);
      v10 = v64;
    }
    v9 = 1;
    v59 = 1;
  }
  if ( (int)v7 >= 0 )
  {
    if ( v8 )
    {
      v52 = 4032LL * a5->VidPnSourceId;
      v53 = *(_QWORD *)(*((_QWORD *)a1 + 396) + 128LL);
      v54 = *(_DWORD *)(v52 + v53 + 1104);
      if ( v54 != 1 )
      {
        v55 = (_DWORD *)(v53 + v52 + 644);
        *v8 = (__int64)v55;
        if ( v54 == -1 )
        {
          v56 = 1;
          if ( *v55 && v55[1] )
          {
            for ( j = 0; ; ++j )
            {
              v56 = 0;
              if ( j >= a5->ModeCount )
              {
                break;
              }
              if ( operator==(&a5->pModeList[j].Width, *v8, 0LL) )
              {
                *v8 = 0LL;
                v56 = 1;
                break;
              }
            }
          }
          *(_DWORD *)(4032LL * a5->VidPnSourceId + *(_QWORD *)(*((_QWORD *)a1 + 396) + 128LL) + 1104) = v56;
        }
      }
    }
  }
  return (unsigned int)v7;
}
