/*
 * XREFs of ?GetSmartFillRect@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAJJ_NPEAUIImmersiveMonitor@@KKAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@3@Z
 * Callers:
 *     ?CalculateSnapRegion@ColumnSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CalculateSnapRegion@RowSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@1@XZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetDefaultSnapRegionExtents@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAA?AU?$pair@JJ@std@@JIKAEBUCRect@Geometry@@@Z
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpaceForTwoRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@SA_NKKI@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SnapLayoutHelpers::SpanningSmartFillSolverBase::GetSmartFillRect(
        void (__fastcall ***a1)(_QWORD, unsigned int *, __int64),
        signed int a2,
        __int64 a3,
        volatile signed __int32 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8,
        volatile signed __int32 *a9)
{
  volatile signed __int32 **v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int128 v15; // xmm6
  struct IImmersiveMonitor *v16; // rdx
  volatile signed __int32 *v17; // rax
  signed int v18; // ebx
  signed int v19; // esi
  signed int v20; // r13d
  signed int v21; // r14d
  signed int v22; // r15d
  signed int v23; // r12d
  bool i; // zf
  signed int *v25; // rcx
  volatile signed __int32 **v26; // rcx
  signed int *v27; // rcx
  signed int *v28; // rax
  int v29; // eax
  int v30; // edi
  unsigned int v31; // edi
  __int64 v32; // rcx
  void (__fastcall ***v33)(_QWORD, unsigned int *, __int64); // r13
  unsigned int v34; // r14d
  unsigned int v35; // edi
  int v36; // r12d
  int v37; // r15d
  _OWORD *v38; // rax
  _OWORD *v39; // rax
  int v40; // ebx
  int v41; // edi
  int v42; // esi
  int v43; // r14d
  volatile signed __int32 *v44; // rcx
  __int64 v46; // [rsp+20h] [rbp-E0h]
  char v47; // [rsp+40h] [rbp-C0h]
  char v48; // [rsp+41h] [rbp-BFh]
  char v49; // [rsp+42h] [rbp-BEh]
  char v50; // [rsp+43h] [rbp-BDh]
  char v51; // [rsp+44h] [rbp-BCh]
  char v52; // [rsp+45h] [rbp-BBh]
  signed int v53; // [rsp+48h] [rbp-B8h] BYREF
  signed int v54; // [rsp+4Ch] [rbp-B4h] BYREF
  volatile signed __int32 *v55; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v56; // [rsp+58h] [rbp-A8h] BYREF
  int v57; // [rsp+5Ch] [rbp-A4h]
  signed int v58; // [rsp+60h] [rbp-A0h] BYREF
  signed int v59; // [rsp+64h] [rbp-9Ch]
  unsigned int v60[2]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v61; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v62; // [rsp+78h] [rbp-88h] BYREF
  int v63; // [rsp+80h] [rbp-80h]
  int v64; // [rsp+84h] [rbp-7Ch]
  signed int v65; // [rsp+88h] [rbp-78h] BYREF
  char v66; // [rsp+8Ch] [rbp-74h]
  signed int v67; // [rsp+90h] [rbp-70h] BYREF
  char v68; // [rsp+94h] [rbp-6Ch]
  signed int v69; // [rsp+98h] [rbp-68h] BYREF
  char v70; // [rsp+9Ch] [rbp-64h]
  volatile signed __int32 *v71; // [rsp+A0h] [rbp-60h] BYREF
  int v72; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v73; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v74; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v75[2]; // [rsp+C0h] [rbp-40h] BYREF
  int *v76; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v77; // [rsp+D0h] [rbp-30h]
  void **v78; // [rsp+E0h] [rbp-20h] BYREF
  char v79[48]; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 *v80; // [rsp+118h] [rbp+18h]
  void (__fastcall ***v81)(_QWORD, unsigned int *, __int64); // [rsp+120h] [rbp+20h] BYREF
  __int128 v82; // [rsp+130h] [rbp+30h] BYREF
  __int128 v83; // [rsp+140h] [rbp+40h] BYREF
  char v84[16]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v73 = a4;
  v60[0] = a2;
  v81 = a1;
  v76 = a8;
  v74 = a9;
  v55 = 0LL;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v55,
                 &v62)
  + 68) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v62);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v55,
                 &v71)
  + 74) = 616;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v71);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v55,
                 &v61)
  + 75) = 616;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v61);
  if ( v55 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v55 + 2)) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>,wil::err_returncode_policy>::reset(&v55);
  }
  v12 = tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::ensure_data(&v55);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v12 + 2), &v83);
  v78 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v79,
    (struct wil::details::IFailureCallback *)&v78,
    0LL,
    1);
  v80 = v55;
  if ( v55 )
  {
    _InterlockedIncrement(v55 + 80);
  }
  v82 = 0LL;
  v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)a4 + 88LL))(a4, &v82);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1790LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_75;
  }
  v15 = v82;
  *(_OWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v55,
                 &v62)
            + 69) = v15;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v62);
  (**a1)(a1, (unsigned int *)&v58, (__int64)&v82);
  (*a1)[1](a1, v75, (__int64)&v82);
  v57 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor((SnapRectHelpers *)a4, v16);
  v64 = v75[0];
  v63 = v75[1];
  v49 = 0;
  v47 = 0;
  v50 = 0;
  v51 = 0;
  v48 = 0;
  v52 = 0;
  v17 = *(volatile signed __int32 **)a7;
  v77 = (volatile signed __int32 *)(*(_QWORD *)a7 + 8LL * *(_QWORD *)(a7 + 8));
  v18 = v65;
  v19 = v67;
  v20 = v69;
  v21 = (int)v61;
  v22 = v57;
  v23 = v57;
  for ( i = v17 == v77; ; i = v62 + 2 == v77 )
  {
    v62 = v17;
    if ( i )
    {
      break;
    }
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v17 + 48LL))(*(_QWORD *)v17, &v83);
    (**v81)(v81, (unsigned int *)&v53, (__int64)&v83);
    if ( v53 > a2 || a2 > v54 )
    {
      (*v81)[1](v81, (unsigned int *)&v71, (__int64)&v83);
      if ( (int)v71 <= v63 && v64 <= SHIDWORD(v71) )
      {
        if ( v57 + v53 - v58 <= (unsigned int)(2 * v57) )
        {
          v25 = &v54;
          if ( v50 && v20 >= v54 )
          {
            v25 = &v69;
          }
          v70 = 0;
          v20 = *v25;
          v69 = *v25;
          v50 = 1;
        }
        if ( v57 + v54 - v59 <= (unsigned int)(2 * v57) )
        {
          v26 = (volatile signed __int32 **)&v53;
          if ( v51 && v53 >= v21 )
          {
            v26 = &v61;
          }
          BYTE4(v61) = 0;
          v21 = *(_DWORD *)v26;
          LODWORD(v61) = *(_DWORD *)v26;
          v51 = 1;
        }
        if ( v53 <= a2 )
        {
          v28 = &v54;
          if ( v49 && v18 >= v54 )
          {
            v28 = &v65;
          }
          v66 = 0;
          v18 = *v28;
          v65 = *v28;
          v49 = 1;
        }
        else
        {
          v27 = &v53;
          if ( v47 && v53 >= v19 )
          {
            v27 = &v67;
          }
          v68 = 0;
          v19 = *v27;
          v67 = *v27;
          v47 = 1;
        }
      }
    }
    else
    {
      if ( v48 )
      {
        if ( v53 < v23 )
        {
          v23 = v53;
        }
      }
      else
      {
        v23 = v53;
      }
      v48 = 1;
      if ( v52 )
      {
        if ( v22 < v54 )
        {
          v22 = v54;
        }
      }
      else
      {
        v22 = v54;
      }
      v52 = 1;
    }
    v17 = v62 + 2;
  }
  v56 = 0;
  v72 = 0;
  v29 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *, int *))(*(_QWORD *)v73 + 112LL))(
          v73,
          &v56,
          &v72);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1882LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v29);
    v14 = v30;
    goto LABEL_75;
  }
  v31 = v56;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v55,
                 &v73)
  + 73) = v31;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v73);
  if ( v49 )
  {
    if ( !v47 )
    {
      if ( v50 && v20 == v18 && SnapLayoutHelpers::SpanningSmartFillSolverBase::SpaceForTwoRegions(v32, v59 - v18, v56) )
      {
        v19 = v59;
        v33 = v81;
        if ( (int)v60[0] <= v18 + (v59 - v18) / 2 )
        {
          v19 = v18 + (v59 - v18) / 2;
        }
        else
        {
          v18 += (v59 - v18) / 2;
        }
        goto LABEL_66;
      }
      v19 = v59;
    }
    goto LABEL_64;
  }
  if ( v47 )
  {
    if ( v51 && v21 == v19 && SnapLayoutHelpers::SpanningSmartFillSolverBase::SpaceForTwoRegions(v32, v19 - v58, v56) )
    {
      v18 = v58;
      v33 = v81;
      if ( (int)v60[0] <= v19 - (v19 - v58) / 2 )
      {
        v19 -= (v19 - v58) / 2;
      }
      else
      {
        v18 = v19 - (v19 - v58) / 2;
      }
      goto LABEL_66;
    }
    v18 = v58;
LABEL_64:
    v33 = v81;
    goto LABEL_66;
  }
  v33 = v81;
  SnapLayoutHelpers::SpanningSmartFillSolverBase::GetDefaultSnapRegionExtents(v81, v60, v60[0], v56, v46, (__int64)&v82);
  v18 = v60[0];
  v19 = v60[1];
LABEL_66:
  v34 = v18;
  if ( v48 && v23 > v18 )
  {
    v34 = v23;
  }
  v35 = v19;
  if ( v52 && v22 < v19 )
  {
    v35 = v22;
  }
  v36 = v63;
  v37 = v64;
  v38 = (_OWORD *)((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, unsigned int *, __int64), void (__fastcall ****)(_QWORD, unsigned int *, __int64), _QWORD, _QWORD, int, int))(*v33)[2])(
                    v33,
                    &v81,
                    (unsigned int)v18,
                    (unsigned int)v19,
                    v64,
                    v63);
  *(_OWORD *)v76 = *v38;
  v39 = (_OWORD *)((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, unsigned int *, __int64), char *, _QWORD, _QWORD, int, int))(*v33)[2])(
                    v33,
                    v84,
                    v34,
                    v35,
                    v37,
                    v36);
  *(_OWORD *)v74 = *v39;
  v40 = *v76;
  v41 = v76[1];
  v42 = v76[2];
  v43 = v76[3];
  v44 = *tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
           &v55,
           &v74);
  *((_DWORD *)v44 + 76) = v40;
  *((_DWORD *)v44 + 77) = v41;
  *((_DWORD *)v44 + 78) = v42;
  *((_DWORD *)v44 + 79) = v43;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v74);
  if ( v55 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v55 + 2));
  }
  v14 = 0;
LABEL_75:
  tip2::test_watcher<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_watcher<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>((__int64)&v78);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>,wil::err_returncode_policy>(&v55);
  return v14;
}
