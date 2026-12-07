/*
 * XREFs of ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 * Callers:
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AddPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEBU_LUID@@IIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1_N22@Z
 *     ?_IsBetterSecondaryTarget@BTL_TOPOLOGY_CONSTRUCTOR@@CA_NAEBVDXGADAPTER@@AEBVDMMVIDEOPRESENTTARGET@@PEBV3@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(
        BTL_TOPOLOGY_CONSTRUCTOR *this,
        char a2,
        const struct _LUID *a3,
        unsigned int a4)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rax
  __int64 v9; // rbx
  int v10; // edi
  VIDPN_MGR *v11; // r15
  int ClientVidPn; // eax
  struct DMMVIDPNTOPOLOGY *v13; // rdi
  unsigned int i; // r14d
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v18; // rsi
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  int v21; // eax
  int v22; // eax
  _QWORD *v23; // rbx
  int *v24; // r13
  _QWORD *v25; // rsi
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rsi
  struct DXGADAPTER *v27; // r14
  int v28; // r10d
  unsigned int v29; // edx
  int IsTargetForceable; // eax
  int v31; // eax
  DMMVIDPNTOPOLOGY *v32; // r10
  unsigned int v33; // eax
  unsigned int v34; // r15d
  unsigned int v35; // ecx
  int v36; // eax
  bool v38; // [rsp+50h] [rbp-B0h] BYREF
  bool v39; // [rsp+51h] [rbp-AFh] BYREF
  bool v40; // [rsp+52h] [rbp-AEh] BYREF
  bool v41; // [rsp+53h] [rbp-ADh] BYREF
  bool v42; // [rsp+54h] [rbp-ACh]
  bool v43; // [rsp+55h] [rbp-ABh]
  bool v44; // [rsp+56h] [rbp-AAh]
  char v45; // [rsp+57h] [rbp-A9h]
  const struct DMMVIDPNSOURCESET **v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+68h] [rbp-98h]
  unsigned int v49; // [rsp+6Ch] [rbp-94h]
  const struct DMMVIDPNSOURCESET **v50; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-80h]
  VIDPN_MGR *v53; // [rsp+88h] [rbp-78h]
  DMMVIDPNTOPOLOGY *v54; // [rsp+90h] [rbp-70h]
  struct DXGADAPTER *v55; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v56; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v57[144]; // [rsp+B0h] [rbp-50h] BYREF

  v49 = a4;
  v45 = a2;
  LOBYTE(v48) = 0;
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a3, &v56);
  v55 = v8;
  v9 = (__int64)v8;
  if ( !v8 )
  {
    WdLogSingleEntry4(3LL, *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 64LL), a3->HighPart, a3->LowPart);
    WdLogGlobalForLineNumber = 1820;
    v10 = -1073741810;
    goto LABEL_75;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v57, v8, 0LL);
  v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v57, 0LL);
  if ( v10 < 0 )
  {
    goto LABEL_74;
  }
  v53 = *(VIDPN_MGR **)(*(_QWORD *)(v9 + 3168) + 104LL);
  v11 = v53;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v47, (__int64)v53);
  v46 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v11, (__int64 *)&v46);
  v10 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    WdLogSingleEntry5(2LL, ClientVidPn, v9, *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), (__int64)this);
    WdLogGlobalForLineNumber = 1847;
    goto LABEL_73;
  }
  v13 = (struct DMMVIDPNTOPOLOGY *)(v46 + 12);
  v50 = v46 + 12;
  if ( v46 == (const struct DMMVIDPNSOURCESET **)-96LL )
  {
    WdLogSingleEntry4(2LL, v9, *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), (__int64)this);
    WdLogGlobalForLineNumber = 1859;
LABEL_8:
    auto_rc<DMMVIDPN>::reset((__int64 *)&v46, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v47 + 40));
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v57);
    v10 = -1073741823;
    goto LABEL_75;
  }
  for ( i = 0; ; ++i )
  {
    v15 = *(_QWORD *)(*(_QWORD *)this + 64LL);
    v16 = v15 ? *(_WORD *)(v15 + 20) : 0;
    if ( i >= v16 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*(CCD_TOPOLOGY **)this, i);
    v18 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 4) == *(_DWORD *)(v9 + 412)
      && *((_DWORD *)PathDescriptor + 5) == *(_DWORD *)(v9 + 416) )
    {
      v19 = *((_DWORD *)PathDescriptor + 6);
      v20 = *((_DWORD *)PathDescriptor + 7);
      v21 = (unsigned __int8)v48;
      if ( v19 == a4 )
      {
        v21 = 1;
      }
      v48 = v21;
      v22 = VIDPN_MGR::AddPathToVidPnTopology(
              v11,
              v13,
              v19,
              v20,
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
              i,
              0,
              D3DKMDT_MCC_IGNORE);
      v10 = v22;
      if ( v22 < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          v22,
          *((int *)v18 + 5),
          *((unsigned int *)v18 + 4),
          *((unsigned int *)v18 + 6),
          *((unsigned int *)v18 + 7));
        WdLogGlobalForLineNumber = 1895;
        goto LABEL_73;
      }
      v13 = (struct DMMVIDPNTOPOLOGY *)v50;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v11 + 15) + 72LL), 1u);
  v23 = (_QWORD *)*((_QWORD *)v11 + 15);
  v24 = 0LL;
  v52 = -1;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v25 = (_QWORD *)v23[3];
  v40 = 0;
  v38 = 0;
  v41 = 0;
  if ( v25 == v23 + 3 )
  {
    NextTarget = 0LL;
  }
  else
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v25 - 1);
  }
  v27 = v55;
  while ( 1 )
  {
    if ( !NextTarget )
    {
      if ( v24 )
      {
        v10 = BTL_TOPOLOGY_CONSTRUCTOR::_AddPathToTopology(
                this,
                (struct _LUID *)((char *)v27 + 412),
                v52,
                v24[6],
                (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)v24[20],
                (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)v24[21],
                v44,
                v43,
                v42);
        goto LABEL_71;
      }
      if ( v23 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v23 + 8));
      }
      auto_rc<DMMVIDPN>::reset((__int64 *)&v46, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v47 + 40));
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v57);
      v10 = -1073741275;
      goto LABEL_75;
    }
    if ( !*((_DWORD *)NextTarget + 23)
      && !DMMVIDPNTOPOLOGY::IsTargetInTopology(v13, *((_DWORD *)NextTarget + 6))
      && v28 != *((_DWORD *)this + 6) )
    {
      break;
    }
LABEL_58:
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v23, NextTarget);
  }
  v10 = IsVirtualizationDisabledForTarget((__int64)v27, v28, &v40, &v38, &v41);
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v27, *((unsigned int *)NextTarget + 6));
    WdLogGlobalForLineNumber = 1946;
    goto LABEL_71;
  }
  if ( (_BYTE)v48 )
  {
    if ( v38 )
    {
      goto LABEL_36;
    }
LABEL_57:
    v13 = (struct DMMVIDPNTOPOLOGY *)v50;
    goto LABEL_58;
  }
  if ( *((_BYTE *)this + 10) && v38 )
  {
    goto LABEL_57;
  }
LABEL_36:
  if ( !*((_QWORD *)NextTarget + 14) )
  {
    if ( !v45 )
    {
      goto LABEL_57;
    }
    v29 = *((_DWORD *)NextTarget + 6);
    v39 = 0;
    IsTargetForceable = DmmIsTargetForceable((__int64)v27, v29, &v39, 0);
    v10 = IsTargetForceable;
    if ( IsTargetForceable < 0 )
    {
      WdLogSingleEntry5(
        2LL,
        IsTargetForceable,
        *((int *)v27 + 104),
        *((unsigned int *)v27 + 103),
        *((unsigned int *)NextTarget + 6),
        *(_QWORD *)(*(_QWORD *)this + 64LL));
      WdLogGlobalForLineNumber = 1977;
      goto LABEL_71;
    }
    if ( !v39 )
    {
      goto LABEL_57;
    }
  }
  if ( !BTL_TOPOLOGY_CONSTRUCTOR::_IsBetterSecondaryTarget(v27, NextTarget, (const struct DMMVIDEOPRESENTTARGET *)v24) )
  {
    goto LABEL_57;
  }
  v51 = 0LL;
  v31 = VIDPN_MGR::CreateVidPnCopyForClient(v11, v46, &v51);
  v10 = v31;
  if ( v31 < 0 )
  {
    WdLogSingleEntry5(2LL, v31, (__int64)v27, *((int *)v27 + 104), *((unsigned int *)v27 + 103), (__int64)this);
    WdLogGlobalForLineNumber = 2005;
    goto LABEL_61;
  }
  v32 = (DMMVIDPNTOPOLOGY *)(v51 + 96);
  v54 = (DMMVIDPNTOPOLOGY *)(v51 + 96);
  if ( v51 == -96 )
  {
    WdLogSingleEntry4(2LL, (__int64)v27, *((int *)v27 + 104), *((unsigned int *)v27 + 103), (__int64)this);
    WdLogGlobalForLineNumber = 2017;
    auto_rc<DMMVIDPN>::reset(&v51, 0LL);
    if ( v23 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v23 + 8));
    }
    goto LABEL_8;
  }
  v33 = v49;
  v34 = 0;
  if ( v49 != -1 )
  {
    v34 = v49;
  }
  while ( 2 )
  {
    if ( v33 == -1 )
    {
      v35 = *(_DWORD *)(*((_QWORD *)v27 + 396) + 96LL);
      v33 = v49;
    }
    else
    {
      v35 = v33 + 1;
    }
    if ( v34 >= v35 )
    {
      goto LABEL_56;
    }
    if ( v33 == -1 && DMMVIDPNTOPOLOGY::IsSourceInTopology(v32, v34) )
    {
LABEL_53:
      v33 = v49;
      ++v34;
      continue;
    }
    break;
  }
  v36 = VIDPN_MGR::AddPathToVidPnTopology(
          v53,
          v32,
          v34,
          *((_DWORD *)NextTarget + 6),
          (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
          0xFFFFu,
          0,
          D3DKMDT_MCC_IGNORE);
  v10 = v36;
  if ( v36 == -1071774975 )
  {
    v32 = v54;
    goto LABEL_53;
  }
  if ( v36 >= 0 )
  {
    v24 = (int *)NextTarget;
    v52 = v34;
    v44 = !v40;
    v43 = !v38;
    v42 = !v41;
LABEL_56:
    auto_rc<DMMVIDPN>::reset(&v51, 0LL);
    v11 = v53;
    goto LABEL_57;
  }
  WdLogSingleEntry5(2LL, v36, *((int *)v27 + 104), *((unsigned int *)v27 + 103), v34, *((unsigned int *)NextTarget + 6));
  WdLogGlobalForLineNumber = 2064;
LABEL_61:
  auto_rc<DMMVIDPN>::reset(&v51, 0LL);
LABEL_71:
  if ( v23 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v23 + 8));
  }
LABEL_73:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v46, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v47 + 40));
LABEL_74:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v57);
LABEL_75:
  BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v55);
  return (unsigned int)v10;
}
