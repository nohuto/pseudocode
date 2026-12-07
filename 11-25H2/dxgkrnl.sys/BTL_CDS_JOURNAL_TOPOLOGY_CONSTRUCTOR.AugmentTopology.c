/*
 * XREFs of ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 * Callers:
 *     ?ApplyCdsjToPathModality@CDS_JOURNAL@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AugmentVidPnTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@II_N11W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2W4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DisableDWMCloneAndDWMVirtualMode@CCD_TOPOLOGY@@QEAAJPEAU_LUID@@I@Z
 *     ?FillPathDescriptor@CDS_JOURNAL@@SAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBUD3DKMT_AUGMENT_CDSJ@@_N2PEAVDXGADAPTER@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveCloneGroupByModality@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology(
        struct CCD_TOPOLOGY *this,
        struct D3DKMT_AUGMENT_CDSJ *a2,
        bool a3)
{
  unsigned int v3; // edi
  unsigned int i; // ebx
  __int64 v7; // rax
  struct _LUID *v8; // r13
  unsigned __int16 v9; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v10; // r15
  const struct _LUID *v11; // rdx
  int v12; // r8d
  _DWORD *v13; // rcx
  struct DXGADAPTER *v14; // r8
  __int64 v15; // r9
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v18; // rax
  __int64 v19; // rbx
  int v20; // r15d
  __int64 v21; // rax
  struct _KTHREAD **v22; // r15
  int v23; // eax
  struct DMMVIDPNTOPOLOGY *v24; // r15
  unsigned int v25; // r12d
  char j; // r13
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v30; // r13
  int v31; // eax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v32; // rcx
  __int64 v33; // rbx
  int v34; // edx
  int v35; // r9d
  int v36; // r8d
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v37; // r12
  struct DXGADAPTER *v38; // r8
  __int64 v39; // r9
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v40; // [rsp+38h] [rbp-C8h]
  int v41; // [rsp+40h] [rbp-C0h]
  bool v42; // [rsp+60h] [rbp-A0h] BYREF
  bool v43; // [rsp+61h] [rbp-9Fh] BYREF
  bool v44; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned int v45; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v48; // [rsp+78h] [rbp-88h] BYREF
  struct DXGADAPTER *v49; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v50; // [rsp+88h] [rbp-78h] BYREF
  struct DMMVIDPNTOPOLOGY *v51; // [rsp+90h] [rbp-70h]
  _BYTE v52[144]; // [rsp+A0h] [rbp-60h] BYREF

  *((_DWORD *)a2 + 4) = -1;
  v3 = 0;
  v42 = a3;
  *((_DWORD *)a2 + 5) = -2;
  *((_DWORD *)a2 + 6) = -2;
  if ( (*(_DWORD *)a2 & 8) != 0 )
  {
    CCD_TOPOLOGY::DisableDWMCloneAndDWMVirtualMode(this, (struct _LUID *)((char *)a2 + 4), *((_DWORD *)a2 + 3));
  }
  for ( i = 0; ; ++i )
  {
    v7 = *((_QWORD *)this + 8);
    v45 = i;
    v8 = (struct _LUID *)((char *)a2 + 4);
    if ( v7 )
    {
      v9 = *(_WORD *)(v7 + 20);
    }
    else
    {
      v9 = 0;
    }
    if ( i >= v9 )
    {
      if ( !v42 )
      {
        return 3223192377LL;
      }
      Global = DXGGLOBAL::GetGlobal();
      v18 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *v8, &v50);
      v49 = v18;
      v19 = (__int64)v18;
      if ( !v18 )
      {
        WdLogSingleEntry4(3LL, (__int64)this, *((_QWORD *)this + 8), *((int *)a2 + 2), v8->LowPart);
        WdLogGlobalForLineNumber = 148;
        v20 = -1073741810;
LABEL_48:
        BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v49);
        return (unsigned int)v20;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v52, v18, 0LL);
      v20 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v52, 0LL);
      if ( v20 >= 0 )
      {
        v21 = *(_QWORD *)(v19 + 3168);
        if ( !v21 )
        {
          WdLogSingleEntry3(3LL, *((int *)a2 + 2), v8->LowPart, -1073741637LL);
          WdLogGlobalForLineNumber = 165;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
          BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v49);
          return 3221225659LL;
        }
        v48 = *(struct D3DKMT_PATHMODALITY_DESCRIPTOR **)(v21 + 104);
        v22 = (struct _KTHREAD **)v48;
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v47, (__int64)v48);
        v46 = 0LL;
        v23 = VIDPN_MGR::CreateClientVidPn(v22, &v46);
        v20 = v23;
        if ( v23 >= 0 )
        {
          v24 = (struct DMMVIDPNTOPOLOGY *)(v46 + 96);
          v51 = (struct DMMVIDPNTOPOLOGY *)(v46 + 96);
          if ( v46 == -96 )
          {
            WdLogSingleEntry5(
              2LL,
              v19,
              *(int *)(v19 + 416),
              *(unsigned int *)(v19 + 412),
              (__int64)this,
              *((_QWORD *)this + 8));
            WdLogGlobalForLineNumber = 195;
            auto_rc<DMMVIDPN>::reset(&v46, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v47 + 40));
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
            v20 = -1073741823;
            goto LABEL_48;
          }
          v25 = 0;
          v45 = 0;
          for ( j = 1; ; j = 1 )
          {
            v27 = *((_QWORD *)this + 8);
            v28 = v27 ? *(_WORD *)(v27 + 20) : 0;
            if ( v25 >= v28 )
            {
              break;
            }
            PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, v25);
            v30 = PathDescriptor;
            if ( *((_DWORD *)PathDescriptor + 4) == *(_DWORD *)(v19 + 412)
              && *((_DWORD *)PathDescriptor + 5) == *(_DWORD *)(v19 + 416) )
            {
              v31 = VIDPN_MGR::AddPathToVidPnTopology(
                      v48,
                      v24,
                      *((_DWORD *)PathDescriptor + 6),
                      *((_DWORD *)PathDescriptor + 7),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      v25,
                      0,
                      D3DKMDT_MCC_IGNORE);
              v20 = v31;
              if ( v31 < 0 )
              {
                WdLogSingleEntry5(
                  2LL,
                  v31,
                  *((int *)v30 + 5),
                  *((unsigned int *)v30 + 4),
                  *((unsigned int *)v30 + 6),
                  *((unsigned int *)v30 + 7));
                WdLogGlobalForLineNumber = 224;
                goto LABEL_46;
              }
              v24 = v51;
            }
            v45 = ++v25;
          }
          v20 = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::_AugmentVidPnTopology(v24, a2);
          if ( v20 >= 0 )
          {
            v32 = v48;
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v48 + 15) + 72LL), 1u);
            v33 = *((_QWORD *)v32 + 15);
            v34 = *((_DWORD *)a2 + 4);
            v42 = 0;
            v44 = 0;
            v43 = 0;
            v20 = IsVirtualizationDisabledForTarget((__int64)v49, v34, &v42, &v44, &v43);
            if ( v20 >= 0 )
            {
              v41 = *((_DWORD *)a2 + 6);
              v35 = *((_DWORD *)a2 + 4);
              v40 = *((_DWORD *)a2 + 5);
              v36 = *((_DWORD *)a2 + 3);
              v48 = 0LL;
              v20 = CCD_TOPOLOGY::AddPathDescriptor(
                      (__int64)this,
                      (__int64 *)((char *)a2 + 4),
                      v36,
                      v35,
                      !v42,
                      !v44,
                      !v43,
                      v40,
                      v41,
                      0,
                      &v48);
              if ( v20 >= 0 )
              {
                v37 = v48;
                if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                            this,
                            (const struct _LUID *)v48 + 2,
                            *((_DWORD *)v48 + 7),
                            &v45) >= 0 )
                {
                  CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath(this, v45);
                  j = CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v45);
                }
                LOBYTE(v38) = j;
                CDS_JOURNAL::FillPathDescriptor(v37, a2, v38, v39, v49);
              }
            }
            else
            {
              WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 4), *((int *)a2 + 2), *((unsigned int *)a2 + 1));
              WdLogGlobalForLineNumber = 250;
            }
            if ( v33 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v33 + 64));
            }
          }
        }
        else
        {
          WdLogSingleEntry5(
            2LL,
            v23,
            *(int *)(v19 + 416),
            *(unsigned int *)(v19 + 412),
            (__int64)this,
            *((_QWORD *)this + 8));
          WdLogGlobalForLineNumber = 182;
        }
LABEL_46:
        auto_rc<DMMVIDPN>::reset(&v46, 0LL);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v47 + 40));
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
      goto LABEL_48;
    }
    v10 = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    if ( CCD_TOPOLOGY::IsMatchingSource(v10, (const struct _LUID *)((char *)a2 + 4), *((_DWORD *)a2 + 3)) )
    {
      break;
    }
  }
  v13 = (_DWORD *)*((_QWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = *((_DWORD *)v10 + 7);
  *((_DWORD *)a2 + 5) = *((_DWORD *)v10 + 22);
  *((_DWORD *)a2 + 6) = *((_DWORD *)v10 + 23);
  if ( v13 )
  {
    if ( (v13[18] & 0x180000) != 0x180000 || v13[43] || v13[44] )
    {
      if ( !CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, i) )
      {
        return 3223192371LL;
      }
      LOBYTE(v14) = 1;
      CDS_JOURNAL::FillPathDescriptor(v10, a2, v14, v15, 0LL);
    }
    else
    {
      return (unsigned int)CCD_TOPOLOGY::RemoveCloneGroupByModality(this, v11, v12);
    }
  }
  return v3;
}
