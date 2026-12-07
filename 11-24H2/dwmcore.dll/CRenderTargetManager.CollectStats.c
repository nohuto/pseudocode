/*
 * XREFs of ?CollectStats@CRenderTargetManager@@QEAAIPEAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@Z
 * Callers:
 *     ?ConfirmCompositionFrame@CComposition@@IEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEAPEAVIRenderTarget@@@?$vector@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVIRenderTarget@@@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@_J@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@std@@V?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@0@0V12@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@PEAVIRenderTarget@@V?$buffer_impl@PEAVIRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GetStats@CDDisplayRenderTarget@@UEAA_N_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 *     ?GetStats@CTargetStats@@QEAAX_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 *     ?GetTargetId@CDDisplayRenderTarget@@UEBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?GetTargetId@CDDisplayRenderTarget@@WEI@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?GetTargetId@CLegacyRenderTarget@@WEI@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     __security_check_cookie
 *     __std_find_trivial_8
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

unsigned __int64 __fastcall CRenderTargetManager::CollectStats(
        CRenderTargetManager *this,
        struct tagCOMPOSITION_TARGET_ID_AND_STATS **a2)
{
  int v2; // r12d
  unsigned __int64 v4; // r13
  __int64 v5; // rcx
  unsigned __int64 v6; // r15
  char (__fastcall *v7)(CDDisplayRenderTarget *, LARGE_INTEGER, struct tagCOMPOSITION_TARGET_STATS_2 *); // rax
  CDDisplayRenderTarget *v8; // rcx
  const struct tagCOMPOSITION_TARGET_ID *(__fastcall *v9)(__int64); // rax
  const struct tagCOMPOSITION_TARGET_ID *TargetId; // rax
  detail::liberal_expansion_policy *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  CDDisplayRenderTarget **v21; // rdi
  int (__fastcall ****v22)(_QWORD, GUID *, __int64 *); // r13
  int (__fastcall ****v23)(_QWORD, GUID *, __int64 *); // r15
  __int64 *v24; // rcx
  __int64 *v25; // rdx
  struct tagCOMPOSITION_TARGET_ID_AND_STATS *v26; // rcx
  unsigned __int64 result; // rax
  CDDisplayRenderTarget *v28; // rbx
  const __m128i *v29; // rcx
  int (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // rdi
  char (__fastcall *v31)(CDDisplayRenderTarget *, LARGE_INTEGER, struct tagCOMPOSITION_TARGET_STATS_2 *); // rax
  CDDisplayRenderTarget *v32; // rcx
  const struct tagCOMPOSITION_TARGET_ID *(__fastcall *v33)(__int64); // rax
  const struct tagCOMPOSITION_TARGET_ID *v34; // rax
  unsigned __int64 v35; // r11
  __int64 v36; // rdx
  unsigned __int64 v37; // r9
  signed __int64 v38; // rdx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r10
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  signed __int64 v45; // rdi
  __int64 v46; // rax
  _QWORD *i; // rbx
  _QWORD *v48; // rdx
  CDDisplayRenderTarget *v49; // rcx
  char Stats; // al
  int (__fastcall ***v51)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v52; // rcx
  const void *v53; // rbx
  signed __int64 v54; // rsi
  __int64 v55; // rax
  struct CComposition *v56; // r8
  int v57; // ecx
  __m128i *trivial_8; // rax
  __m128i *v59; // r8
  __int64 v60; // r9
  unsigned __int64 v61; // r10
  unsigned __int64 v62; // rdi
  LPVOID v63; // rax
  __int64 v64; // r8
  const void *v65; // rdx
  LPVOID v66; // rbx
  CRenderTargetManager *v67; // rcx
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rsi
  LPVOID v70; // rax
  __int64 v71; // r8
  const void *v72; // rdx
  LPVOID v73; // rbx
  CRenderTargetManager *v74; // rcx
  unsigned __int64 v75; // [rsp+20h] [rbp-E0h] BYREF
  int v76; // [rsp+28h] [rbp-D8h]
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v78; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+60h] [rbp-A0h] BYREF
  int (__fastcall ***v81)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  struct tagCOMPOSITION_TARGET_ID_AND_STATS **v82; // [rsp+70h] [rbp-90h]
  __int128 v83; // [rsp+80h] [rbp-80h] BYREF
  __int64 v84; // [rsp+90h] [rbp-70h]
  __int128 v85; // [rsp+A0h] [rbp-60h]
  __int128 v86; // [rsp+B0h] [rbp-50h]
  __int128 v87; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v88; // [rsp+D0h] [rbp-30h]
  __int128 v89; // [rsp+E0h] [rbp-20h]
  __int128 v90; // [rsp+F0h] [rbp-10h]
  __int128 v91; // [rsp+100h] [rbp+0h]
  __int64 v92; // [rsp+110h] [rbp+10h]

  v82 = a2;
  LOBYTE(v2) = 0;
  PerformanceCount.QuadPart = 0LL;
  v76 = v2;
  QueryPerformanceCounter(&PerformanceCount);
  v4 = 0xEEEEEEEEEEEEEEEFuLL;
  if ( 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 3) )
  {
    *((_QWORD *)this + 24) -= 8 * ((__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 3);
  }
  v5 = *(_QWORD *)this;
  v92 = 0LL;
  v6 = (unsigned __int64)CDDisplayRenderTarget::GetTargetId;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  if ( v5 )
  {
    v7 = *(char (__fastcall **)(CDDisplayRenderTarget *, LARGE_INTEGER, struct tagCOMPOSITION_TARGET_STATS_2 *))(*(_QWORD *)v5 + 136LL);
    if ( v7 == CDDisplayRenderTarget::GetStats )
    {
      CTargetStats::GetStats(
        (CTargetStats *)(v5 + 32992),
        PerformanceCount,
        (struct tagCOMPOSITION_TARGET_STATS_2 *)&v87);
LABEL_6:
      v8 = (CDDisplayRenderTarget *)(*(_QWORD *)this + 8LL);
      v9 = *(const struct tagCOMPOSITION_TARGET_ID *(__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL);
      if ( v9 == CLegacyRenderTarget::GetTargetId )
      {
        TargetId = CLegacyRenderTarget::GetTargetId((__int64)v8);
      }
      else
      {
        if ( v9 != CDDisplayRenderTarget::GetTargetId )
        {
          goto LABEL_86;
        }
        TargetId = CDDisplayRenderTarget::GetTargetId((__int64)v8);
      }
      while ( 1 )
      {
        v12 = *((_QWORD *)this + 24);
        v13 = *((_QWORD *)this + 25);
        v14 = *((_QWORD *)this + 23);
        v85 = *(_OWORD *)TargetId;
        *(_QWORD *)&v86 = *((_QWORD *)TargetId + 2);
        DWORD2(v86) = *((_DWORD *)TargetId + 6);
        v2 = (unsigned __int8)v2;
        if ( (_DWORD)v87 )
        {
          v2 = 1;
        }
        v6 = v4 * ((v12 - v14) >> 3);
        v76 = v2;
        if ( v4 * ((v13 - v12) >> 3) )
        {
          break;
        }
        if ( v6 + 1 >= v6 )
        {
          v62 = detail::liberal_expansion_policy::expand(v11, v4 * ((v13 - v14) >> 3), v6 + 1);
          v63 = operator new[](saturated_mul(v62, 0x78uLL));
          v64 = *((_QWORD *)this + 24);
          v65 = (const void *)*((_QWORD *)this + 23);
          *(_QWORD *)&v78 = v63;
          *((_QWORD *)&v78 + 1) = v6;
          v66 = v63;
          v79 = 0LL;
          v83 = v78;
          v84 = 0LL;
          std::uninitialized_move<std::move_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>,stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>>(
            (__int64)&v78,
            v65,
            v64,
            &v83);
          v67 = (CRenderTargetManager *)*((_QWORD *)this + 23);
          *((_QWORD *)this + 23) = v66;
          if ( v67 == (CRenderTargetManager *)((char *)this + 208) )
          {
            v67 = 0LL;
          }
          operator delete(v67);
          v14 = *((_QWORD *)this + 23);
          v12 = v14 + 120 * v6;
          *((_QWORD *)this + 24) = v12;
          *((_QWORD *)this + 25) = v14 + 120 * v62;
          break;
        }
LABEL_85:
        v9 = (const struct tagCOMPOSITION_TARGET_ID *(__fastcall *)(__int64))std::_Xoverflow_error((__int64)"overflow");
        __debugbreak();
LABEL_86:
        if ( v9 == (const struct tagCOMPOSITION_TARGET_ID *(__fastcall *)(__int64))v6 )
        {
          TargetId = CDDisplayRenderTarget::GetTargetId(v8);
        }
        else
        {
          TargetId = (const struct tagCOMPOSITION_TARGET_ID *)((__int64 (*)(void))v9)();
        }
      }
      v15 = v4 * ((v12 - v14) >> 3);
      v16 = v15 - v6;
      v17 = v14 + 120 * v15;
      if ( !v17 )
      {
        goto LABEL_28;
      }
      v18 = v4 * ((v12 - v14) >> 3) - v6;
      if ( v16 > 1 )
      {
        v18 = 1LL;
      }
      v19 = v12 - 120 * v18;
      if ( v12 != v19 )
      {
        v60 = v12 - 120;
        *(_OWORD *)v17 = *(_OWORD *)v60;
        *(_OWORD *)(v17 + 16) = *(_OWORD *)(v60 + 16);
        *(_OWORD *)(v17 + 32) = *(_OWORD *)(v60 + 32);
        *(_OWORD *)(v17 + 48) = *(_OWORD *)(v60 + 48);
        *(_OWORD *)(v17 + 64) = *(_OWORD *)(v60 + 64);
        *(_OWORD *)(v17 + 80) = *(_OWORD *)(v60 + 80);
        *(_OWORD *)(v17 + 96) = *(_OWORD *)(v60 + 96);
        *(_QWORD *)(v17 + 112) = *(_QWORD *)(v60 + 112);
        if ( v60 != v19 )
        {
          goto LABEL_28;
        }
      }
      if ( v16 > 1 )
      {
        if ( v15 && (!v14 || v15 < 0) )
        {
          goto LABEL_28;
        }
        *((_QWORD *)&v78 + 1) = v15;
        v79 = v15;
        *(_QWORD *)&v78 = v14;
        v45 = 120 * v15 - 120 * v6 - 120;
        v46 = std::_Get_unwrapped_n<stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *> &,__int64>(
                &v78,
                0x1111111111111111LL * (v45 >> 3));
        memmove_0((void *)(v46 - v45), (const void *)(v14 + 120 * v6), v45);
      }
      *((_QWORD *)this + 24) += 120LL;
      v20 = 120 * v6;
      *(_OWORD *)(v20 + v14) = v85;
      *(_OWORD *)(v20 + v14 + 16) = v86;
      *(_OWORD *)(v20 + v14 + 32) = v87;
      *(_OWORD *)(v20 + v14 + 48) = v88;
      *(_OWORD *)(v20 + v14 + 64) = v89;
      *(_OWORD *)(v20 + v14 + 80) = v90;
      *(_OWORD *)(v20 + v14 + 96) = v91;
      *(_QWORD *)(v20 + v14 + 112) = v92;
      goto LABEL_19;
    }
    if ( (char *)v7 == (char *)CLegacyRenderTarget::GetStats )
    {
      CTargetStats::GetStats(
        (CTargetStats *)(v5 + 32976),
        PerformanceCount,
        (struct tagCOMPOSITION_TARGET_STATS_2 *)&v87);
      goto LABEL_6;
    }
    if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v7)(
           (CDDisplayRenderTarget *)v5,
           (LARGE_INTEGER)PerformanceCount.QuadPart,
           (struct tagCOMPOSITION_TARGET_STATS_2 *)&v87) )
    {
      goto LABEL_6;
    }
  }
LABEL_19:
  *((_BYTE *)this + 744) = 1;
  v21 = (CDDisplayRenderTarget **)*((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 4);
  while ( v21 != (CDDisplayRenderTarget **)v4 )
  {
    v28 = *v21;
    if ( *v21 == *(CDDisplayRenderTarget **)this )
    {
      goto LABEL_30;
    }
    v31 = *(char (__fastcall **)(CDDisplayRenderTarget *, LARGE_INTEGER, struct tagCOMPOSITION_TARGET_STATS_2 *))(*(_QWORD *)v28 + 136LL);
    if ( (char *)v31 == (char *)CLegacyRenderTarget::GetStats )
    {
      CTargetStats::GetStats(
        (CDDisplayRenderTarget *)((char *)v28 + 32976),
        PerformanceCount,
        (struct tagCOMPOSITION_TARGET_STATS_2 *)&v87);
    }
    else
    {
      v49 = *v21;
      if ( v31 == CDDisplayRenderTarget::GetStats )
      {
        Stats = CDDisplayRenderTarget::GetStats(v49, PerformanceCount, (struct tagCOMPOSITION_TARGET_STATS_2 *)&v87);
      }
      else
      {
        Stats = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v31)(
                  v49,
                  (LARGE_INTEGER)PerformanceCount.QuadPart,
                  (struct tagCOMPOSITION_TARGET_STATS_2 *)&v87);
      }
      if ( !Stats )
      {
        goto LABEL_30;
      }
    }
    v32 = (CDDisplayRenderTarget *)((char *)v28 + 8);
    v33 = *(const struct tagCOMPOSITION_TARGET_ID *(__fastcall **)(__int64))(*((_QWORD *)v28 + 1) + 32LL);
    if ( v33 == CDDisplayRenderTarget::GetTargetId )
    {
      v34 = CDDisplayRenderTarget::GetTargetId((__int64)v32);
    }
    else if ( v33 == CLegacyRenderTarget::GetTargetId )
    {
      v34 = CLegacyRenderTarget::GetTargetId((__int64)v32);
    }
    else if ( (char *)v33 == (char *)CDDisplayRenderTarget::GetTargetId )
    {
      v34 = CDDisplayRenderTarget::GetTargetId(v32);
    }
    else
    {
      v34 = v33((__int64)v32);
    }
    v35 = *((_QWORD *)this + 24);
    v36 = *((_QWORD *)this + 25);
    v6 = *((_QWORD *)this + 23);
    v85 = *(_OWORD *)v34;
    *(_QWORD *)&v86 = *((_QWORD *)v34 + 2);
    DWORD2(v86) = *((_DWORD *)v34 + 6);
    v2 = (unsigned __int8)v2;
    if ( (_DWORD)v87 )
    {
      v2 = 1;
    }
    v37 = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(v35 - v6) >> 3);
    v76 = v2;
    v75 = v37;
    if ( !(0xEEEEEEEEEEEEEEEFuLL * ((__int64)(v36 - v35) >> 3)) )
    {
      if ( v37 + 1 < v37 )
      {
        goto LABEL_85;
      }
      v68 = detail::liberal_expansion_policy::expand(
              (detail::liberal_expansion_policy *)0xEEEEEEEEEEEEEEEFLL,
              0xEEEEEEEEEEEEEEEFuLL * ((__int64)(v36 - v6) >> 3),
              v37 + 1);
      v69 = v68;
      v70 = operator new[](saturated_mul(v68, 0x78uLL));
      v71 = *((_QWORD *)this + 24);
      v72 = (const void *)*((_QWORD *)this + 23);
      *(_QWORD *)&v78 = v70;
      v73 = v70;
      *((_QWORD *)&v78 + 1) = v75;
      v79 = 0LL;
      v83 = v78;
      v84 = 0LL;
      std::uninitialized_move<std::move_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>,stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>>(
        (__int64)&v78,
        v72,
        v71,
        &v83);
      v74 = (CRenderTargetManager *)*((_QWORD *)this + 23);
      *((_QWORD *)this + 23) = v73;
      if ( v74 == (CRenderTargetManager *)((char *)this + 208) )
      {
        v74 = 0LL;
      }
      operator delete(v74);
      v6 = *((_QWORD *)this + 23);
      v37 = v75;
      v35 = v6 + 120 * v75;
      *((_QWORD *)this + 24) = v35;
      *((_QWORD *)this + 25) = v6 + 120 * v69;
    }
    v38 = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(v35 - v6) >> 3);
    v39 = v38 - v37;
    v40 = v6 + 8 * ((__int64)(v35 - v6) >> 3);
    if ( !v40 )
    {
      goto LABEL_28;
    }
    v41 = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(v35 - v6) >> 3) - v37;
    if ( v39 > 1 )
    {
      v41 = 1LL;
    }
    v42 = v35 - 120 * v41;
    v43 = 1LL;
    if ( v35 != v42 )
    {
      v61 = v40 + 120;
      while ( 1 )
      {
        v35 -= 120LL;
        if ( !v43 )
        {
          break;
        }
        --v43;
        v61 -= 120LL;
        if ( v43 )
        {
          break;
        }
        *(_OWORD *)v61 = *(_OWORD *)v35;
        *(_OWORD *)(v61 + 16) = *(_OWORD *)(v35 + 16);
        *(_OWORD *)(v61 + 32) = *(_OWORD *)(v35 + 32);
        *(_OWORD *)(v61 + 48) = *(_OWORD *)(v35 + 48);
        *(_OWORD *)(v61 + 64) = *(_OWORD *)(v35 + 64);
        *(_OWORD *)(v61 + 80) = *(_OWORD *)(v35 + 80);
        *(_OWORD *)(v61 + 96) = *(_OWORD *)(v35 + 96);
        *(_QWORD *)(v61 + 112) = *(_QWORD *)(v35 + 112);
        if ( v35 == v42 )
        {
          goto LABEL_55;
        }
      }
LABEL_28:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_55:
    if ( v39 > 1 )
    {
      if ( v38 && (!v6 || v38 < 0) )
      {
        goto LABEL_28;
      }
      *((_QWORD *)&v78 + 1) = v38;
      v79 = v38;
      *(_QWORD *)&v78 = v6;
      v53 = (const void *)(v6 + 120 * v37);
      v54 = 120 * v38 - 120 * v37 - 120;
      v55 = std::_Get_unwrapped_n<stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *> &,__int64>(
              &v78,
              0x1111111111111111LL * (v54 >> 3));
      memmove_0((void *)(v55 - v54), v53, v54);
      v37 = v75;
    }
    *((_QWORD *)this + 24) += 120LL;
    v44 = 120 * v37;
    *(_OWORD *)(v44 + v6) = v85;
    *(_OWORD *)(v44 + v6 + 16) = v86;
    *(_OWORD *)(v44 + v6 + 32) = v87;
    *(_OWORD *)(v44 + v6 + 48) = v88;
    *(_OWORD *)(v44 + v6 + 64) = v89;
    *(_OWORD *)(v44 + v6 + 80) = v90;
    *(_OWORD *)(v44 + v6 + 96) = v91;
    *(_QWORD *)(v44 + v6 + 112) = v92;
LABEL_30:
    ++v21;
  }
  *((_BYTE *)this + 744) = 0;
  v22 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 21);
  v23 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  if ( v23 == v22 )
  {
    goto LABEL_22;
  }
  while ( 2 )
  {
    v29 = (const __m128i *)*((_QWORD *)this + 17);
    v30 = *v23;
    v81 = *v23;
    if ( v29 != *((const __m128i **)this + 18) )
    {
      trivial_8 = (__m128i *)_std_find_trivial_8(v29, *((const __m128i **)this + 18), (unsigned __int64)v30);
      v59 = (__m128i *)*((_QWORD *)this + 18);
      if ( trivial_8 != v59 )
      {
        memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)v59 - (char *)&trivial_8->m128i_u64[1]);
        *((_QWORD *)this + 18) -= 8LL;
        goto LABEL_35;
      }
    }
    if ( *((_BYTE *)this + 744) )
    {
      if ( *((_QWORD *)this + 21) == *((_QWORD *)this + 22) )
      {
        std::vector<wil::com_ptr_t<IRenderTarget,wil::err_returncode_policy>>::_Emplace_reallocate<IRenderTarget * &>(
          (__int64 **)this + 20,
          *((__int64 **)this + 21),
          (__int64 *)&v81);
      }
      else
      {
        wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
          *((_QWORD **)this + 21),
          (__int64)v30);
        *((_QWORD *)this + 21) += 8LL;
      }
      goto LABEL_35;
    }
    v75 = 0LL;
    if ( (**v30)(v30, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, (__int64 *)&v75) >= 0 )
    {
      v48 = (_QWORD *)*((_QWORD *)this + 3);
      v52 = v75;
      while ( v48 != *((_QWORD **)this + 4) && *v48 != v75 )
      {
        ++v48;
      }
      if ( v48 == *((_QWORD **)this + 4) )
      {
        goto LABEL_76;
      }
      v56 = g_pComposition;
      v57 = CCommonRegistryData::m_compositorClockPolicy;
      if ( *v48 == *(_QWORD *)this )
      {
        *(_QWORD *)this = 0LL;
        if ( !v57 )
        {
          *((_BYTE *)v56 + 6508) = 1;
        }
      }
      if ( *v48 == *((_QWORD *)this + 1) )
      {
        *((_QWORD *)this + 1) = 0LL;
        if ( v57 == 1 )
        {
          *((_BYTE *)v56 + 6508) = 1;
        }
      }
      *((_BYTE *)this + 745) = 1;
      *((_BYTE *)this + 750) = 1;
      detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)this + 3,
        ((__int64)v48 - *((_QWORD *)this + 3)) >> 3,
        1LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v75);
    }
    else
    {
      for ( i = (_QWORD *)*((_QWORD *)this + 10); ; ++i )
      {
        v48 = i;
        if ( i == *((_QWORD **)this + 11) || (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*i == v30 )
        {
          break;
        }
      }
      if ( i != *((_QWORD **)this + 11) )
      {
        v51 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*i;
        v80 = 0LL;
        if ( (**v51)(v51, &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e, &v80) >= 0 )
        {
          *((_BYTE *)this + 750) = 1;
        }
        detail::vector_facade<IRenderTarget *,detail::buffer_impl<IRenderTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)this + 10,
          ((__int64)i - *((_QWORD *)this + 10)) >> 3,
          1LL);
        if ( v80 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
        }
      }
      v52 = v75;
LABEL_76:
      if ( v52 )
      {
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v52 + 16LL))(v52, v48);
      }
    }
LABEL_35:
    if ( ++v23 != v22 )
    {
      continue;
    }
    break;
  }
  LOBYTE(v2) = v76;
LABEL_22:
  v24 = (__int64 *)*((_QWORD *)this + 20);
  v25 = (__int64 *)*((_QWORD *)this + 21);
  if ( v24 != v25 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v24,
      v25);
    *((_QWORD *)this + 21) = *((_QWORD *)this + 20);
  }
  if ( (_BYTE)v2 && !*((_BYTE *)this + 753) && g_pComposition && *((_BYTE *)g_pComposition + 6513) )
  {
    CComposition::ScheduleCompositionPass(g_pComposition, 0x3E8u, 0x80u);
  }
  v26 = (struct tagCOMPOSITION_TARGET_ID_AND_STATS *)*((_QWORD *)this + 23);
  result = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)this + 24) - (_QWORD)v26) >> 3);
  if ( !result )
  {
    v26 = 0LL;
  }
  *v82 = v26;
  return result;
}
