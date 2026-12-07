/*
 * XREFs of ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_AugmentVidPnTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?AddPath@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@W4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@G@Z
 *     ??1?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDMMVIDPNPRESENTPATH@@UEAAPEAXI@Z
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDPN_MGR::AddPathToVidPnTopology(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3,
        unsigned int a4,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE a5,
        unsigned __int16 a6,
        char a7,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a8)
{
  __int64 v8; // rbp
  __int64 v10; // r12
  DMMVIDPN *Container; // r13
  _QWORD *v13; // rcx
  __int64 v14; // r14
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rsi
  _QWORD *v18; // rax
  __int64 result; // rax
  struct DMMVIDPNTOPOLOGY *v20; // r9
  struct DMMVIDPNTOPOLOGY *v21; // rdx
  char *v22; // rcx
  unsigned int v23; // r15d
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DMMVIDPNTARGET *TargetFromId; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  char *v30; // rax
  __int64 v31; // rax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v32; // ebx
  int v33; // ecx
  int v34; // eax
  DMMVIDPNPRESENTPATH *v35; // rax
  DMMVIDPNPRESENTPATH *v36; // rbx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rsi
  _QWORD *v41; // rax
  DMMVIDPNPRESENTPATH *(__fastcall **v42)(DMMVIDPNPRESENTPATH *, char); // rax
  DMMVIDPNPRESENTPATH *(__fastcall *v43)(DMMVIDPNPRESENTPATH *, char); // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  DMMVIDPNPRESENTPATH *v50; // [rsp+78h] [rbp+10h] BYREF

  v8 = a4;
  v10 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2629;
  }
  Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  v50 = 0LL;
  v13 = (_QWORD *)(*((_QWORD *)Container + 38) + 24LL);
  if ( (_QWORD *)*v13 != v13 )
  {
    v14 = *v13 - 8LL;
    while ( v14 )
    {
      if ( *(_DWORD *)(v14 + 24) == (_DWORD)v10 )
      {
        v16 = (_QWORD *)(*((_QWORD *)Container + 39) + 24LL);
        if ( (_QWORD *)*v16 == v16 || (v17 = *v16 - 8LL, *v16 == 8LL) )
        {
LABEL_15:
          WdLogSingleEntry2(2LL, v8, (__int64)a2);
          WdLogGlobalForLineNumber = 2658;
          return 3223192325LL;
        }
        else
        {
          while ( *(_DWORD *)(v17 + 24) != (_DWORD)v8 )
          {
            v18 = *(_QWORD **)(v17 + 8);
            v17 = (__int64)(v18 - 1);
            if ( v18 == v16 )
            {
              v17 = 0LL;
            }
            if ( !v17 )
            {
              goto LABEL_15;
            }
          }
          v20 = (struct DMMVIDPNTOPOLOGY *const)((char *)a2 + 24);
          v21 = (struct DMMVIDPNTOPOLOGY *)*((_QWORD *)a2 + 3);
          v22 = 0LL;
          if ( v21 != (struct DMMVIDPNTOPOLOGY *const)((char *)a2 + 24) )
          {
            v22 = (char *)v21 - 8;
          }
          while ( 1 )
          {
            if ( !v22 )
            {
              if ( v21 == v20 || v21 == (struct DMMVIDPNTOPOLOGY *)8 )
              {
                *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, v21) + 24) = a2;
                WdLogGlobalForLineNumber = 195;
              }
              else
              {
                v31 = WdLogNewEntry5_WdTrace(0LL, v21);
                *(_QWORD *)(v31 + 24) = v10;
                *(_QWORD *)(v31 + 32) = a2;
                WdLogGlobalForLineNumber = 187;
              }
              goto LABEL_34;
            }
            if ( *(_DWORD *)(*((_QWORD *)v22 + 11) + 24LL) == (_DWORD)v10 )
            {
              break;
            }
            v30 = (char *)*((_QWORD *)v22 + 1);
            v22 = v30 - 8;
            if ( v30 == (char *)v20 )
            {
              v22 = 0LL;
            }
          }
          v23 = *(_DWORD *)(*((_QWORD *)v22 + 12) + 24LL);
          if ( !RtlIsMultiSessionSku() )
          {
            if ( !g_OSTestSigningEnabled
              || (v25 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(this) + 111), (v25 & 8) == 0) )
            {
              v45 = WdLogNewEntry5_WdTrace(v25, v24);
              *(_QWORD *)(v45 + 24) = v8;
              *(_QWORD *)(v45 + 32) = 1LL;
              WdLogGlobalForLineNumber = 2697;
              auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>(&v50);
              return 3223192321LL;
            }
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v17 + 96) + 556LL) & 0x100) != 0 )
          {
            v44 = WdLogNewEntry5_WdTrace(v25, v24);
            *(_QWORD *)(v44 + 24) = v8;
            *(_QWORD *)(v44 + 32) = 2LL;
            WdLogGlobalForLineNumber = 2705;
            return 3223192321LL;
          }
          TargetFromId = DMMVIDPN::GetTargetFromId(Container, v23);
          if ( !TargetFromId )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2715;
            return 3223192325LL;
          }
          if ( (*(_DWORD *)(*((_QWORD *)TargetFromId + 12) + 556LL) & 0x100) != 0 )
          {
            v29 = (_QWORD *)WdLogNewEntry5_WdTrace(v28, v27);
            v29[3] = v23;
            v29[4] = v8;
            v29[5] = 3LL;
            WdLogGlobalForLineNumber = 2725;
            return 3223192321LL;
          }
LABEL_34:
          v32 = a5;
          if ( a5 != 255 )
          {
            goto LABEL_38;
          }
          v33 = *((_DWORD *)a2 + 49);
          v32 = D3DKMDT_VPPI_PRIMARY;
          v34 = 1;
          if ( (v33 & 1) == 0 )
          {
            goto LABEL_38;
          }
          do
          {
            ++v32;
            v34 *= 2;
          }
          while ( (v34 & v33) != 0 );
          if ( v32 > 32 )
          {
            WdLogSingleEntry2(2LL, 32LL, (__int64)a2);
            WdLogGlobalForLineNumber = 295;
            v48 = WdLogNewEntry5_WdTrace(v47, v46);
            *(_QWORD *)(v48 + 24) = a2;
            *(_QWORD *)(v48 + 32) = -1071774892LL;
            result = 3223192404LL;
            WdLogGlobalForLineNumber = 2744;
          }
          else
          {
LABEL_38:
            v35 = (DMMVIDPNPRESENTPATH *)operator new(0xC0uLL, 0x4E506456u, POOL_FLAG_PAGED);
            if ( v35 )
            {
              v36 = DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
                      v35,
                      (struct DMMVIDPNSOURCE *)v14,
                      (struct DMMVIDPNTARGET *)v17,
                      v32,
                      a6);
            }
            else
            {
              v36 = 0LL;
            }
            v50 = v36;
            if ( v36 )
            {
              if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v36 + 7))((__int64)v36 + 56) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2771;
              }
              v37 = VIDPN_MGR::_AddPathToVidPnTopology((ADAPTER_DISPLAY **)this, a2, v36, (unsigned int)a8, a7);
              v40 = v37;
              if ( v37 >= 0 )
              {
                return 0LL;
              }
              else
              {
                v41 = (_QWORD *)WdLogNewEntry5_WdTrace(v39, v38);
                v41[3] = v10;
                v41[4] = v8;
                v41[5] = a2;
                v41[6] = v40;
                v42 = *(DMMVIDPNPRESENTPATH *(__fastcall ***)(DMMVIDPNPRESENTPATH *, char))v36;
                WdLogGlobalForLineNumber = 2785;
                v43 = *v42;
                if ( v43 == DMMVIDPNPRESENTPATH::`scalar deleting destructor' )
                {
                  DMMVIDPNPRESENTPATH::`scalar deleting destructor'(v36, 1);
                }
                else
                {
                  v43(v36, 1);
                }
                return (unsigned int)v40;
              }
            }
            else
            {
              WdLogSingleEntry0(6LL);
              result = 3221225495LL;
              WdLogGlobalForLineNumber = 2765;
            }
          }
        }
        return result;
      }
      v15 = *(_QWORD **)(v14 + 8);
      v14 = (__int64)(v15 - 1);
      if ( v15 == v13 )
      {
        v14 = 0LL;
      }
    }
  }
  WdLogSingleEntry2(2LL, v10, (__int64)a2);
  result = 3223192324LL;
  WdLogGlobalForLineNumber = 2644;
  return result;
}
