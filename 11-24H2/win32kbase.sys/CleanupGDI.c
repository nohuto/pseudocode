/*
 * XREFs of CleanupGDI
 * Callers:
 *     CleanupResources
 * Callees:
 *     ?DestroyBrush@@YAXPEAPEAUHBRUSH__@@@Z
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     DelayedDestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitor
 *     DrvCleanupAndDestroyMDEV
 *     GreDeleteFastMutex
 *     GreDeleteObject
 *     GreGetStockObject
 *     GreSelectBitmap
 *     GreSetBitmapOwner
 */

void __fastcall CleanupGDI(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  int (*v22)(void); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  void (*v27)(void); // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  HDC *v31; // rdi
  __int64 StockObject; // rax
  struct tagTHREADINFO *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  int (*v48)(void); // rax
  __int64 v49; // r8
  __int64 v50; // r9
  void (*v51)(void); // rax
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
  __int64 v64; // rbx
  __int64 v65; // rdi
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rax
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // r9
  __int64 v134; // rdx
  __int64 v135; // rcx
  int (*v136)(void); // rax
  __int64 v137; // rbx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // r9
  void (__fastcall *v142)(__int64); // rax
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rcx
  __int64 v157; // rdx
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rbx
  __int64 v161; // rbx
  char *v162; // rcx
  char *v163; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  DestroyDC((HDC *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
  v5 = W32GetUserSessionState(v4, v3);
  DestroyDC((HDC *)(*(_QWORD *)(v5 + 44480) + 72LL));
  v8 = W32GetUserSessionState(v7, v6);
  DestroyDC((HDC *)(*(_QWORD *)(v8 + 44480) + 80LL));
  v11 = W32GetUserSessionState(v10, v9);
  DestroyDC((HDC *)(v11 + 44440));
  v14 = W32GetUserSessionState(v13, v12);
  DestroyDC((HDC *)(v14 + 44448));
  v19 = W32GetUserSessionState(v16, v15);
  if ( *(_QWORD *)(v19 + 44176) )
  {
    v22 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v17, v20, v21) + 48) + 216LL);
    if ( v22 )
    {
      if ( v22() >= 0 )
      {
        v27 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v24, v23, v25, v26) + 48) + 224LL);
        if ( v27 )
        {
          v27();
        }
      }
    }
  }
  DestroyDC((HDC *)(v19 + 44184));
  v30 = W32GetUserSessionState(v29, v28);
  v31 = (HDC *)(v30 + 53536);
  if ( *(_QWORD *)(v30 + 53528) )
  {
    StockObject = GreGetStockObject(21LL);
    GreSelectBitmap(*v31, StockObject);
    GreDeleteObject(*(struct HOBJ__ **)(v30 + 53528));
    *(_QWORD *)(v30 + 53528) = 0LL;
  }
  DestroyDC(v31);
  v33 = PtiCurrent();
  DestroyCacheDCEntries((__int64)v33, v34, v35);
  DestroyCacheDCEntries(0LL, v36, v37);
  DelayedDestroyCacheDC(1LL, v38);
  v42 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480);
  v45 = *(_QWORD *)(v42 + 88);
  if ( v45 )
  {
    GreSetBitmapOwner(v45, 0x80000002);
    GreDeleteObject(*(struct HOBJ__ **)(v42 + 88));
    *(_QWORD *)(v42 + 88) = 0LL;
  }
  v47 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v41, v43, v44) + 48);
  v48 = *(int (**)(void))(v47 + 264);
  if ( v48 )
  {
    if ( v48() >= 0 )
    {
      v47 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v47, v46, v49, v50) + 48);
      v51 = *(void (**)(void))(v47 + 272);
      if ( v51 )
      {
        v51();
      }
    }
  }
  v52 = W32GetUserSessionState(v47, v46);
  DestroyBrush((HBRUSH *)(v52 + 44232));
  v55 = W32GetUserSessionState(v54, v53);
  DestroyBrush((HBRUSH *)(*(_QWORD *)(v55 + 21056) + 4944LL));
  v58 = W32GetUserSessionState(v57, v56);
  DestroyBrush((HBRUSH *)(v58 + 44240));
  v61 = W32GetUserSessionState(v60, v59);
  DestroyBrush((HBRUSH *)(v61 + 44248));
  v64 = 0LL;
  v65 = 31LL;
  do
  {
    v66 = W32GetUserSessionState(v63, v62);
    DestroyBrush((HBRUSH *)(v64 + *(_QWORD *)(v66 + 21056) + 4696LL));
    v64 += 8LL;
    --v65;
  }
  while ( v65 );
  v67 = W32GetUserSessionState(v63, v62);
  DestroyRegion((HRGN *)(*(_QWORD *)(v67 + 44480) + 128LL));
  v70 = W32GetUserSessionState(v69, v68);
  DestroyRegion((HRGN *)(v70 + 50824));
  v73 = W32GetUserSessionState(v72, v71);
  DestroyRegion((HRGN *)(v73 + 50832));
  v76 = W32GetUserSessionState(v75, v74);
  DestroyRegion((HRGN *)(v76 + 50840));
  v79 = W32GetUserSessionState(v78, v77);
  DestroyRegion((HRGN *)(v79 + 50848));
  v82 = W32GetUserSessionState(v81, v80);
  DestroyRegion((HRGN *)(v82 + 50856));
  v85 = W32GetUserSessionState(v84, v83);
  DestroyRegion((HRGN *)(v85 + 50864));
  v88 = W32GetUserSessionState(v87, v86);
  DestroyRegion((HRGN *)(v88 + 50872));
  v91 = W32GetUserSessionState(v90, v89);
  DestroyRegion((HRGN *)(v91 + 50880));
  v94 = W32GetUserSessionState(v93, v92);
  DestroyRegion((HRGN *)(v94 + 50888));
  v97 = W32GetUserSessionState(v96, v95);
  DestroyRegion((HRGN *)(v97 + 44256));
  v100 = W32GetUserSessionState(v99, v98);
  DestroyRegion((HRGN *)(v100 + 44272));
  v103 = W32GetUserSessionState(v102, v101);
  DestroyRegion((HRGN *)(v103 + 44280));
  v106 = W32GetUserSessionState(v105, v104);
  DestroyRegion((HRGN *)(v106 + 44288));
  v109 = W32GetUserSessionState(v108, v107);
  DestroyRegion((HRGN *)(v109 + 44296));
  v112 = W32GetUserSessionState(v111, v110);
  DestroyRegion((HRGN *)(v112 + 44304));
  v115 = W32GetUserSessionState(v114, v113);
  DestroyRegion((HRGN *)(v115 + 44312));
  v118 = W32GetUserSessionState(v117, v116);
  DestroyRegion((HRGN *)(v118 + 44320));
  v121 = W32GetUserSessionState(v120, v119);
  DestroyRegion((HRGN *)(v121 + 44328));
  v124 = W32GetUserSessionState(v123, v122);
  DestroyRegion((HRGN *)(v124 + 44336));
  v127 = W32GetUserSessionState(v126, v125);
  DestroyRegion((HRGN *)(v127 + 44344));
  if ( *(_QWORD *)(W32GetUserSessionState(v129, v128) + 50304) )
  {
    v135 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v131, v130, v132, v133) + 48);
    v136 = *(int (**)(void))(v135 + 232);
    if ( v136 )
    {
      if ( v136() >= 0 )
      {
        v137 = *(_QWORD *)(W32GetUserSessionState(v135, v134) + 50304);
        v134 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v139, v138, v140, v141) + 48);
        v142 = *(void (__fastcall **)(__int64))(v134 + 240);
        if ( v142 )
        {
          v142(v137);
        }
      }
    }
    *(_QWORD *)(W32GetUserSessionState(v135, v134) + 50304) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v131, v130) + 50312) )
  {
    v145 = W32GetUserSessionState(v144, v143);
    GreDeleteObject(*(struct HOBJ__ **)(v145 + 50312));
    *(_QWORD *)(W32GetUserSessionState(v147, v146) + 50312) = 0LL;
  }
  v149 = *(_QWORD *)(W32GetUserSessionState(v144, v143) + 44480);
  if ( *(_QWORD *)(v149 + 16) )
  {
    v150 = W32GetUserSessionState(v149, v148);
    DrvCleanupAndDestroyMDEV(*(_QWORD *)(*(_QWORD *)(v150 + 44480) + 16LL));
    v153 = W32GetUserSessionState(v152, v151);
    GreDeleteFastMutex(*(char **)(*(_QWORD *)(v153 + 44480) + 16LL));
    v156 = *(_QWORD *)(W32GetUserSessionState(v155, v154) + 44480);
    *(_QWORD *)(v156 + 16) = 0LL;
    v149 = *(_QWORD *)(W32GetUserSessionState(v156, v157) + 44480);
    *(_QWORD *)(v149 + 48) = 0LL;
  }
  v159 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v149, v148) + 44480) + 112LL);
  if ( v159 )
  {
    do
    {
      v160 = *(_QWORD *)(v159 + 56);
      DestroyMonitor((char *)v159);
      v159 = v160;
    }
    while ( v160 );
  }
  v161 = W32GetUserSessionState(v159, v158);
  v162 = *(char **)(v161 + 58696);
  if ( v162 )
  {
    DestroyMonitor(v162);
  }
  v163 = *(char **)(v161 + 58704);
  if ( v163 )
  {
    GreDeleteFastMutex(v163);
  }
}
