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
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  struct tagTHREADINFO *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rbx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  int (*v56)(void); // rax
  __int64 v57; // r8
  __int64 v58; // r9
  void (*v59)(void); // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rbx
  __int64 v85; // rdi
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rax
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __int64 v156; // r9
  __int64 v157; // rdx
  __int64 v158; // rcx
  int (*v159)(void); // rax
  __int64 v160; // rbx
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // r8
  __int64 v164; // r9
  void (__fastcall *v165)(__int64); // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rax
  __int64 v169; // rdx
  __int64 v170; // r8
  __int64 v171; // r9
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // rax
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // rax
  __int64 v180; // rdx
  __int64 v181; // rcx
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // r8
  __int64 v187; // rbx
  __int64 v188; // rdx
  __int64 v189; // rbx
  __int64 v190; // r8
  __int64 v191; // rcx
  char *v192; // rcx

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
    GreSelectBitmap(*v31, StockObject, v33, v34);
    GreDeleteObject(*(struct HOBJ__ **)(v30 + 53528), v35, v36, v37);
    *(_QWORD *)(v30 + 53528) = 0LL;
  }
  DestroyDC(v31);
  v38 = PtiCurrent();
  DestroyCacheDCEntries((__int64)v38, v39, v40);
  DestroyCacheDCEntries(0LL, v41, v42);
  DelayedDestroyCacheDC(1LL, v43);
  v47 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 44480);
  v50 = *(_QWORD *)(v47 + 88);
  if ( v50 )
  {
    GreSetBitmapOwner(v50, 0x80000002);
    GreDeleteObject(*(struct HOBJ__ **)(v47 + 88), v51, v52, v53);
    *(_QWORD *)(v47 + 88) = 0LL;
  }
  v55 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v50, v46, v48, v49) + 48);
  v56 = *(int (**)(void))(v55 + 264);
  if ( v56 )
  {
    if ( v56() >= 0 )
    {
      v55 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v55, v54, v57, v58) + 48);
      v59 = *(void (**)(void))(v55 + 272);
      if ( v59 )
      {
        v59();
      }
    }
  }
  v60 = W32GetUserSessionState(v55, v54);
  DestroyBrush((HBRUSH *)(v60 + 44232), v61, v62, v63);
  v66 = W32GetUserSessionState(v65, v64);
  DestroyBrush((HBRUSH *)(*(_QWORD *)(v66 + 21056) + 4944LL), v67, v68, v69);
  v72 = W32GetUserSessionState(v71, v70);
  DestroyBrush((HBRUSH *)(v72 + 44240), v73, v74, v75);
  v78 = W32GetUserSessionState(v77, v76);
  DestroyBrush((HBRUSH *)(v78 + 44248), v79, v80, v81);
  v84 = 0LL;
  v85 = 31LL;
  do
  {
    v86 = W32GetUserSessionState(v83, v82);
    DestroyBrush((HBRUSH *)(v84 + *(_QWORD *)(v86 + 21056) + 4696LL), v87, v88, v89);
    v84 += 8LL;
    --v85;
  }
  while ( v85 );
  v90 = W32GetUserSessionState(v83, v82);
  DestroyRegion((HRGN *)(*(_QWORD *)(v90 + 44480) + 128LL));
  v93 = W32GetUserSessionState(v92, v91);
  DestroyRegion((HRGN *)(v93 + 50824));
  v96 = W32GetUserSessionState(v95, v94);
  DestroyRegion((HRGN *)(v96 + 50832));
  v99 = W32GetUserSessionState(v98, v97);
  DestroyRegion((HRGN *)(v99 + 50840));
  v102 = W32GetUserSessionState(v101, v100);
  DestroyRegion((HRGN *)(v102 + 50848));
  v105 = W32GetUserSessionState(v104, v103);
  DestroyRegion((HRGN *)(v105 + 50856));
  v108 = W32GetUserSessionState(v107, v106);
  DestroyRegion((HRGN *)(v108 + 50864));
  v111 = W32GetUserSessionState(v110, v109);
  DestroyRegion((HRGN *)(v111 + 50872));
  v114 = W32GetUserSessionState(v113, v112);
  DestroyRegion((HRGN *)(v114 + 50880));
  v117 = W32GetUserSessionState(v116, v115);
  DestroyRegion((HRGN *)(v117 + 50888));
  v120 = W32GetUserSessionState(v119, v118);
  DestroyRegion((HRGN *)(v120 + 44256));
  v123 = W32GetUserSessionState(v122, v121);
  DestroyRegion((HRGN *)(v123 + 44272));
  v126 = W32GetUserSessionState(v125, v124);
  DestroyRegion((HRGN *)(v126 + 44280));
  v129 = W32GetUserSessionState(v128, v127);
  DestroyRegion((HRGN *)(v129 + 44288));
  v132 = W32GetUserSessionState(v131, v130);
  DestroyRegion((HRGN *)(v132 + 44296));
  v135 = W32GetUserSessionState(v134, v133);
  DestroyRegion((HRGN *)(v135 + 44304));
  v138 = W32GetUserSessionState(v137, v136);
  DestroyRegion((HRGN *)(v138 + 44312));
  v141 = W32GetUserSessionState(v140, v139);
  DestroyRegion((HRGN *)(v141 + 44320));
  v144 = W32GetUserSessionState(v143, v142);
  DestroyRegion((HRGN *)(v144 + 44328));
  v147 = W32GetUserSessionState(v146, v145);
  DestroyRegion((HRGN *)(v147 + 44336));
  v150 = W32GetUserSessionState(v149, v148);
  DestroyRegion((HRGN *)(v150 + 44344));
  if ( *(_QWORD *)(W32GetUserSessionState(v152, v151) + 50304) )
  {
    v158 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v154, v153, v155, v156) + 48);
    v159 = *(int (**)(void))(v158 + 232);
    if ( v159 )
    {
      if ( v159() >= 0 )
      {
        v160 = *(_QWORD *)(W32GetUserSessionState(v158, v157) + 50304);
        v157 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v162, v161, v163, v164) + 48);
        v165 = *(void (__fastcall **)(__int64))(v157 + 240);
        if ( v165 )
        {
          v165(v160);
        }
      }
    }
    *(_QWORD *)(W32GetUserSessionState(v158, v157) + 50304) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v154, v153) + 50312) )
  {
    v168 = W32GetUserSessionState(v167, v166);
    GreDeleteObject(*(struct HOBJ__ **)(v168 + 50312), v169, v170, v171);
    *(_QWORD *)(W32GetUserSessionState(v173, v172) + 50312) = 0LL;
  }
  v175 = *(_QWORD *)(W32GetUserSessionState(v167, v166) + 44480);
  if ( *(_QWORD *)(v175 + 16) )
  {
    v176 = W32GetUserSessionState(v175, v174);
    DrvCleanupAndDestroyMDEV(*(_QWORD *)(*(_QWORD *)(v176 + 44480) + 16LL));
    v179 = W32GetUserSessionState(v178, v177);
    GreDeleteFastMutex(*(char **)(*(_QWORD *)(v179 + 44480) + 16LL));
    v182 = *(_QWORD *)(W32GetUserSessionState(v181, v180) + 44480);
    *(_QWORD *)(v182 + 16) = 0LL;
    v175 = *(_QWORD *)(W32GetUserSessionState(v182, v183) + 44480);
    *(_QWORD *)(v175 + 48) = 0LL;
  }
  v185 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v175, v174) + 44480) + 112LL);
  if ( v185 )
  {
    do
    {
      v187 = *(_QWORD *)(v185 + 56);
      DestroyMonitor(v185, v184, v186);
      v185 = v187;
    }
    while ( v187 );
  }
  v189 = W32GetUserSessionState(v185, v184);
  v191 = *(_QWORD *)(v189 + 58696);
  if ( v191 )
  {
    DestroyMonitor(v191, v188, v190);
  }
  v192 = *(char **)(v189 + 58704);
  if ( v192 )
  {
    GreDeleteFastMutex(v192);
  }
}
