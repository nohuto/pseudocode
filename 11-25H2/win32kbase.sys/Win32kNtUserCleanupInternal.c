/*
 * XREFs of ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 * Callees:
 *     ??4?$SGRDPgpRemoteSessionOcclusionEvent@PEAU_KEVENT@@@@QEAAAEAPEAU_KEVENT@@AEBQEAU1@@Z
 *     ??4?$SGRDPgptmrWD@PEAU_KTIMER@@@@QEAAAEAPEAU_KTIMER@@AEBQEAU1@@Z
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_FAST_ERESOURCE@@@Z
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall
 *     CleanupKeyboardLayouts
 *     CSTCleanupStack
 *     FreeMessageList
 *     FreeQueue
 *     FreeTimer
 *     GreDeleteFastMutex
 *     IsFreeMessageListSupported
 *     IsFreeSMSSupported
 *     Win32JobObject::_anonymous_namespace_::DeleteW32Job
 */

void __fastcall Win32kNtUserCleanupInternal(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int (*v11)(void); // rax
  void (*v12)(void); // rax
  __int64 v13; // rdx
  char *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int (*v17)(void); // rax
  void (__fastcall *v18)(char ***); // rax
  __int64 v19; // rdx
  char *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int (*v23)(void); // rax
  void (__fastcall *v24)(char ***); // rax
  __int64 v25; // rdx
  char *v26; // rcx
  int (*v27)(void); // rax
  __int64 v28; // r8
  __int64 v29; // r9
  void (__fastcall *v30)(char ***); // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdi
  int (*v37)(void); // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 UserGdiSessionState; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rbx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rbx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  char *v110; // rcx
  __int64 v111; // rbx
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  _QWORD *v120; // rdi
  __int64 v121; // rax
  void (__fastcall *v122)(_QWORD *, _QWORD); // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  int (*v125)(void); // rax
  __int64 v126; // r8
  __int64 v127; // r9
  void (__fastcall *v128)(char ***); // rax
  char *v129; // rbx
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rbx
  __int64 v134; // r8
  __int64 v135; // r9
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // rdx
  __int64 v140; // rcx
  char *v141; // rbx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  char *v149; // rbx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rdx
  char *v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rax
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // rax
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // r8
  __int64 v180; // r9
  __int64 v181; // rax
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rcx
  int (*v185)(void); // rax
  __int64 v186; // r8
  __int64 v187; // r9
  void (*v188)(void); // rax
  __int64 v189; // rbx
  void *v190; // rcx
  char **v191; // [rsp+40h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreDeleteFastMutex(*(char **)(UserSessionState + 20088));
  *(_QWORD *)(UserSessionState + 20088) = 0LL;
  ZwPowerInformation(SessionPowerCleanup, 0LL, 0, 0LL, 0);
  v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v4, v3, v5, v6) + 48);
  v11 = *(int (**)(void))(v8 + 48);
  if ( v11 )
  {
    if ( v11() >= 0 )
    {
      v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48);
      v12 = *(void (**)(void))(v8 + 56);
      if ( v12 )
      {
        v12();
      }
    }
  }
  v14 = *(char **)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48);
  v17 = (int (*)(void))*((_QWORD *)v14 + 8);
  if ( v17 && v17() >= 0 )
  {
    v191 = 0LL;
    v18 = *(void (__fastcall **)(char ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48) + 72LL);
    if ( v18 )
    {
      v18(&v191);
    }
    v14 = *v191;
    if ( *v191 )
    {
      GreDeleteFastMutex(v14);
      *v191 = 0LL;
    }
  }
  v20 = *(char **)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48);
  v23 = (int (*)(void))*((_QWORD *)v20 + 10);
  if ( v23 && v23() >= 0 )
  {
    v191 = 0LL;
    v24 = *(void (__fastcall **)(char ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 48) + 88LL);
    if ( v24 )
    {
      v24(&v191);
    }
    v20 = *v191;
    if ( *v191 )
    {
      GreDeleteFastMutex(v20);
      *v191 = 0LL;
    }
  }
  v26 = *(char **)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 48);
  v27 = (int (*)(void))*((_QWORD *)v26 + 12);
  if ( v27 && v27() >= 0 )
  {
    v191 = 0LL;
    v30 = *(void (__fastcall **)(char ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v25, v28, v29) + 48) + 104LL);
    if ( v30 )
    {
      v30(&v191);
    }
    v26 = *v191;
    if ( *v191 )
    {
      GreDeleteFastMutex(v26);
      *v191 = 0LL;
    }
  }
  v33 = (_QWORD *)(W32GetUserSessionState(v26, v25) + 45056);
  while ( (_QWORD *)*v33 != v33 )
  {
    v36 = *v33 - 72LL;
    v31 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v34, v35) + 48);
    v37 = *(int (**)(void))(v31 + 112);
    if ( v37 && v37() >= 0 )
    {
      FreeTimer(v36, v31, v34, v35);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v32, v31) + 56520) )
  {
    v40 = W32GetUserSessionState(v39, v38);
    KeCancelTimer(*(PKTIMER *)(v40 + 56520));
    v43 = W32GetUserSessionState(v42, v41);
    GreDeleteFastMutex(*(char **)(v43 + 56520));
    v191 = 0LL;
    SGRDPgptmrWD<_KTIMER *>::operator=(v44, (__int64 *)&v191);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v39, v38) + 23040) )
  {
    v47 = W32GetUserSessionState(v46, v45);
    GreDeleteFastMutex(*(char **)(v47 + 23040));
  }
  CSTCleanupStack(v46, v45);
  if ( *(_QWORD *)(W32GetUserSessionState(v49, v48) + 19984) )
  {
    v52 = W32GetUserSessionState(v51, v50);
    ExDeleteResourceLite(*(PERESOURCE *)(v52 + 19984));
    v55 = W32GetUserSessionState(v54, v53);
    ExFreePoolWithTag(*(PVOID *)(v55 + 19984), 0);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v51, v50) + 56496) )
  {
    v58 = W32GetUserSessionState(v57, v56);
    ObfDereferenceObject(*(PVOID *)(v58 + 56496));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v57, v56) + 56488) )
  {
    v61 = W32GetUserSessionState(v60, v59);
    ObfDereferenceObject(*(PVOID *)(v61 + 56488));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v60, v59) + 56256) )
  {
    v64 = W32GetUserSessionState(v63, v62);
    ObfDereferenceObject(*(PVOID *)(v64 + 56256));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v63, v62) + 50320) )
  {
    v67 = W32GetUserSessionState(v66, v65);
    GreDeleteFastMutex(*(char **)(v67 + 50320));
    *(_QWORD *)(v67 + 50320) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v66, v65) + 55952) )
  {
    v70 = W32GetUserSessionState(v69, v68);
    GreDeleteFastMutex(*(char **)(v70 + 55952));
    *(_QWORD *)(v70 + 55952) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v69, v68) + 55960) )
  {
    v73 = W32GetUserSessionState(v72, v71);
    GreDeleteFastMutex(*(char **)(v73 + 55960));
    *(_QWORD *)(v73 + 55960) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v72, v71) + 55968) )
  {
    v76 = W32GetUserSessionState(v75, v74);
    GreDeleteFastMutex(*(char **)(v76 + 55968));
    *(_QWORD *)(v76 + 55968) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v75, v74) + 19896) )
  {
    v79 = W32GetUserSessionState(v78, v77);
    GreDeleteFastMutex(*(char **)(v79 + 19896));
    *(_QWORD *)(v79 + 19896) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserGdiSessionState(v78) + 8) )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v81);
    GreDeleteFastMutex(*(char **)(UserGdiSessionState + 8));
    *(_QWORD *)(UserGdiSessionState + 8) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v81, v80) + 56448) )
  {
    v85 = W32GetUserSessionState(v84, v83);
    GreDeleteFastMutex(*(char **)(v85 + 56448));
    *(_QWORD *)(v85 + 56448) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v84, v83) + 19968) )
  {
    v88 = W32GetUserSessionState(v87, v86);
    GreDeleteFastMutex(*(char **)(v88 + 19968));
    *(_QWORD *)(v88 + 19968) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v87, v86) + 17880) )
  {
    v91 = W32GetUserSessionState(v90, v89);
    ObfDereferenceObject(*(PVOID *)(v91 + 17880));
    *(_QWORD *)(W32GetUserSessionState(v93, v92) + 17880) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v90, v89) + 42576) )
  {
    v96 = W32GetUserSessionState(v95, v94);
    RtlDestroyAtomTable(*(PRTL_ATOM_TABLE *)(v96 + 42576));
    *(_QWORD *)(W32GetUserSessionState(v98, v97) + 42576) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v95, v94) + 42584) )
  {
    v101 = W32GetUserSessionState(v100, v99);
    RtlDestroyAtomTable(*(PRTL_ATOM_TABLE *)(v101 + 42584));
    *(_QWORD *)(W32GetUserSessionState(v103, v102) + 42584) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v100, v99) + 20624) )
  {
    v106 = W32GetUserSessionState(v105, v104);
    ObfDereferenceObject(*(PVOID *)(v106 + 20624));
    *(_QWORD *)(W32GetUserSessionState(v108, v107) + 20624) = 0LL;
  }
  while ( 1 )
  {
    v110 = *(char **)(W32GetUserSessionState(v105, v104) + 56680);
    if ( !v110 )
    {
      break;
    }
    Win32JobObject::_anonymous_namespace_::DeleteW32Job(v110, v109);
  }
  v111 = W32GetUserSessionState(0LL, v109) + 56640;
  if ( (int)IsFreeSMSSupported(v113, v112, v114, v115) >= 0 )
  {
    if ( *(_QWORD *)v111 )
    {
      while ( 1 )
      {
        v120 = *(_QWORD **)v111;
        if ( *(_QWORD *)v111 == v111 )
        {
          break;
        }
        if ( v120[1] != v111 || (v121 = *v120, *(_QWORD **)(*v120 + 8LL) != v120) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v111 = v121;
        *(_QWORD *)(v121 + 8) = v111;
        v116 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v117, v116, v118, v119) + 48);
        v122 = *(void (__fastcall **)(_QWORD *, _QWORD))(v116 + 168);
        if ( v122 )
        {
          v122(v120, 0LL);
        }
      }
    }
    *(_QWORD *)(v111 + 8) = v111;
    *(_QWORD *)v111 = v111;
  }
  v124 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v117, v116, v118, v119) + 48);
  v125 = *(int (**)(void))(v124 + 176);
  if ( v125 && v125() >= 0 )
  {
    v191 = 0LL;
    v124 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v124, v123, v126, v127) + 48);
    v128 = *(void (__fastcall **)(char ***))(v124 + 184);
    if ( v128 )
    {
      v128(&v191);
    }
    v129 = *v191;
    if ( *v191 )
    {
      v130 = W32GetUserSessionState(v124, v123);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v130 + 59520),
        v129);
      *v191 = 0LL;
    }
  }
  v133 = W32GetUserSessionState(v124, v123);
  if ( *(_QWORD *)(v133 + 20264) )
  {
    if ( (int)IsFreeMessageListSupported(v132, v131, v134, v135) >= 0 )
    {
      FreeMessageList(*(_QWORD *)(v133 + 20264) + 40LL, v136, v137, v138);
    }
    FreeQueue(*(char **)(v133 + 20264), v136);
    *(_QWORD *)(v133 + 20264) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v132, v131) + 17920) )
  {
    v141 = *(char **)(W32GetUserSessionState(v140, v139) + 17920);
    v144 = W32GetUserSessionState(v143, v142);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v144 + 59520),
      v141);
    *(_QWORD *)(W32GetUserSessionState(v146, v145) + 17920) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v140, v139) + 17928) )
  {
    v149 = *(char **)(W32GetUserSessionState(v148, v147) + 17928);
    v152 = W32GetUserSessionState(v151, v150);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v152 + 59520),
      v149);
    *(_QWORD *)(W32GetUserSessionState(v154, v153) + 17928) = 0LL;
  }
  CleanupKeyboardLayouts(v148, v147);
  v158 = *(char **)(W32GetUserSessionState(v156, v155) + 50808);
  if ( v158 )
  {
    GreDeleteFastMutex(v158);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v158, v157) + 51048) )
  {
    v161 = W32GetUserSessionState(v160, v159);
    GreDeleteFastMutex(*(char **)(v161 + 51048));
    *(_QWORD *)(W32GetUserSessionState(v163, v162) + 51048) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v160, v159) + 20992) )
  {
    v166 = W32GetUserSessionState(v165, v164);
    ExFreePoolWithTag(*(PVOID *)(v166 + 20992), 0);
    *(_QWORD *)(W32GetUserSessionState(v168, v167) + 20992) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v165, v164) + 504) )
  {
    v171 = W32GetUserSessionState(v170, v169);
    GreDeleteFastMutex(*(char **)(v171 + 504));
    *(_QWORD *)(W32GetUserSessionState(v173, v172) + 504) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v170, v169) + 8) )
  {
    v176 = W32GetUserSessionState(v175, v174);
    CLEANUP_CRIT_RESOURCE((struct _FAST_ERESOURCE **)(v176 + 8));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v175, v174) + 56008) )
  {
    v181 = W32GetUserSessionState(v178, v177);
    ObfDereferenceObject(*(PVOID *)(v181 + 56008));
    v191 = 0LL;
    SGRDPgpRemoteSessionOcclusionEvent<_KEVENT *>::operator=(v182, (__int64 *)&v191);
  }
  v184 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v178, v177, v179, v180) + 48);
  v185 = *(int (**)(void))(v184 + 456);
  if ( v185 )
  {
    if ( v185() >= 0 )
    {
      v184 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v184, v183, v186, v187) + 48);
      v188 = *(void (**)(void))(v184 + 464);
      if ( v188 )
      {
        v188();
      }
    }
  }
  v189 = W32GetUserSessionState(v184, v183);
  v190 = *(void **)(v189 + 44528);
  if ( v190 )
  {
    ExFreePoolWithTag(v190, 'DSPB');
  }
  *(_QWORD *)(v189 + 44528) = 0LL;
}
