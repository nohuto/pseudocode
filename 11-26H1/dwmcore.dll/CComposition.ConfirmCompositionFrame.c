/*
 * XREFs of ?ConfirmCompositionFrame@CComposition@@IEAAJXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@std@@V?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UtagCOMPOSITION_TARGET_ID_AND_STATS@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UtagCOMPOSITION_TARGET_ID_AND_STATS@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@QEBAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?_Verify_offset@?$checked_array_iterator@PEAD@stdext@@QEBAX_J@Z
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?pop_back@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ
 *     ?push_back@?$vector_facade@UtagCOMPOSITION_TARGET_ID_AND_STATS@@V?$buffer_impl@UtagCOMPOSITION_TARGET_ID_AND_STATS@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBUtagCOMPOSITION_TARGET_ID_AND_STATS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qxqNR2_EventWriteTransfer
 *     memmove_0
 *     memset_0
 */

__int64 __fastcall CComposition::ConfirmCompositionFrame(CComposition *this)
{
  __int64 v1; // rax
  CComposition *v2; // r14
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rsi
  char v7; // r13
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rax
  detail::liberal_expansion_policy *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // xmm1_8
  unsigned __int64 v17; // r13
  __int64 v18; // rbx
  __int64 v19; // r15
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rax
  char *v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rbx
  _QWORD *v26; // rdi
  __int64 v27; // r12
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  _QWORD *v33; // r15
  __int64 v34; // r14
  __int64 v35; // rax
  char *v36; // rbx
  unsigned __int64 v37; // rdi
  LPVOID v38; // rbx
  __int64 v39; // r8
  void *v40; // rdx
  _QWORD *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int128 v44; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+50h] [rbp-B0h]
  char *v46; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h]
  BOOL v49; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER PerformanceCount; // [rsp+98h] [rbp-68h] BYREF
  CComposition *v51; // [rsp+A0h] [rbp-60h]
  __int64 v52; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v53; // [rsp+B8h] [rbp-48h]
  __int128 v54; // [rsp+C8h] [rbp-38h]
  __int128 v55; // [rsp+D8h] [rbp-28h]
  __int128 v56; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v57; // [rsp+100h] [rbp+0h]
  _OWORD v58[5]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v59; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v1 = *((_QWORD *)this + 115);
  v2 = this;
  v51 = this;
  if ( !v1 )
  {
    return 0LL;
  }
  v52 = v1;
  v3 = *((_QWORD *)this + 42);
  v4 = *((_QWORD *)this + 44);
  v53 = v3;
  v54 = 0LL;
  v55 = 0LL;
  *((_QWORD *)&v53 + 1) = *(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4) + 24);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 44) + 24LL))(*((_QWORD *)v2 + 44));
  v6 = (_QWORD *)*((_QWORD *)v2 + 82);
  v7 = 0;
  PerformanceCount.QuadPart = 0LL;
  *(_QWORD *)&v54 = *(_QWORD *)(v5 + 8);
  QueryPerformanceCounter(&PerformanceCount);
  v8 = v6[23];
  v9 = 0xEEEEEEEEEEEEEEEFuLL * ((v6[24] - v8) >> 3);
  if ( v9 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v44, v8, v9);
    v6[24] += -120 * v10;
  }
  memset_0(&v56, 0, 0x78uLL);
  v11 = 1;
  if ( *v6
    && (*(unsigned __int8 (__fastcall **)(_QWORD, LARGE_INTEGER, _OWORD *))(*(_QWORD *)*v6 + 136LL))(
         *v6,
         PerformanceCount,
         v58) )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*v6 + 8LL) + 32LL))(*v6 + 8LL);
    v13 = (detail::liberal_expansion_policy *)v6[24];
    v14 = v6[25];
    v15 = v6[23];
    v56 = *(_OWORD *)v12;
    v16 = *(_QWORD *)(v12 + 16);
    v49 = LODWORD(v58[0]) != 0;
    *(_QWORD *)&v57 = v16;
    DWORD2(v57) = *(_DWORD *)(v12 + 24);
    v17 = 0xEEEEEEEEEEEEEEEFuLL * (((__int64)v13 - v15) >> 3);
    if ( !(0xEEEEEEEEEEEEEEEFuLL * ((v14 - (__int64)v13) >> 3)) )
    {
      if ( v17 + 1 < v17 )
      {
        std::_Xoverflow_error((__int64)"overflow");
        __debugbreak();
LABEL_36:
        McTemplateU0qxqNR2_EventWriteTransfer(
          *((__int64 *)&v55 + 1),
          (unsigned int)(120 * v55),
          v11,
          *((_QWORD *)v2 + 115),
          (_DWORD)v55,
          120 * (_DWORD)v55,
          *((_QWORD *)&v55 + 1));
        goto LABEL_21;
      }
      v37 = detail::liberal_expansion_policy::expand(v13, 0xEEEEEEEEEEEEEEEFuLL * ((v14 - v15) >> 3), v17 + 1);
      v38 = operator new[](saturated_mul(v37, 0x78uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v44, (__int64)v38, v17);
      v39 = v6[24];
      v40 = (void *)v6[23];
      v47 = v44;
      v48 = v45;
      std::uninitialized_move<std::move_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>,stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>>(
        (__int64)&v44,
        v40,
        v39,
        &v47);
      v41 = (_QWORD *)v6[23];
      v46 = 0LL;
      v6[23] = v38;
      if ( v41 == v6 + 26 )
      {
        v41 = 0LL;
      }
      operator delete(v41);
      v42 = v6[23];
      v6[24] = v42 + 120 * v17;
      v6[25] = v42 + 120 * v37;
      std::unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>::~unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>((void **)&v46);
    }
    v18 = v6[24];
    v46 = (char *)v6[23];
    v19 = 0xEEEEEEEEEEEEEEEFuLL * ((v18 - (__int64)v46) >> 3);
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(
      &v44,
      (__int64)&v46[8 * ((v18 - (__int64)v46) >> 3)],
      1LL);
    v47 = v44;
    v48 = v45;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v47, v20);
    v21 = v19 - v17;
    if ( v19 - v17 > 1 )
    {
      v21 = 1LL;
    }
    v44 = v47;
    v22 = 120 * v21;
    v45 = v48;
    if ( v18 != v18 - v22 )
    {
      v34 = v18 - v22;
      do
      {
        v18 -= 120LL;
        stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v44);
        v43 = stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>::operator->(&v44);
        *(_OWORD *)v43 = *(_OWORD *)v18;
        *(_OWORD *)(v43 + 16) = *(_OWORD *)(v18 + 16);
        *(_OWORD *)(v43 + 32) = *(_OWORD *)(v18 + 32);
        *(_OWORD *)(v43 + 48) = *(_OWORD *)(v18 + 48);
        *(_OWORD *)(v43 + 64) = *(_OWORD *)(v18 + 64);
        *(_OWORD *)(v43 + 80) = *(_OWORD *)(v18 + 80);
        *(_OWORD *)(v43 + 96) = *(_OWORD *)(v18 + 96);
        *(_QWORD *)(v43 + 112) = *(_QWORD *)(v18 + 112);
      }
      while ( v18 != v34 );
    }
    if ( v19 - v17 > 1 )
    {
      v36 = v46;
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v44, (__int64)v46, v19);
      v47 = v44;
      v48 = v45;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v47, v19);
      v44 = v47;
      v45 = v48;
      stdext::checked_array_iterator<char *>::_Verify_offset(
        (__int64)&v44,
        0x1111111111111111LL * ((__int64)(120 * v19 - 120 * v17 - 120) >> 3));
      memmove_0((void *)(v47 + 120 * v48 - (120 * v19 - 120 * v17 - 120)), &v36[120 * v17], 120 * v19 - 120 * v17 - 120);
    }
    v6[24] += 120LL;
    v23 = v46;
    v24 = 120 * v17;
    v7 = v49;
    *(_OWORD *)&v46[v24] = v56;
    *(_OWORD *)&v23[v24 + 16] = v57;
    *(_OWORD *)&v23[v24 + 32] = v58[0];
    *(_OWORD *)&v23[v24 + 48] = v58[1];
    *(_OWORD *)&v23[v24 + 64] = v58[2];
    *(_OWORD *)&v23[v24 + 80] = v58[3];
    *(_OWORD *)&v23[v24 + 96] = v58[4];
    *(_QWORD *)&v23[v24 + 112] = v59;
  }
  *((_BYTE *)v6 + 744) = 1;
  v25 = (_QWORD *)v6[3];
  v26 = (_QWORD *)v6[4];
  while ( v25 != v26 )
  {
    v33 = (_QWORD *)*v25;
    if ( *v25 != *v6
      && (*(unsigned __int8 (__fastcall **)(_QWORD, LARGE_INTEGER, _OWORD *))(*v33 + 136LL))(
           *v25,
           PerformanceCount,
           v58) )
    {
      v35 = (*(__int64 (__fastcall **)(_QWORD *))(v33[1] + 32LL))(v33 + 1);
      if ( LODWORD(v58[0]) )
      {
        v7 = 1;
      }
      v56 = *(_OWORD *)v35;
      *(_QWORD *)&v57 = *(_QWORD *)(v35 + 16);
      DWORD2(v57) = *(_DWORD *)(v35 + 24);
      detail::vector_facade<tagCOMPOSITION_TARGET_ID_AND_STATS,detail::buffer_impl<tagCOMPOSITION_TARGET_ID_AND_STATS,4,1,detail::liberal_expansion_policy>>::push_back(
        v6 + 23,
        (__int64)&v56);
    }
    ++v25;
  }
  CRenderTargetManager::EndTargetEnumeration((CRenderTargetManager *)v6);
  v2 = v51;
  v27 = 0LL;
  if ( v7 && !*((_BYTE *)v6 + 753) && g_pComposition && *((_BYTE *)g_pComposition + 6505) )
  {
    CComposition::ScheduleCompositionPass((__int64)g_pComposition, 0x3E8u, 0x80u);
  }
  v28 = v6[23];
  v29 = 0xEEEEEEEEEEEEEEEFuLL * ((v6[24] - v28) >> 3);
  v30 = 0LL;
  LODWORD(v55) = -286331153 * ((v6[24] - v28) >> 3);
  if ( v29 )
  {
    v30 = v28;
  }
  *((_QWORD *)&v55 + 1) = v30;
  if ( CFlipAwayFence::s_fenceIdsToDestroy != qword_1803FDB80 )
  {
    v27 = *(_QWORD *)(qword_1803FDB80 - 8);
    std::vector<unsigned __int64>::pop_back();
  }
  v31 = *((_QWORD *)v2 + 713);
  *((_QWORD *)&v54 + 1) = v27;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 16LL))(v31, &v52);
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    goto LABEL_36;
  }
LABEL_21:
  if ( (v11 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3045LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\composition.cpp",
    (const char *)v11);
  return v11;
}
