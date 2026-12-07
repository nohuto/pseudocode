/*
 * XREFs of ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 * Callers:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@II_N11W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2W4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall CDS_JOURNAL::_ExtendTopology(struct CCD_TOPOLOGY *this, const struct CDS_JOURNAL::_ENTRY *a2)
{
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v5; // rax
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rax
  struct _KTHREAD **v9; // rbx
  int v10; // eax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v11; // rbx
  unsigned int i; // r13d
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v16; // r14
  int v17; // eax
  char IsPrimaryClonePathByModality; // r13
  unsigned int j; // r14d
  int v20; // eax
  int v21; // edx
  int v22; // r9d
  int v23; // r10d
  int v24; // eax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v25; // r14
  bool v27; // [rsp+60h] [rbp-A0h] BYREF
  bool v28; // [rsp+61h] [rbp-9Fh] BYREF
  bool v29; // [rsp+62h] [rbp-9Eh] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  VIDPN_MGR *v32; // [rsp+78h] [rbp-88h] BYREF
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v33; // [rsp+80h] [rbp-80h] BYREF
  DXGADAPTER *v34; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[144]; // [rsp+A0h] [rbp-60h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v5 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)a2 + 20), &v35);
  v34 = v5;
  v6 = (__int64)v5;
  if ( v5 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, v5, 0LL);
    v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v36, 0LL);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(v6 + 3168);
      if ( v8 )
      {
        v32 = *(VIDPN_MGR **)(v8 + 104);
        v9 = (struct _KTHREAD **)v32;
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v31, (__int64)v32);
        v30 = 0LL;
        v10 = VIDPN_MGR::CreateClientVidPn(v9, &v30);
        v7 = v10;
        if ( v10 >= 0 )
        {
          v11 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v30 + 96);
          v33 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v30 + 96);
          if ( v30 == -96 )
          {
            WdLogSingleEntry4(2LL, v6, *(int *)(v6 + 416), *(unsigned int *)(v6 + 412), *((_QWORD *)this + 8));
            WdLogGlobalForLineNumber = 1345;
            auto_rc<DMMVIDPN>::reset(&v30, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
            v7 = -1073741823;
            goto LABEL_42;
          }
          for ( i = 0; ; ++i )
          {
            v13 = *((_QWORD *)this + 8);
            v14 = v13 ? *(_WORD *)(v13 + 20) : 0;
            if ( i >= v14 )
            {
              break;
            }
            PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
            v16 = PathDescriptor;
            if ( *((_DWORD *)PathDescriptor + 4) == *(_DWORD *)(v6 + 412)
              && *((_DWORD *)PathDescriptor + 5) == *(_DWORD *)(v6 + 416) )
            {
              v17 = VIDPN_MGR::AddPathToVidPnTopology(
                      v32,
                      v11,
                      *((_DWORD *)PathDescriptor + 6),
                      *((_DWORD *)PathDescriptor + 7),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      i,
                      0,
                      D3DKMDT_MCC_ENFORCE);
              v7 = v17;
              if ( v17 < 0 )
              {
                WdLogSingleEntry5(
                  2LL,
                  v17,
                  *((int *)v16 + 5),
                  *((unsigned int *)v16 + 4),
                  *((unsigned int *)v16 + 6),
                  *((unsigned int *)v16 + 7));
                WdLogGlobalForLineNumber = 1374;
                goto LABEL_36;
              }
              v11 = v33;
            }
          }
          IsPrimaryClonePathByModality = 1;
          if ( DMMVIDPNTOPOLOGY::IsTargetInTopology(v11, *((_DWORD *)a2 + 8)) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1380;
          }
          for ( j = 0; j < *(_DWORD *)(*(_QWORD *)(v6 + 3168) + 96LL); ++j )
          {
            if ( !DMMVIDPNTOPOLOGY::IsSourceInTopology(v11, j) )
            {
              v20 = VIDPN_MGR::AddPathToVidPnTopology(
                      v32,
                      v11,
                      j,
                      *((_DWORD *)a2 + 8),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      0xFFFFu,
                      0,
                      D3DKMDT_MCC_ENFORCE);
              v7 = v20;
              if ( v20 != -1071774975 )
              {
                if ( v20 < 0 )
                {
                  WdLogSingleEntry5(
                    2LL,
                    v20,
                    *(int *)(v6 + 416),
                    *(unsigned int *)(v6 + 412),
                    j,
                    *((unsigned int *)a2 + 8));
                  WdLogGlobalForLineNumber = 1416;
                  goto LABEL_36;
                }
                break;
              }
              v11 = v33;
            }
          }
          if ( j >= *(_DWORD *)(*(_QWORD *)(v6 + 3168) + 96LL) )
          {
            auto_rc<DMMVIDPN>::reset(&v30, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
            v7 = -1071774975;
            goto LABEL_42;
          }
          v21 = *((_DWORD *)a2 + 8);
          v29 = 0;
          v28 = 0;
          v27 = 0;
          v7 = IsVirtualizationDisabledForTarget(v6, v21, &v29, &v28, &v27);
          if ( v7 >= 0 )
          {
            v22 = *((_DWORD *)a2 + 10);
            v23 = *((_DWORD *)a2 + 9);
            v33 = 0LL;
            v24 = CCD_TOPOLOGY::AddPathDescriptor(
                    (__int64)this,
                    (__int64 *)((char *)a2 + 20),
                    j,
                    *((_DWORD *)a2 + 8),
                    !v29,
                    !v28,
                    !v27,
                    v23,
                    v22,
                    0,
                    &v33);
            v7 = v24;
            if ( v24 >= 0 )
            {
              v25 = v33;
              LODWORD(v32) = 0;
              if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                          this,
                          (const struct _LUID *)v33 + 2,
                          *((_DWORD *)v33 + 7),
                          (unsigned int *)&v32) >= 0 )
              {
                CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath(this, (unsigned int)v32);
                IsPrimaryClonePathByModality = CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, (unsigned int)v32);
              }
              CDS_JOURNAL::_FillPathDescriptor(v25, a2, IsPrimaryClonePathByModality, 0, (struct DXGADAPTER *)v6);
            }
            else
            {
              WdLogSingleEntry5(2LL, v24, *((int *)a2 + 6), *((unsigned int *)a2 + 5), j, *((unsigned int *)a2 + 8));
              WdLogGlobalForLineNumber = 1461;
            }
          }
          else
          {
            WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 8), v6);
            WdLogGlobalForLineNumber = 1439;
          }
        }
        else
        {
          WdLogSingleEntry5(2LL, v10, v6, *(int *)(v6 + 416), *(unsigned int *)(v6 + 412), *((_QWORD *)this + 8));
          WdLogGlobalForLineNumber = 1333;
        }
LABEL_36:
        auto_rc<DMMVIDPN>::reset(&v30, 0LL);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
      }
      else
      {
        v7 = -1073741637;
        WdLogSingleEntry3(3LL, *((int *)a2 + 6), *((unsigned int *)a2 + 5), -1073741637LL);
        WdLogGlobalForLineNumber = 1316;
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
    goto LABEL_42;
  }
  WdLogSingleEntry4(3LL, (__int64)this, *((_QWORD *)this + 8), *((int *)a2 + 6), *((unsigned int *)a2 + 5));
  WdLogGlobalForLineNumber = 1297;
  v7 = -1073741810;
LABEL_42:
  BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v34);
  return (unsigned int)v7;
}
