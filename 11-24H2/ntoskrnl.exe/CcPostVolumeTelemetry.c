/*
 * XREFs of CcPostVolumeTelemetry
 * Callers:
 *     CcTelemetryPeriodicTimerCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CcAggregateCumulativeGlobalTelemetry
 *     CcAggregateCumulativeVolumeTelemetry
 *     CcHasVolumeCumulativeTelemetryChanged
 *     CcHasVolumeTelemetryChanged
 *     CcResetGlobalTelemetry
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0xxxxxxxxxxxxxxxxxxq_EtwWriteTransfer
 *     memmove
 *     memset_0
 */

void CcPostVolumeTelemetry()
{
  char v0; // r14
  __int64 v1; // rbx
  __int64 v2; // rdi
  char *PoolWithTag; // r15
  __int64 *v4; // r12
  unsigned int v5; // r13d
  unsigned int v6; // edx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  const void *v9; // r14
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r11
  __int16 v13; // r8
  char *v14; // r14
  __int64 v15; // r13
  char *v16; // rdi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  __int16 v19; // r8
  __int16 v20; // r11
  __int64 v21; // [rsp+E8h] [rbp-890h]
  __int64 v22; // [rsp+F0h] [rbp-888h]
  __int64 v23; // [rsp+F8h] [rbp-880h]
  __int64 v24; // [rsp+100h] [rbp-878h]
  __int64 v25; // [rsp+108h] [rbp-870h]
  __int64 v26; // [rsp+110h] [rbp-868h]
  __int64 v27; // [rsp+118h] [rbp-860h]
  __int64 v28; // [rsp+120h] [rbp-858h]
  __int64 v29; // [rsp+128h] [rbp-850h]
  __int64 v30; // [rsp+130h] [rbp-848h]
  __int64 v31; // [rsp+138h] [rbp-840h]
  __int64 v32; // [rsp+140h] [rbp-838h]
  __int64 v33; // [rsp+148h] [rbp-830h]
  __int64 v34; // [rsp+150h] [rbp-828h]
  __int64 v35; // [rsp+158h] [rbp-820h]
  __int64 v36; // [rsp+160h] [rbp-818h]
  __int64 v37; // [rsp+168h] [rbp-810h]
  __int64 v38; // [rsp+168h] [rbp-810h]
  __int64 v39; // [rsp+170h] [rbp-808h]
  __int64 v40; // [rsp+170h] [rbp-808h]
  __int64 v41; // [rsp+178h] [rbp-800h]
  __int64 v42; // [rsp+178h] [rbp-800h]
  __int64 v43; // [rsp+180h] [rbp-7F8h]
  __int64 v44; // [rsp+180h] [rbp-7F8h]
  __int64 v45; // [rsp+188h] [rbp-7F0h]
  __int64 v46; // [rsp+188h] [rbp-7F0h]
  __int64 v47; // [rsp+190h] [rbp-7E8h]
  __int64 v48; // [rsp+190h] [rbp-7E8h]
  __int64 v49; // [rsp+198h] [rbp-7E0h]
  __int64 v50; // [rsp+198h] [rbp-7E0h]
  __int64 v51; // [rsp+1A0h] [rbp-7D8h]
  __int64 v52; // [rsp+1A0h] [rbp-7D8h]
  __int64 v53; // [rsp+1A8h] [rbp-7D0h]
  __int64 v54; // [rsp+1B0h] [rbp-7C8h]
  __int64 v55; // [rsp+1B8h] [rbp-7C0h]
  __int64 v56; // [rsp+1C0h] [rbp-7B8h]
  __int64 v57; // [rsp+1C8h] [rbp-7B0h]
  __int64 v58; // [rsp+1D0h] [rbp-7A8h]
  __int64 v59; // [rsp+1D8h] [rbp-7A0h]
  __int64 v60; // [rsp+1E0h] [rbp-798h]
  __int64 v61; // [rsp+1E8h] [rbp-790h]
  __int64 v62; // [rsp+1F0h] [rbp-788h]
  char v63; // [rsp+270h] [rbp-708h]
  _WORD v64[2]; // [rsp+274h] [rbp-704h] BYREF
  unsigned int v65; // [rsp+278h] [rbp-700h] BYREF
  __int16 v66; // [rsp+27Ch] [rbp-6FCh] BYREF
  __int16 v67; // [rsp+280h] [rbp-6F8h] BYREF
  __int16 v68; // [rsp+284h] [rbp-6F4h] BYREF
  __int16 v69; // [rsp+288h] [rbp-6F0h] BYREF
  __int16 v70; // [rsp+28Ch] [rbp-6ECh] BYREF
  __int16 v71; // [rsp+290h] [rbp-6E8h] BYREF
  __int16 v72; // [rsp+294h] [rbp-6E4h] BYREF
  __int16 v73; // [rsp+298h] [rbp-6E0h] BYREF
  __int16 v74; // [rsp+29Ch] [rbp-6DCh] BYREF
  __int16 v75; // [rsp+2A0h] [rbp-6D8h] BYREF
  unsigned int v76; // [rsp+2A4h] [rbp-6D4h]
  unsigned int v77; // [rsp+2A8h] [rbp-6D0h]
  __int64 v78; // [rsp+2B0h] [rbp-6C8h] BYREF
  unsigned __int64 v79; // [rsp+2B8h] [rbp-6C0h] BYREF
  PVOID P; // [rsp+2C0h] [rbp-6B8h]
  __int64 v81; // [rsp+2C8h] [rbp-6B0h] BYREF
  __int64 v82; // [rsp+2D0h] [rbp-6A8h] BYREF
  __int64 v83; // [rsp+2D8h] [rbp-6A0h] BYREF
  __int64 v84; // [rsp+2E0h] [rbp-698h] BYREF
  __int64 v85; // [rsp+2E8h] [rbp-690h] BYREF
  __int64 v86; // [rsp+2F0h] [rbp-688h] BYREF
  __int64 v87; // [rsp+2F8h] [rbp-680h] BYREF
  __int64 v88; // [rsp+300h] [rbp-678h] BYREF
  __int64 v89; // [rsp+308h] [rbp-670h] BYREF
  __int64 v90; // [rsp+310h] [rbp-668h] BYREF
  __int64 v91; // [rsp+318h] [rbp-660h] BYREF
  __int64 v92; // [rsp+320h] [rbp-658h] BYREF
  __int64 v93; // [rsp+328h] [rbp-650h] BYREF
  __int64 v94; // [rsp+330h] [rbp-648h] BYREF
  __int64 v95; // [rsp+338h] [rbp-640h] BYREF
  __int64 v96; // [rsp+340h] [rbp-638h] BYREF
  __int64 v97; // [rsp+348h] [rbp-630h] BYREF
  __int64 v98; // [rsp+350h] [rbp-628h] BYREF
  _QWORD v99[20]; // [rsp+358h] [rbp-620h] BYREF
  __int64 v100; // [rsp+3F8h] [rbp-580h]
  __int64 v101; // [rsp+400h] [rbp-578h]
  __int64 v102; // [rsp+408h] [rbp-570h] BYREF
  __int64 v103; // [rsp+410h] [rbp-568h] BYREF
  __int64 v104; // [rsp+418h] [rbp-560h] BYREF
  __int64 v105; // [rsp+420h] [rbp-558h] BYREF
  __int64 v106; // [rsp+428h] [rbp-550h] BYREF
  __int64 v107; // [rsp+430h] [rbp-548h] BYREF
  __int64 v108; // [rsp+438h] [rbp-540h] BYREF
  __int64 v109; // [rsp+440h] [rbp-538h] BYREF
  __int64 v110; // [rsp+448h] [rbp-530h] BYREF
  __int64 v111; // [rsp+450h] [rbp-528h] BYREF
  __int64 v112; // [rsp+458h] [rbp-520h] BYREF
  __int64 v113; // [rsp+460h] [rbp-518h] BYREF
  __int64 v114; // [rsp+468h] [rbp-510h] BYREF
  __int64 v115; // [rsp+470h] [rbp-508h] BYREF
  __int64 v116; // [rsp+478h] [rbp-500h] BYREF
  __int64 v117; // [rsp+480h] [rbp-4F8h] BYREF
  __int64 v118; // [rsp+488h] [rbp-4F0h] BYREF
  __int64 v119; // [rsp+490h] [rbp-4E8h] BYREF
  unsigned __int64 v120; // [rsp+498h] [rbp-4E0h] BYREF
  __int64 v121; // [rsp+4A0h] [rbp-4D8h] BYREF
  __int64 v122; // [rsp+4A8h] [rbp-4D0h] BYREF
  __int64 v123; // [rsp+4B0h] [rbp-4C8h] BYREF
  __int64 v124; // [rsp+4B8h] [rbp-4C0h] BYREF
  __int64 v125; // [rsp+4C0h] [rbp-4B8h] BYREF
  __int64 v126; // [rsp+4C8h] [rbp-4B0h] BYREF
  __int64 v127; // [rsp+4D0h] [rbp-4A8h] BYREF
  __int64 v128; // [rsp+4D8h] [rbp-4A0h] BYREF
  __int64 v129; // [rsp+4E0h] [rbp-498h] BYREF
  __int64 v130; // [rsp+4E8h] [rbp-490h] BYREF
  __int64 v131; // [rsp+4F0h] [rbp-488h] BYREF
  __int64 v132; // [rsp+4F8h] [rbp-480h] BYREF
  __int64 v133; // [rsp+500h] [rbp-478h] BYREF
  __int64 v134; // [rsp+508h] [rbp-470h] BYREF
  __int64 v135; // [rsp+510h] [rbp-468h] BYREF
  __int64 v136; // [rsp+518h] [rbp-460h] BYREF
  __int64 v137; // [rsp+520h] [rbp-458h] BYREF
  __int64 v138; // [rsp+528h] [rbp-450h] BYREF
  __int64 v139; // [rsp+530h] [rbp-448h] BYREF
  unsigned __int64 v140; // [rsp+538h] [rbp-440h]
  struct _EVENT_DATA_DESCRIPTOR v141[2]; // [rsp+540h] [rbp-438h] BYREF
  unsigned __int64 *v142; // [rsp+560h] [rbp-418h]
  __int64 v143; // [rsp+568h] [rbp-410h]
  _WORD *v144; // [rsp+570h] [rbp-408h]
  __int64 v145; // [rsp+578h] [rbp-400h]
  __int64 *v146; // [rsp+580h] [rbp-3F8h]
  __int64 v147; // [rsp+588h] [rbp-3F0h]
  __int64 *v148; // [rsp+590h] [rbp-3E8h]
  __int64 v149; // [rsp+598h] [rbp-3E0h]
  __int64 *v150; // [rsp+5A0h] [rbp-3D8h]
  __int64 v151; // [rsp+5A8h] [rbp-3D0h]
  __int64 *v152; // [rsp+5B0h] [rbp-3C8h]
  __int64 v153; // [rsp+5B8h] [rbp-3C0h]
  __int64 *v154; // [rsp+5C0h] [rbp-3B8h]
  __int64 v155; // [rsp+5C8h] [rbp-3B0h]
  __int64 *v156; // [rsp+5D0h] [rbp-3A8h]
  __int64 v157; // [rsp+5D8h] [rbp-3A0h]
  __int64 *v158; // [rsp+5E0h] [rbp-398h]
  __int64 v159; // [rsp+5E8h] [rbp-390h]
  __int64 *v160; // [rsp+5F0h] [rbp-388h]
  __int64 v161; // [rsp+5F8h] [rbp-380h]
  __int64 *v162; // [rsp+600h] [rbp-378h]
  __int64 v163; // [rsp+608h] [rbp-370h]
  __int64 *v164; // [rsp+610h] [rbp-368h]
  __int64 v165; // [rsp+618h] [rbp-360h]
  __int64 *v166; // [rsp+620h] [rbp-358h]
  __int64 v167; // [rsp+628h] [rbp-350h]
  __int64 *v168; // [rsp+630h] [rbp-348h]
  __int64 v169; // [rsp+638h] [rbp-340h]
  __int64 *v170; // [rsp+640h] [rbp-338h]
  __int64 v171; // [rsp+648h] [rbp-330h]
  __int64 *v172; // [rsp+650h] [rbp-328h]
  __int64 v173; // [rsp+658h] [rbp-320h]
  __int64 *v174; // [rsp+660h] [rbp-318h]
  __int64 v175; // [rsp+668h] [rbp-310h]
  __int64 *v176; // [rsp+670h] [rbp-308h]
  __int64 v177; // [rsp+678h] [rbp-300h]
  __int64 *v178; // [rsp+680h] [rbp-2F8h]
  __int64 v179; // [rsp+688h] [rbp-2F0h]
  __int64 *v180; // [rsp+690h] [rbp-2E8h]
  __int64 v181; // [rsp+698h] [rbp-2E0h]
  __int64 *v182; // [rsp+6A0h] [rbp-2D8h]
  __int64 v183; // [rsp+6A8h] [rbp-2D0h]
  __int64 *v184; // [rsp+6B0h] [rbp-2C8h]
  __int64 v185; // [rsp+6B8h] [rbp-2C0h]
  unsigned __int64 *v186; // [rsp+6C0h] [rbp-2B8h]
  __int64 v187; // [rsp+6C8h] [rbp-2B0h]
  __int64 *v188; // [rsp+6D0h] [rbp-2A8h]
  __int64 v189; // [rsp+6D8h] [rbp-2A0h]
  __int64 *v190; // [rsp+6E0h] [rbp-298h]
  __int64 v191; // [rsp+6E8h] [rbp-290h]
  __int64 *v192; // [rsp+6F0h] [rbp-288h]
  __int64 v193; // [rsp+6F8h] [rbp-280h]
  __int64 *v194; // [rsp+700h] [rbp-278h]
  __int64 v195; // [rsp+708h] [rbp-270h]
  __int64 *v196; // [rsp+710h] [rbp-268h]
  __int64 v197; // [rsp+718h] [rbp-260h]
  __int64 *v198; // [rsp+720h] [rbp-258h]
  __int64 v199; // [rsp+728h] [rbp-250h]
  __int64 *v200; // [rsp+730h] [rbp-248h]
  __int64 v201; // [rsp+738h] [rbp-240h]
  __int64 *v202; // [rsp+740h] [rbp-238h]
  __int64 v203; // [rsp+748h] [rbp-230h]
  __int64 *v204; // [rsp+750h] [rbp-228h]
  __int64 v205; // [rsp+758h] [rbp-220h]
  __int64 *v206; // [rsp+760h] [rbp-218h]
  __int64 v207; // [rsp+768h] [rbp-210h]
  __int64 *v208; // [rsp+770h] [rbp-208h]
  __int64 v209; // [rsp+778h] [rbp-200h]
  __int64 *v210; // [rsp+780h] [rbp-1F8h]
  __int64 v211; // [rsp+788h] [rbp-1F0h]
  __int64 *v212; // [rsp+790h] [rbp-1E8h]
  __int64 v213; // [rsp+798h] [rbp-1E0h]
  __int64 *v214; // [rsp+7A0h] [rbp-1D8h]
  __int64 v215; // [rsp+7A8h] [rbp-1D0h]
  __int64 *v216; // [rsp+7B0h] [rbp-1C8h]
  __int64 v217; // [rsp+7B8h] [rbp-1C0h]
  __int64 *v218; // [rsp+7C0h] [rbp-1B8h]
  __int64 v219; // [rsp+7C8h] [rbp-1B0h]
  __int64 *v220; // [rsp+7D0h] [rbp-1A8h]
  __int64 v221; // [rsp+7D8h] [rbp-1A0h]
  __int64 *v222; // [rsp+7E0h] [rbp-198h]
  __int64 v223; // [rsp+7E8h] [rbp-190h]
  __int64 *v224; // [rsp+7F0h] [rbp-188h]
  __int64 v225; // [rsp+7F8h] [rbp-180h]
  char v226[16]; // [rsp+800h] [rbp-178h] BYREF
  __int16 *v227; // [rsp+810h] [rbp-168h]
  __int64 v228; // [rsp+818h] [rbp-160h]
  char *v229; // [rsp+820h] [rbp-158h]
  __int64 v230; // [rsp+828h] [rbp-150h]
  __int16 *v231; // [rsp+830h] [rbp-148h]
  __int64 v232; // [rsp+838h] [rbp-140h]
  char *v233; // [rsp+840h] [rbp-138h]
  __int64 v234; // [rsp+848h] [rbp-130h]
  __int16 *v235; // [rsp+850h] [rbp-128h]
  __int64 v236; // [rsp+858h] [rbp-120h]
  char *v237; // [rsp+860h] [rbp-118h]
  __int64 v238; // [rsp+868h] [rbp-110h]
  __int16 *v239; // [rsp+870h] [rbp-108h]
  __int64 v240; // [rsp+878h] [rbp-100h]
  char *v241; // [rsp+880h] [rbp-F8h]
  __int64 v242; // [rsp+888h] [rbp-F0h]
  __int16 *v243; // [rsp+890h] [rbp-E8h]
  __int64 v244; // [rsp+898h] [rbp-E0h]
  char *v245; // [rsp+8A0h] [rbp-D8h]
  __int64 v246; // [rsp+8A8h] [rbp-D0h]
  __int16 *v247; // [rsp+8B0h] [rbp-C8h]
  __int64 v248; // [rsp+8B8h] [rbp-C0h]
  char *v249; // [rsp+8C0h] [rbp-B8h]
  __int64 v250; // [rsp+8C8h] [rbp-B0h]
  __int16 *v251; // [rsp+8D0h] [rbp-A8h]
  __int64 v252; // [rsp+8D8h] [rbp-A0h]
  char *v253; // [rsp+8E0h] [rbp-98h]
  __int64 v254; // [rsp+8E8h] [rbp-90h]
  __int16 *v255; // [rsp+8F0h] [rbp-88h]
  __int64 v256; // [rsp+8F8h] [rbp-80h]
  char *v257; // [rsp+900h] [rbp-78h]
  __int64 v258; // [rsp+908h] [rbp-70h]
  __int16 *v259; // [rsp+910h] [rbp-68h]
  __int64 v260; // [rsp+918h] [rbp-60h]
  char *v261; // [rsp+920h] [rbp-58h]
  __int64 v262; // [rsp+928h] [rbp-50h]
  __int16 *v263; // [rsp+930h] [rbp-48h]
  __int64 v264; // [rsp+938h] [rbp-40h]
  char *v265; // [rsp+940h] [rbp-38h]
  __int64 v266; // [rsp+948h] [rbp-30h]

  v0 = 0;
  v63 = 0;
  v76 = 0;
  v77 = 0;
  v1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F8F5D0;
  v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F8F5D8;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F8F5D0 >= unk_140F8F5E8 || qword_140F8F5F8 <= 0 )
  {
    if ( v2 >= qword_140F8F5F0 || !qword_140F8F5F8 )
    {
      v0 = 1;
      v63 = 1;
    }
    ++qword_140F8F5F8;
    v79 = qword_140F8F608 + 10;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)1536, 2480 * (qword_140F8F608 + 10), 'eTcC');
    P = PoolWithTag;
    if ( PoolWithTag )
    {
      KeRcuReadLock();
      v4 = (__int64 *)CcVolumeCacheMapList;
      v100 = CcVolumeCacheMapList;
      v5 = v76;
LABEL_8:
      v6 = v77;
      while ( v4 != &CcVolumeCacheMapList && v6 < v79 )
      {
        v7 = v6 + 1;
        v77 = v7;
        if ( CcHasVolumeTelemetryChanged(v4 - 3, v7) || v0 && CcHasVolumeCumulativeTelemetryChanged(v8) )
        {
          v9 = v8 + 29;
          CcAggregateCumulativeVolumeTelemetry((__int64)(v8 + 29));
          memmove(&PoolWithTag[2480 * v5], v9, 0x9B0uLL);
          memset_0(v4 + 28, 0, 0x4D0uLL);
          v0 = v63;
          if ( v63 )
          {
            memset_0(v4 + 182, 0, 0x4D0uLL);
          }
          v4 = (__int64 *)*v4;
          v100 = (__int64)v4;
          v5 = ++v76;
          goto LABEL_8;
        }
      }
      KeRcuReadUnlock();
      CcAggregateCumulativeGlobalTelemetry();
      if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
      {
        McTemplateK0xxxxxxxxxxxxxxxxxxq_EtwWriteTransfer(
          (unsigned int)Microsoft_Windows_Kernel_CacheEnableBits,
          (__int64)((unsigned __int128)(v1 * (__int128)0x6666666666666667LL) >> 64) >> 2,
          v10,
          v1 / 10,
          qword_140F8F610,
          qword_140F8F618,
          qword_140F8F648,
          qword_140F8F650,
          qword_140F8F658,
          qword_140F8F660,
          qword_140F8F668,
          qword_140F8F670,
          qword_140F8F678,
          qword_140F8F680,
          qword_140F8F688,
          qword_140F8F690,
          qword_140F8F620,
          qword_140F8F628,
          qword_140F8F630,
          qword_140F8F638,
          qword_140F8F640);
      }
      CcResetGlobalTelemetry();
      v12 = 0LL;
      if ( v0 )
      {
        if ( (unsigned int)dword_140E06C18 > 5 && tlgKeywordOn((__int64)&dword_140E06C18, 0x400000000000LL) )
        {
          v79 = 0x1000000LL;
          v142 = &v79;
          v143 = (unsigned int)(v12 + 8);
          v64[0] = v13;
          v144 = v64;
          v145 = 2LL;
          v78 = v2 / 10;
          v146 = &v78;
          v147 = v143;
          v65 = CcNumberNumaNodes;
          v148 = (__int64 *)&v65;
          v149 = 4LL;
          v82 = qword_140F8F698;
          v150 = &v82;
          v151 = v143;
          v83 = qword_140F8F6A0;
          v152 = &v83;
          v153 = v143;
          v84 = qword_140F8F6D0;
          v154 = &v84;
          v155 = v143;
          v85 = qword_140F8F6D8;
          v156 = &v85;
          v157 = v143;
          v86 = qword_140F8F6E0;
          v158 = &v86;
          v159 = v143;
          v87 = qword_140F8F6E8;
          v160 = &v87;
          v161 = v143;
          v88 = qword_140F8F6F0;
          v162 = &v88;
          v163 = v143;
          v89 = qword_140F8F6F8;
          v164 = &v89;
          v165 = v143;
          v90 = qword_140F8F700;
          v166 = &v90;
          v167 = v143;
          v91 = qword_140F8F708;
          v168 = &v91;
          v169 = v143;
          v92 = qword_140F8F710;
          v170 = &v92;
          v171 = v143;
          v93 = qword_140F8F718;
          v172 = &v93;
          v173 = v143;
          v94 = qword_140F8F6A8;
          v174 = &v94;
          v175 = v143;
          v95 = qword_140F8F6B0;
          v176 = &v95;
          v177 = v143;
          v96 = qword_140F8F6B8;
          v178 = &v96;
          v179 = v143;
          v97 = qword_140F8F6C0;
          v180 = &v97;
          v181 = v143;
          v81 = qword_140F8F6C8;
          v182 = &v81;
          v183 = v143;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C18,
            (unsigned __int8 *)word_140043D52,
            0LL,
            0LL,
            0x17u,
            v141);
          v12 = 0LL;
        }
        qword_140F8F698 = v12;
        qword_140F8F6A0 = v12;
        qword_140F8F6A8 = v12;
        qword_140F8F6B0 = v12;
        qword_140F8F6B8 = v12;
        qword_140F8F6C0 = v12;
        qword_140F8F6C8 = v12;
        qword_140F8F6D0 = v12;
        qword_140F8F6D8 = v12;
        qword_140F8F6E0 = v12;
        qword_140F8F6E8 = v12;
        qword_140F8F6F0 = v12;
        qword_140F8F6F8 = v12;
        qword_140F8F700 = v12;
        qword_140F8F708 = v12;
        qword_140F8F710 = v12;
        qword_140F8F718 = v12;
        qword_140F8F5D8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      v140 = v5;
      v65 = v12;
      v14 = (char *)P;
      if ( v5 )
      {
        v15 = v12;
        v78 = v12;
        do
        {
          v16 = &v14[2480 * v15];
          v17 = *((_QWORD *)v16 + 14);
          if ( v17 )
          {
            v18 = 100 * (v17 - *((_QWORD *)v16 + 15)) / v17;
          }
          else
          {
            v18 = v12;
          }
          v79 = v18;
          if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
          {
            McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
              v11,
              v1 / 10,
              v17,
              (__int64)&v14[2480 * v15],
              v1 / 10,
              *((_QWORD *)v16 + 2),
              *((_QWORD *)v16 + 3),
              *((_QWORD *)v16 + 4),
              *((_QWORD *)v16 + 5),
              *((_QWORD *)v16 + 6),
              *((_QWORD *)v16 + 7),
              *((_QWORD *)v16 + 23),
              *((_QWORD *)v16 + 24),
              *((_QWORD *)v16 + 25),
              *((_QWORD *)v16 + 26),
              *((_QWORD *)v16 + 8),
              *((_QWORD *)v16 + 9),
              *((_QWORD *)v16 + 10),
              *((_QWORD *)v16 + 11),
              *((_QWORD *)v16 + 12),
              *((_QWORD *)v16 + 13),
              v17,
              *((_QWORD *)v16 + 15),
              *((_QWORD *)v16 + 16),
              v18,
              *((_QWORD *)v16 + 20),
              *((_QWORD *)v16 + 21),
              *((_QWORD *)v16 + 22),
              *((_QWORD *)v16 + 17),
              *((_QWORD *)v16 + 18),
              *((_QWORD *)v16 + 19),
              *((_QWORD *)v16 + 27),
              *((_QWORD *)v16 + 28),
              *((_QWORD *)v16 + 77),
              *((_QWORD *)v16 + 78),
              *((_QWORD *)v16 + 79),
              *((_QWORD *)v16 + 80),
              *((_QWORD *)v16 + 81),
              *((_QWORD *)v16 + 130),
              *((_QWORD *)v16 + 131));
          }
          if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
          {
            v62 = *((_QWORD *)v16 + 141);
            v61 = *((_QWORD *)v16 + 140);
            v60 = *((_QWORD *)v16 + 139);
            v59 = *((_QWORD *)v16 + 138);
            v58 = *((_QWORD *)v16 + 137);
            v57 = *((_QWORD *)v16 + 136);
            v56 = *((_QWORD *)v16 + 135);
            v55 = *((_QWORD *)v16 + 134);
            v54 = *((_QWORD *)v16 + 133);
            v53 = *((_QWORD *)v16 + 132);
            v51 = *((_QWORD *)v16 + 76);
            v49 = *((_QWORD *)v16 + 75);
            v47 = *((_QWORD *)v16 + 74);
            v45 = *((_QWORD *)v16 + 73);
            v43 = *((_QWORD *)v16 + 72);
            v41 = *((_QWORD *)v16 + 71);
            v39 = *((_QWORD *)v16 + 70);
            v37 = *((_QWORD *)v16 + 69);
            McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
              v11,
              v1 / 10,
              v17,
              (__int64)&v14[2480 * v15],
              v1 / 10,
              *((_QWORD *)v16 + 29),
              *((_QWORD *)v16 + 30),
              *((_QWORD *)v16 + 31),
              *((_QWORD *)v16 + 32),
              *((_QWORD *)v16 + 33),
              *((_QWORD *)v16 + 34),
              *((_QWORD *)v16 + 35),
              *((_QWORD *)v16 + 36),
              *((_QWORD *)v16 + 37),
              *((_QWORD *)v16 + 38),
              *((_QWORD *)v16 + 39),
              *((_QWORD *)v16 + 40),
              *((_QWORD *)v16 + 41),
              *((_QWORD *)v16 + 42),
              *((_QWORD *)v16 + 43),
              *((_QWORD *)v16 + 44),
              *((_QWORD *)v16 + 45),
              *((_QWORD *)v16 + 46),
              *((_QWORD *)v16 + 47),
              *((_QWORD *)v16 + 48),
              *((_QWORD *)v16 + 49),
              *((_QWORD *)v16 + 50),
              *((_QWORD *)v16 + 51),
              *((_QWORD *)v16 + 52),
              *((_QWORD *)v16 + 53),
              *((_QWORD *)v16 + 54),
              *((_QWORD *)v16 + 55),
              *((_QWORD *)v16 + 56),
              *((_QWORD *)v16 + 57),
              *((_QWORD *)v16 + 58),
              *((_QWORD *)v16 + 59),
              *((_QWORD *)v16 + 60),
              *((_QWORD *)v16 + 61),
              *((_QWORD *)v16 + 62),
              *((_QWORD *)v16 + 63),
              *((_QWORD *)v16 + 64),
              *((_QWORD *)v16 + 65),
              *((_QWORD *)v16 + 66),
              *((_QWORD *)v16 + 67),
              *((_QWORD *)v16 + 68),
              v37,
              v39,
              v41,
              v43,
              v45,
              v47,
              v49,
              v51,
              v53,
              v54,
              v55,
              v56,
              v57,
              v58,
              v59,
              v60,
              v61,
              v62);
          }
          if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
          {
            v81 = 2480 * v78;
            v97 = 2480 * v78;
            v96 = 2480 * v78;
            v95 = 2480 * v78;
            v94 = 2480 * v78;
            v93 = 2480 * v78;
            v92 = 2480 * v78;
            v91 = 2480 * v78;
            v90 = 2480 * v78;
            v89 = 2480 * v78;
            v88 = 2480 * v78;
            v87 = 2480 * v78;
            v86 = 2480 * v78;
            v85 = 2480 * v78;
            v84 = 2480 * v78;
            v83 = 2480 * v78;
            v82 = 2480 * v78;
            v101 = 2480 * v78;
            v99[1] = 2480 * v78;
            v99[2] = 2480 * v78;
            v99[3] = 2480 * v78;
            v99[4] = 2480 * v78;
            v99[5] = 2480 * v78;
            v99[6] = 2480 * v78;
            v99[7] = 2480 * v78;
            v99[8] = 2480 * v78;
            v99[9] = 2480 * v78;
            v99[10] = 2480 * v78;
            v99[11] = 2480 * v78;
            v99[12] = 2480 * v78;
            v99[13] = 2480 * v78;
            v99[14] = 2480 * v78;
            v99[15] = 2480 * v78;
            v99[16] = 2480 * v78;
            v99[17] = 2480 * v78;
            v99[18] = 2480 * v78;
            v99[19] = 2480 * v78;
            v98 = 2480 * v78;
            v99[0] = v1 / 10;
            v52 = *((_QWORD *)P + 310 * v15 + 129);
            v50 = *((_QWORD *)P + 310 * v15 + 128);
            v48 = *((_QWORD *)P + 310 * v15 + 127);
            v46 = *((_QWORD *)P + 310 * v15 + 126);
            v44 = *((_QWORD *)P + 310 * v15 + 125);
            v42 = *((_QWORD *)P + 310 * v15 + 124);
            v40 = *((_QWORD *)P + 310 * v15 + 123);
            v14 = (char *)P;
            v38 = *((_QWORD *)P + 310 * v15 + 122);
            v36 = *((_QWORD *)P + 310 * v15 + 121);
            v35 = *((_QWORD *)P + 310 * v15 + 120);
            v34 = *((_QWORD *)P + 310 * v78 + 119);
            v33 = *((_QWORD *)P + 310 * v78 + 118);
            v32 = *((_QWORD *)P + 310 * v78 + 117);
            v31 = *((_QWORD *)P + 310 * v78 + 116);
            v30 = *((_QWORD *)P + 310 * v78 + 115);
            v29 = *((_QWORD *)P + 310 * v78 + 114);
            v28 = *((_QWORD *)P + 310 * v78 + 113);
            v27 = *((_QWORD *)P + 310 * v78 + 112);
            v26 = *((_QWORD *)P + 310 * v78 + 111);
            v25 = *((_QWORD *)P + 310 * v78 + 110);
            v24 = *((_QWORD *)P + 310 * v78 + 109);
            v23 = *((_QWORD *)P + 310 * v78 + 108);
            v22 = *((_QWORD *)P + 310 * v78 + 107);
            v21 = *((_QWORD *)P + 310 * v78 + 106);
            McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
              (__int64)P,
              (__int64)P + 2480 * v78,
              2480 * v15,
              (__int64)P + 2480 * v78,
              v1 / 10,
              *((_QWORD *)P + 310 * v78 + 82),
              *((_QWORD *)P + 310 * v78 + 83),
              *((_QWORD *)P + 310 * v78 + 84),
              *((_QWORD *)P + 310 * v78 + 85),
              *((_QWORD *)P + 310 * v78 + 86),
              *((_QWORD *)P + 310 * v78 + 87),
              *((_QWORD *)P + 310 * v78 + 88),
              *((_QWORD *)P + 310 * v78 + 89),
              *((_QWORD *)P + 310 * v78 + 90),
              *((_QWORD *)P + 310 * v78 + 91),
              *((_QWORD *)P + 310 * v78 + 92),
              *((_QWORD *)P + 310 * v78 + 93),
              *((_QWORD *)P + 310 * v78 + 94),
              *((_QWORD *)P + 310 * v78 + 95),
              *((_QWORD *)P + 310 * v78 + 96),
              *((_QWORD *)P + 310 * v78 + 97),
              *((_QWORD *)P + 310 * v78 + 98),
              *((_QWORD *)P + 310 * v78 + 99),
              *((_QWORD *)P + 310 * v78 + 100),
              *((_QWORD *)P + 310 * v78 + 101),
              *((_QWORD *)P + 310 * v78 + 102),
              *((_QWORD *)P + 310 * v78 + 103),
              *((_QWORD *)P + 310 * v78 + 104),
              *((_QWORD *)P + 310 * v78 + 105),
              v21,
              v22,
              v23,
              v24,
              v25,
              v26,
              v27,
              v28,
              v29,
              v30,
              v31,
              v32,
              v33,
              v34,
              v35,
              v36,
              v38,
              v40,
              v42,
              v44,
              v46,
              v48,
              v50,
              v52);
            v15 = v78;
          }
          v12 = 0LL;
          if ( v63 && (unsigned int)dword_140E06C18 > 5 && tlgKeywordOn((__int64)&dword_140E06C18, 0x400000000000LL) )
          {
            v99[0] = 0x1000000LL;
            v142 = v99;
            v143 = 8LL;
            v64[0] = v19;
            v144 = v64;
            v145 = 2LL;
            v146 = (__int64 *)&v14[2480 * v15];
            v147 = 16LL;
            v98 = v1 / 10;
            v148 = &v98;
            v149 = 8LL;
            v102 = v146[156];
            v150 = &v102;
            v151 = 8LL;
            v103 = v146[157];
            v152 = &v103;
            v153 = 8LL;
            v104 = v146[158];
            v154 = &v104;
            v155 = 8LL;
            v105 = v146[159];
            v156 = &v105;
            v157 = 8LL;
            v106 = v146[160];
            v158 = &v106;
            v159 = 8LL;
            v107 = v146[161];
            v160 = &v107;
            v161 = 8LL;
            v108 = v146[177];
            v162 = &v108;
            v163 = 8LL;
            v109 = v146[178];
            v164 = &v109;
            v165 = 8LL;
            v110 = v146[179];
            v166 = &v110;
            v167 = 8LL;
            v111 = v146[180];
            v168 = &v111;
            v169 = 8LL;
            v112 = v146[162];
            v170 = &v112;
            v171 = 8LL;
            v113 = v146[163];
            v172 = &v113;
            v173 = 8LL;
            v114 = v146[164];
            v174 = &v114;
            v175 = 8LL;
            v115 = v146[165];
            v176 = &v115;
            v177 = 8LL;
            v116 = v146[166];
            v178 = &v116;
            v179 = 8LL;
            v117 = v146[167];
            v180 = &v117;
            v181 = 8LL;
            v118 = v146[168];
            v182 = &v118;
            v183 = 8LL;
            v119 = v146[169];
            v184 = &v119;
            v185 = 8LL;
            v120 = v79;
            v186 = &v120;
            v187 = 8LL;
            v121 = v146[170];
            v188 = &v121;
            v189 = 8LL;
            v122 = v146[174];
            v190 = &v122;
            v191 = 8LL;
            v123 = v146[175];
            v192 = &v123;
            v193 = 8LL;
            v124 = v146[176];
            v194 = &v124;
            v195 = 8LL;
            v125 = v146[171];
            v196 = &v125;
            v197 = 8LL;
            v126 = v146[172];
            v198 = &v126;
            v199 = 8LL;
            v127 = v146[173];
            v200 = &v127;
            v201 = 8LL;
            v128 = v146[181];
            v202 = &v128;
            v203 = 8LL;
            v129 = v146[182];
            v204 = &v129;
            v205 = 8LL;
            v130 = v146[231];
            v206 = &v130;
            v207 = 8LL;
            v131 = v146[232];
            v208 = &v131;
            v209 = 8LL;
            v132 = v146[233];
            v210 = &v132;
            v211 = 8LL;
            v133 = v146[234];
            v212 = &v133;
            v213 = 8LL;
            v134 = v146[235];
            v214 = &v134;
            v215 = 8LL;
            v135 = v146[284];
            v216 = &v135;
            v217 = 8LL;
            v136 = v146[285];
            v218 = &v136;
            v219 = 8LL;
            v137 = v146[177];
            v220 = &v137;
            v221 = 8LL;
            v138 = v146[178];
            v222 = &v138;
            v223 = 8LL;
            v139 = v146[179];
            v224 = &v139;
            v225 = 8LL;
            tlgCreate1Sz_wchar_t(
              (__int64)v226,
              L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2000ms, 6000ms, 10000ms, 20000ms, 20000+ms");
            v66 = v20 + 12;
            v227 = &v66;
            v228 = 2LL;
            v229 = &v14[2480 * v15 + 1464];
            v230 = 96LL;
            v67 = v20 + 12;
            v231 = &v67;
            v232 = 2LL;
            v233 = &v14[2480 * v15 + 1560];
            v234 = 96LL;
            v68 = v20 + 12;
            v235 = &v68;
            v236 = 2LL;
            v237 = &v14[2480 * v15 + 1656];
            v238 = 96LL;
            v69 = v20 + 12;
            v239 = &v69;
            v240 = 2LL;
            v241 = &v14[2480 * v15 + 1752];
            v242 = 96LL;
            v70 = v20 + 12;
            v243 = &v70;
            v244 = 2LL;
            v245 = &v14[2480 * v15 + 1888];
            v246 = 96LL;
            v71 = v20 + 12;
            v247 = &v71;
            v248 = 2LL;
            v249 = &v14[2480 * v15 + 1984];
            v250 = 96LL;
            v72 = v20 + 12;
            v251 = &v72;
            v252 = 2LL;
            v253 = &v14[2480 * v15 + 2080];
            v254 = 96LL;
            v73 = v20 + 12;
            v255 = &v73;
            v256 = 2LL;
            v257 = &v14[2480 * v15 + 2176];
            v258 = 96LL;
            v74 = v20 + 12;
            v259 = &v74;
            v260 = 2LL;
            v261 = &v14[2480 * v15 + 2288];
            v262 = 96LL;
            v75 = v20 + 12;
            v263 = &v75;
            v264 = 2LL;
            v265 = &v14[2480 * v15 + 2384];
            v266 = 96LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C18,
              (unsigned __int8 *)&word_1400437A6,
              0LL,
              0LL,
              0x41u,
              v141);
            v12 = 0LL;
          }
          v15 = ++v65;
          v78 = v65;
        }
        while ( v65 < v140 );
      }
      qword_140F8F5D0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ExFreePoolWithTag(v14, 0);
    }
  }
}
