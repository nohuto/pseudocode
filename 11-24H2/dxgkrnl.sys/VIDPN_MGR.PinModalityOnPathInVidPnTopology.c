/*
 * XREFs of ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ??8@YA_NAEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@0@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindBestMatch@DMMVIDPNSOURCEMODESET@@QEAAPEBVDMMVIDPNSOURCEMODE@@IIW4_D3DDDIFORMAT@@W4_D3DKMDT_VIDPN_SOURCE_MODE_TYPE@@@Z
 *     ?FindBestMatch@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 */

__int64 __fastcall VIDPN_MGR::PinModalityOnPathInVidPnTopology(
        struct _KTHREAD **this,
        struct DMMVIDPNTOPOLOGY *const a2,
        const struct _D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH *a3)
{
  DMMVIDPN *Container; // rax
  __int64 v7; // r14
  __int64 v8; // r12
  int v9; // edx
  DMMVIDPNTARGET *SourceFromId; // rax
  struct DMMVIDPNTARGETMODESET *v11; // rax
  int *v12; // rdi
  DMMVIDPNSOURCEMODE **v13; // rbx
  int NumPathsFromSource; // eax
  unsigned int v15; // r15d
  DMMVIDPNSOURCEMODE *v17; // rbp
  struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *v19; // rax
  unsigned int v20; // ebx
  const struct DMMVIDPNSOURCEMODE *BestMatch; // rax
  __int64 v22; // rbp
  int v23; // eax
  DMMVIDPNTARGET *TargetFromId; // rax
  struct DMMVIDPNTARGETMODESET *v25; // rbx
  const struct DMMVIDPNTARGETMODE *v26; // rbp
  int v27; // eax
  unsigned int v28; // r8d
  int v29; // eax
  unsigned __int64 v30; // [rsp+80h] [rbp+8h] BYREF
  struct DMMVIDPNTARGETMODESET *v31; // [rsp+88h] [rbp+10h] BYREF
  DMMVIDPN *v32; // [rsp+90h] [rbp+18h]
  DMMVIDPNTARGETMODESET *v33; // [rsp+98h] [rbp+20h] BYREF

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8334;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8337;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8338;
  }
  Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  v7 = *(unsigned int *)a3;
  v8 = *((unsigned int *)a3 + 1);
  v9 = *(_DWORD *)a3;
  v32 = Container;
  SourceFromId = DMMVIDPN::GetSourceFromId(Container, v9);
  v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(SourceFromId);
  v30 = 0LL;
  v31 = v11;
  v12 = (int *)((char *)a3 + 368);
  v13 = (DMMVIDPNSOURCEMODE **)v11;
  NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(a2, v7, &v30);
  v15 = NumPathsFromSource;
  if ( NumPathsFromSource >= 0 )
  {
    if ( !v30 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8378;
    }
    v17 = v13[18];
    if ( v17 )
    {
      GraphicsInfo = (struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *)DMMVIDPNSOURCEMODE::GetGraphicsInfo(v13[18]);
      if ( !operator==(GraphicsInfo, (_DWORD *)a3 + 92) )
      {
        v19 = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v17);
        WdLogSingleEntry3(2LL, (__int64)v19, (__int64)a3 + 368, v7);
        WdLogGlobalForLineNumber = 8394;
        v20 = -1071774960;
LABEL_20:
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v31, 0LL);
        return v20;
      }
    }
    else
    {
      BestMatch = DMMVIDPNSOURCEMODESET::FindBestMatch(
                    (DMMVIDPNSOURCEMODESET *)v13,
                    *v12,
                    *((_DWORD *)a3 + 93),
                    (enum _D3DDDIFORMAT)*((_DWORD *)a3 + 97),
                    (enum _D3DKMDT_VIDPN_SOURCE_MODE_TYPE)*((_DWORD *)a3 + 91));
      v22 = (__int64)BestMatch;
      if ( !BestMatch )
      {
        WdLogSingleEntry3(2LL, (unsigned int)*v12, *((unsigned int *)a3 + 93), *((int *)a3 + 97));
        WdLogGlobalForLineNumber = 8420;
        ReferenceCounted::Release((ReferenceCounted *)(v13 + 11));
        return 3223192326LL;
      }
      v23 = VIDPN_MGR::PinVidPnSourceMode(
              (VIDPN_MGR *)this,
              (struct DMMVIDPNSOURCEMODESET *const)v13,
              *((_DWORD *)BestMatch + 6),
              1);
      v20 = v23;
      if ( v23 < 0 )
      {
        WdLogSingleEntry3(2LL, v22, v7, v23);
        WdLogGlobalForLineNumber = 8435;
        goto LABEL_20;
      }
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v31, 0LL);
    TargetFromId = DMMVIDPN::GetTargetFromId(v32, v8);
    v33 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(TargetFromId);
    v25 = v33;
    v26 = DMMVIDPNTARGETMODESET::FindBestMatch(v33, (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)a3 + 408));
    if ( v26 )
    {
      v27 = *((_DWORD *)a3 + 120);
      v28 = *((_DWORD *)v26 + 6);
      *((_DWORD *)v26 + 34) = *((_DWORD *)a3 + 121);
      *((_DWORD *)v26 + 33) = v27;
      v29 = VIDPN_MGR::PinVidPnTargetMode((VIDPN_MGR *)this, v25, v28, 1);
      v20 = v29;
      if ( v29 >= 0 )
      {
        v20 = 0;
      }
      else
      {
        WdLogSingleEntry3(2LL, (__int64)v26, v8, v29);
        WdLogGlobalForLineNumber = 8483;
      }
    }
    else
    {
      WdLogSingleEntry4(
        2LL,
        *((unsigned int *)a3 + 105),
        *((unsigned int *)a3 + 106),
        *((unsigned int *)a3 + 107),
        *((unsigned int *)a3 + 108));
      WdLogGlobalForLineNumber = 8465;
      v20 = -1071774970;
    }
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v33, 0LL);
    return v20;
  }
  WdLogSingleEntry3(2LL, (unsigned int)v7, (__int64)a2, NumPathsFromSource);
  WdLogGlobalForLineNumber = 8372;
  if ( v13 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v13 + 11));
  }
  return v15;
}
