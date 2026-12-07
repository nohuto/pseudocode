/*
 * XREFs of ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 * Callers:
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?DivideAndRound@@YA_K_K0@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetMostImportantPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@XZ
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?Remove@?$Set@VDMMVIDPN@@@@QEAAPEAVDMMVIDPN@@QEBV2@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SetPrimaryPath@ADAPTER_DISPLAY@@QEAAXIIW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 *     DpiMiracastHandleDisplayConfigChange
 */

__int64 __fastcall VIDPN_MGR::CacheLastClientCommittedVidPnRef(VIDPN_MGR *this, struct DMMVIDPN *const a2)
{
  int v4; // edi
  int v5; // r13d
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int PathSourceFromTarget; // eax
  char *v11; // rdx
  struct DMMVIDPN *v12; // r14
  char *v13; // r14
  __int64 v14; // rax
  char *v15; // rbx
  struct DMMVIDPNPRESENTPATH *MostImportantPath; // rbx
  int v17; // r9d
  unsigned int v18; // r8d
  int v19; // edx
  char *v20; // rax
  char *v21; // r15
  UINT cx; // r15d
  UINT cy; // r12d
  char *v24; // rax
  struct DMMVIDPNTARGETMODESET *v25; // rax
  DMMVIDPNSOURCEMODE *v26; // r14
  __int64 v27; // rcx
  unsigned __int64 PresentationVSync; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DMMVIDPNTARGETMODESET *v30; // [rsp+70h] [rbp+8h] BYREF
  struct DMMVIDPNTARGETMODESET *v31; // [rsp+78h] [rbp+10h] BYREF

  v4 = 1;
  _InterlockedAdd((volatile signed __int32 *)a2 + 8, 1u);
  v5 = 0;
  if ( Set<DMMVIDPN>::Remove((__int64)this + 136, (__int64)a2) )
  {
    if ( !*((_QWORD *)this + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    *(_QWORD *)(*((_QWORD *)this + 1) + 432LL) = *((_QWORD *)a2 + 17);
    if ( *((_QWORD *)a2 + 17) )
    {
      v7 = *((_DWORD *)this + 138);
      if ( v7 != -1 && DMMVIDPNTOPOLOGY::IsTargetInTopology((struct DMMVIDPN *const)((char *)a2 + 96), v7) )
      {
        if ( !*((_QWORD *)this + 1) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 68;
        }
        v8 = *((_DWORD *)this + 138);
        v9 = *((_QWORD *)this + 1);
        PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget((struct DMMVIDPN *const)((char *)a2 + 96), v8);
        ADAPTER_DISPLAY::SetPrimaryPath(v9, PathSourceFromTarget, v8, 0);
        v4 = 1;
LABEL_13:
        v11 = (char *)a2 + 120;
        v12 = (struct DMMVIDPN *)*((_QWORD *)a2 + 15);
        if ( v12 == (struct DMMVIDPN *const)((char *)a2 + 120) )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = (char *)v12 - 8;
        }
        v14 = *((_QWORD *)a2 + 17);
        v15 = v13;
        if ( v14 == 1 )
        {
          if ( !v13 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5779;
          }
          v4 = 0;
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 12) + 96LL) + 84LL) == 15 )
          {
            v4 = 8;
          }
        }
        else
        {
          if ( v14 != 2 )
          {
            while ( v15 )
            {
              if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 12) + 96LL) + 84LL) == 15 )
              {
                cx = 0;
                cy = 0;
                goto LABEL_50;
              }
              v24 = (char *)*((_QWORD *)v15 + 1);
              v15 = v24 - 8;
              if ( v24 == v11 )
              {
                v15 = 0LL;
              }
            }
            goto LABEL_21;
          }
          v20 = (char *)*((_QWORD *)v13 + 1);
          v21 = v20 - 8;
          if ( v20 == v11 )
          {
            v21 = 0LL;
          }
          if ( !v21 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5789;
          }
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 12) + 96LL) + 84LL) != 15 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v21 + 12) + 96LL) + 84LL) != 15 )
            {
LABEL_21:
              auto_rc<DMMVIDPN>::reset((__int64 *)this + 16, (__int64)a2);
              return 0LL;
            }
            v15 = v21;
          }
          v4 = 2;
          if ( *((_QWORD *)v13 + 11) != *((_QWORD *)v21 + 11) )
          {
            v4 = 4;
          }
        }
        if ( v4 )
        {
          cx = 0;
          cy = 0;
          if ( !v15 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5825;
          }
LABEL_50:
          v25 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v15 + 11));
          v31 = v25;
          v26 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v25 + 18);
          if ( v26 && *((_DWORD *)v26 + 18) != 2 )
          {
            cx = DMMVIDPNSOURCEMODE::GetGraphicsInfo(*((DMMVIDPNSOURCEMODE **)v25 + 18))->PrimSurfSize.cx;
            cy = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v26)->PrimSurfSize.cy;
          }
          v30 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v15 + 12));
          v27 = *((_QWORD *)v30 + 18);
          if ( v27 )
          {
            PresentationVSync = (unsigned __int64)DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v27 + 72));
            v5 = DivideAndRound((unsigned int)PresentationVSync, HIDWORD(PresentationVSync));
          }
          ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
          DpiMiracastHandleDisplayConfigChange(*((_QWORD *)ContainingAdapter + 27), v4, cx, cy, v5);
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v30, 0LL);
          auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v31, 0LL);
        }
        goto LABEL_21;
      }
      MostImportantPath = DMMVIDPNTOPOLOGY::GetMostImportantPath((struct DMMVIDPN *const)((char *)a2 + 96));
      if ( !MostImportantPath )
      {
        goto LABEL_13;
      }
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      v17 = 2;
      v18 = *(_DWORD *)(*((_QWORD *)MostImportantPath + 12) + 24LL);
      v19 = *(_DWORD *)(*((_QWORD *)MostImportantPath + 11) + 24LL);
    }
    else
    {
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      v18 = -1;
      v17 = 3;
      v19 = -1;
    }
    ADAPTER_DISPLAY::SetPrimaryPath(*((_QWORD *)this + 1), v19, v18, v17);
    goto LABEL_13;
  }
  WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
  WdLogGlobalForLineNumber = 5733;
  if ( a2 )
  {
    ReferenceCounted::Release((struct DMMVIDPN *const)((char *)a2 + 24));
  }
  return 3223192323LL;
}
