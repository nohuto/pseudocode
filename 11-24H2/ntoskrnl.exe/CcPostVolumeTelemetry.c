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
  _QWORD *v7; // rcx
  const void *v8; // r14
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r11
  __int16 v12; // r8
  char *v13; // r14
  __int64 v14; // r13
  char *v15; // rdi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int16 v18; // r8
  __int16 v19; // r11
  __int64 v20; // [rsp+E8h] [rbp-890h]
  __int64 v21; // [rsp+F0h] [rbp-888h]
  __int64 v22; // [rsp+F8h] [rbp-880h]
  __int64 v23; // [rsp+100h] [rbp-878h]
  __int64 v24; // [rsp+108h] [rbp-870h]
  __int64 v25; // [rsp+110h] [rbp-868h]
  __int64 v26; // [rsp+118h] [rbp-860h]
  __int64 v27; // [rsp+120h] [rbp-858h]
  __int64 v28; // [rsp+128h] [rbp-850h]
  __int64 v29; // [rsp+130h] [rbp-848h]
  __int64 v30; // [rsp+138h] [rbp-840h]
  __int64 v31; // [rsp+140h] [rbp-838h]
  __int64 v32; // [rsp+148h] [rbp-830h]
  __int64 v33; // [rsp+150h] [rbp-828h]
  __int64 v34; // [rsp+158h] [rbp-820h]
  __int64 v35; // [rsp+160h] [rbp-818h]
  __int64 v36; // [rsp+168h] [rbp-810h]
  __int64 v37; // [rsp+168h] [rbp-810h]
  __int64 v38; // [rsp+170h] [rbp-808h]
  __int64 v39; // [rsp+170h] [rbp-808h]
  __int64 v40; // [rsp+178h] [rbp-800h]
  __int64 v41; // [rsp+178h] [rbp-800h]
  __int64 v42; // [rsp+180h] [rbp-7F8h]
  __int64 v43; // [rsp+180h] [rbp-7F8h]
  __int64 v44; // [rsp+188h] [rbp-7F0h]
  __int64 v45; // [rsp+188h] [rbp-7F0h]
  __int64 v46; // [rsp+190h] [rbp-7E8h]
  __int64 v47; // [rsp+190h] [rbp-7E8h]
  __int64 v48; // [rsp+198h] [rbp-7E0h]
  __int64 v49; // [rsp+198h] [rbp-7E0h]
  __int64 v50; // [rsp+1A0h] [rbp-7D8h]
  __int64 v51; // [rsp+1A0h] [rbp-7D8h]
  __int64 v52; // [rsp+1A8h] [rbp-7D0h]
  __int64 v53; // [rsp+1B0h] [rbp-7C8h]
  __int64 v54; // [rsp+1B8h] [rbp-7C0h]
  __int64 v55; // [rsp+1C0h] [rbp-7B8h]
  __int64 v56; // [rsp+1C8h] [rbp-7B0h]
  __int64 v57; // [rsp+1D0h] [rbp-7A8h]
  __int64 v58; // [rsp+1D8h] [rbp-7A0h]
  __int64 v59; // [rsp+1E0h] [rbp-798h]
  __int64 v60; // [rsp+1E8h] [rbp-790h]
  __int64 v61; // [rsp+1F0h] [rbp-788h]
  char v62; // [rsp+270h] [rbp-708h]
  _WORD v63[2]; // [rsp+274h] [rbp-704h] BYREF
  unsigned int v64; // [rsp+278h] [rbp-700h] BYREF
  __int16 v65; // [rsp+27Ch] [rbp-6FCh] BYREF
  __int16 v66; // [rsp+280h] [rbp-6F8h] BYREF
  __int16 v67; // [rsp+284h] [rbp-6F4h] BYREF
  __int16 v68; // [rsp+288h] [rbp-6F0h] BYREF
  __int16 v69; // [rsp+28Ch] [rbp-6ECh] BYREF
  __int16 v70; // [rsp+290h] [rbp-6E8h] BYREF
  __int16 v71; // [rsp+294h] [rbp-6E4h] BYREF
  __int16 v72; // [rsp+298h] [rbp-6E0h] BYREF
  __int16 v73; // [rsp+29Ch] [rbp-6DCh] BYREF
  __int16 v74; // [rsp+2A0h] [rbp-6D8h] BYREF
  unsigned int v75; // [rsp+2A4h] [rbp-6D4h]
  unsigned int v76; // [rsp+2A8h] [rbp-6D0h]
  __int64 v77; // [rsp+2B0h] [rbp-6C8h] BYREF
  unsigned __int64 v78; // [rsp+2B8h] [rbp-6C0h] BYREF
  PVOID P; // [rsp+2C0h] [rbp-6B8h]
  __int64 v80; // [rsp+2C8h] [rbp-6B0h] BYREF
  __int64 v81; // [rsp+2D0h] [rbp-6A8h] BYREF
  __int64 v82; // [rsp+2D8h] [rbp-6A0h] BYREF
  __int64 v83; // [rsp+2E0h] [rbp-698h] BYREF
  __int64 v84; // [rsp+2E8h] [rbp-690h] BYREF
  __int64 v85; // [rsp+2F0h] [rbp-688h] BYREF
  __int64 v86; // [rsp+2F8h] [rbp-680h] BYREF
  __int64 v87; // [rsp+300h] [rbp-678h] BYREF
  __int64 v88; // [rsp+308h] [rbp-670h] BYREF
  __int64 v89; // [rsp+310h] [rbp-668h] BYREF
  __int64 v90; // [rsp+318h] [rbp-660h] BYREF
  __int64 v91; // [rsp+320h] [rbp-658h] BYREF
  __int64 v92; // [rsp+328h] [rbp-650h] BYREF
  __int64 v93; // [rsp+330h] [rbp-648h] BYREF
  __int64 v94; // [rsp+338h] [rbp-640h] BYREF
  __int64 v95; // [rsp+340h] [rbp-638h] BYREF
  __int64 v96; // [rsp+348h] [rbp-630h] BYREF
  __int64 v97; // [rsp+350h] [rbp-628h] BYREF
  _QWORD v98[20]; // [rsp+358h] [rbp-620h] BYREF
  __int64 v99; // [rsp+3F8h] [rbp-580h]
  __int64 v100; // [rsp+400h] [rbp-578h]
  __int64 v101; // [rsp+408h] [rbp-570h] BYREF
  __int64 v102; // [rsp+410h] [rbp-568h] BYREF
  __int64 v103; // [rsp+418h] [rbp-560h] BYREF
  __int64 v104; // [rsp+420h] [rbp-558h] BYREF
  __int64 v105; // [rsp+428h] [rbp-550h] BYREF
  __int64 v106; // [rsp+430h] [rbp-548h] BYREF
  __int64 v107; // [rsp+438h] [rbp-540h] BYREF
  __int64 v108; // [rsp+440h] [rbp-538h] BYREF
  __int64 v109; // [rsp+448h] [rbp-530h] BYREF
  __int64 v110; // [rsp+450h] [rbp-528h] BYREF
  __int64 v111; // [rsp+458h] [rbp-520h] BYREF
  __int64 v112; // [rsp+460h] [rbp-518h] BYREF
  __int64 v113; // [rsp+468h] [rbp-510h] BYREF
  __int64 v114; // [rsp+470h] [rbp-508h] BYREF
  __int64 v115; // [rsp+478h] [rbp-500h] BYREF
  __int64 v116; // [rsp+480h] [rbp-4F8h] BYREF
  __int64 v117; // [rsp+488h] [rbp-4F0h] BYREF
  __int64 v118; // [rsp+490h] [rbp-4E8h] BYREF
  unsigned __int64 v119; // [rsp+498h] [rbp-4E0h] BYREF
  __int64 v120; // [rsp+4A0h] [rbp-4D8h] BYREF
  __int64 v121; // [rsp+4A8h] [rbp-4D0h] BYREF
  __int64 v122; // [rsp+4B0h] [rbp-4C8h] BYREF
  __int64 v123; // [rsp+4B8h] [rbp-4C0h] BYREF
  __int64 v124; // [rsp+4C0h] [rbp-4B8h] BYREF
  __int64 v125; // [rsp+4C8h] [rbp-4B0h] BYREF
  __int64 v126; // [rsp+4D0h] [rbp-4A8h] BYREF
  __int64 v127; // [rsp+4D8h] [rbp-4A0h] BYREF
  __int64 v128; // [rsp+4E0h] [rbp-498h] BYREF
  __int64 v129; // [rsp+4E8h] [rbp-490h] BYREF
  __int64 v130; // [rsp+4F0h] [rbp-488h] BYREF
  __int64 v131; // [rsp+4F8h] [rbp-480h] BYREF
  __int64 v132; // [rsp+500h] [rbp-478h] BYREF
  __int64 v133; // [rsp+508h] [rbp-470h] BYREF
  __int64 v134; // [rsp+510h] [rbp-468h] BYREF
  __int64 v135; // [rsp+518h] [rbp-460h] BYREF
  __int64 v136; // [rsp+520h] [rbp-458h] BYREF
  __int64 v137; // [rsp+528h] [rbp-450h] BYREF
  __int64 v138; // [rsp+530h] [rbp-448h] BYREF
  unsigned __int64 v139; // [rsp+538h] [rbp-440h]
  struct _EVENT_DATA_DESCRIPTOR v140[2]; // [rsp+540h] [rbp-438h] BYREF
  unsigned __int64 *v141; // [rsp+560h] [rbp-418h]
  __int64 v142; // [rsp+568h] [rbp-410h]
  _WORD *v143; // [rsp+570h] [rbp-408h]
  __int64 v144; // [rsp+578h] [rbp-400h]
  __int64 *v145; // [rsp+580h] [rbp-3F8h]
  __int64 v146; // [rsp+588h] [rbp-3F0h]
  __int64 *v147; // [rsp+590h] [rbp-3E8h]
  __int64 v148; // [rsp+598h] [rbp-3E0h]
  __int64 *v149; // [rsp+5A0h] [rbp-3D8h]
  __int64 v150; // [rsp+5A8h] [rbp-3D0h]
  __int64 *v151; // [rsp+5B0h] [rbp-3C8h]
  __int64 v152; // [rsp+5B8h] [rbp-3C0h]
  __int64 *v153; // [rsp+5C0h] [rbp-3B8h]
  __int64 v154; // [rsp+5C8h] [rbp-3B0h]
  __int64 *v155; // [rsp+5D0h] [rbp-3A8h]
  __int64 v156; // [rsp+5D8h] [rbp-3A0h]
  __int64 *v157; // [rsp+5E0h] [rbp-398h]
  __int64 v158; // [rsp+5E8h] [rbp-390h]
  __int64 *v159; // [rsp+5F0h] [rbp-388h]
  __int64 v160; // [rsp+5F8h] [rbp-380h]
  __int64 *v161; // [rsp+600h] [rbp-378h]
  __int64 v162; // [rsp+608h] [rbp-370h]
  __int64 *v163; // [rsp+610h] [rbp-368h]
  __int64 v164; // [rsp+618h] [rbp-360h]
  __int64 *v165; // [rsp+620h] [rbp-358h]
  __int64 v166; // [rsp+628h] [rbp-350h]
  __int64 *v167; // [rsp+630h] [rbp-348h]
  __int64 v168; // [rsp+638h] [rbp-340h]
  __int64 *v169; // [rsp+640h] [rbp-338h]
  __int64 v170; // [rsp+648h] [rbp-330h]
  __int64 *v171; // [rsp+650h] [rbp-328h]
  __int64 v172; // [rsp+658h] [rbp-320h]
  __int64 *v173; // [rsp+660h] [rbp-318h]
  __int64 v174; // [rsp+668h] [rbp-310h]
  __int64 *v175; // [rsp+670h] [rbp-308h]
  __int64 v176; // [rsp+678h] [rbp-300h]
  __int64 *v177; // [rsp+680h] [rbp-2F8h]
  __int64 v178; // [rsp+688h] [rbp-2F0h]
  __int64 *v179; // [rsp+690h] [rbp-2E8h]
  __int64 v180; // [rsp+698h] [rbp-2E0h]
  __int64 *v181; // [rsp+6A0h] [rbp-2D8h]
  __int64 v182; // [rsp+6A8h] [rbp-2D0h]
  __int64 *v183; // [rsp+6B0h] [rbp-2C8h]
  __int64 v184; // [rsp+6B8h] [rbp-2C0h]
  unsigned __int64 *v185; // [rsp+6C0h] [rbp-2B8h]
  __int64 v186; // [rsp+6C8h] [rbp-2B0h]
  __int64 *v187; // [rsp+6D0h] [rbp-2A8h]
  __int64 v188; // [rsp+6D8h] [rbp-2A0h]
  __int64 *v189; // [rsp+6E0h] [rbp-298h]
  __int64 v190; // [rsp+6E8h] [rbp-290h]
  __int64 *v191; // [rsp+6F0h] [rbp-288h]
  __int64 v192; // [rsp+6F8h] [rbp-280h]
  __int64 *v193; // [rsp+700h] [rbp-278h]
  __int64 v194; // [rsp+708h] [rbp-270h]
  __int64 *v195; // [rsp+710h] [rbp-268h]
  __int64 v196; // [rsp+718h] [rbp-260h]
  __int64 *v197; // [rsp+720h] [rbp-258h]
  __int64 v198; // [rsp+728h] [rbp-250h]
  __int64 *v199; // [rsp+730h] [rbp-248h]
  __int64 v200; // [rsp+738h] [rbp-240h]
  __int64 *v201; // [rsp+740h] [rbp-238h]
  __int64 v202; // [rsp+748h] [rbp-230h]
  __int64 *v203; // [rsp+750h] [rbp-228h]
  __int64 v204; // [rsp+758h] [rbp-220h]
  __int64 *v205; // [rsp+760h] [rbp-218h]
  __int64 v206; // [rsp+768h] [rbp-210h]
  __int64 *v207; // [rsp+770h] [rbp-208h]
  __int64 v208; // [rsp+778h] [rbp-200h]
  __int64 *v209; // [rsp+780h] [rbp-1F8h]
  __int64 v210; // [rsp+788h] [rbp-1F0h]
  __int64 *v211; // [rsp+790h] [rbp-1E8h]
  __int64 v212; // [rsp+798h] [rbp-1E0h]
  __int64 *v213; // [rsp+7A0h] [rbp-1D8h]
  __int64 v214; // [rsp+7A8h] [rbp-1D0h]
  __int64 *v215; // [rsp+7B0h] [rbp-1C8h]
  __int64 v216; // [rsp+7B8h] [rbp-1C0h]
  __int64 *v217; // [rsp+7C0h] [rbp-1B8h]
  __int64 v218; // [rsp+7C8h] [rbp-1B0h]
  __int64 *v219; // [rsp+7D0h] [rbp-1A8h]
  __int64 v220; // [rsp+7D8h] [rbp-1A0h]
  __int64 *v221; // [rsp+7E0h] [rbp-198h]
  __int64 v222; // [rsp+7E8h] [rbp-190h]
  __int64 *v223; // [rsp+7F0h] [rbp-188h]
  __int64 v224; // [rsp+7F8h] [rbp-180h]
  char v225[16]; // [rsp+800h] [rbp-178h] BYREF
  __int16 *v226; // [rsp+810h] [rbp-168h]
  __int64 v227; // [rsp+818h] [rbp-160h]
  char *v228; // [rsp+820h] [rbp-158h]
  __int64 v229; // [rsp+828h] [rbp-150h]
  __int16 *v230; // [rsp+830h] [rbp-148h]
  __int64 v231; // [rsp+838h] [rbp-140h]
  char *v232; // [rsp+840h] [rbp-138h]
  __int64 v233; // [rsp+848h] [rbp-130h]
  __int16 *v234; // [rsp+850h] [rbp-128h]
  __int64 v235; // [rsp+858h] [rbp-120h]
  char *v236; // [rsp+860h] [rbp-118h]
  __int64 v237; // [rsp+868h] [rbp-110h]
  __int16 *v238; // [rsp+870h] [rbp-108h]
  __int64 v239; // [rsp+878h] [rbp-100h]
  char *v240; // [rsp+880h] [rbp-F8h]
  __int64 v241; // [rsp+888h] [rbp-F0h]
  __int16 *v242; // [rsp+890h] [rbp-E8h]
  __int64 v243; // [rsp+898h] [rbp-E0h]
  char *v244; // [rsp+8A0h] [rbp-D8h]
  __int64 v245; // [rsp+8A8h] [rbp-D0h]
  __int16 *v246; // [rsp+8B0h] [rbp-C8h]
  __int64 v247; // [rsp+8B8h] [rbp-C0h]
  char *v248; // [rsp+8C0h] [rbp-B8h]
  __int64 v249; // [rsp+8C8h] [rbp-B0h]
  __int16 *v250; // [rsp+8D0h] [rbp-A8h]
  __int64 v251; // [rsp+8D8h] [rbp-A0h]
  char *v252; // [rsp+8E0h] [rbp-98h]
  __int64 v253; // [rsp+8E8h] [rbp-90h]
  __int16 *v254; // [rsp+8F0h] [rbp-88h]
  __int64 v255; // [rsp+8F8h] [rbp-80h]
  char *v256; // [rsp+900h] [rbp-78h]
  __int64 v257; // [rsp+908h] [rbp-70h]
  __int16 *v258; // [rsp+910h] [rbp-68h]
  __int64 v259; // [rsp+918h] [rbp-60h]
  char *v260; // [rsp+920h] [rbp-58h]
  __int64 v261; // [rsp+928h] [rbp-50h]
  __int16 *v262; // [rsp+930h] [rbp-48h]
  __int64 v263; // [rsp+938h] [rbp-40h]
  char *v264; // [rsp+940h] [rbp-38h]
  __int64 v265; // [rsp+948h] [rbp-30h]

  v0 = 0;
  v62 = 0;
  v75 = 0;
  v76 = 0;
  v1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F8F5D0;
  v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F8F5D8;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F8F5D0 >= unk_140F8F5E8 || qword_140F8F5F8 <= 0 )
  {
    if ( v2 >= qword_140F8F5F0 || !qword_140F8F5F8 )
    {
      v0 = 1;
      v62 = 1;
    }
    ++qword_140F8F5F8;
    v78 = qword_140F8F608 + 10;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)1536, 2480 * (qword_140F8F608 + 10), 'eTcC');
    P = PoolWithTag;
    if ( PoolWithTag )
    {
      KeRcuReadLock();
      v4 = (__int64 *)CcVolumeCacheMapList;
      v99 = CcVolumeCacheMapList;
      v5 = v75;
LABEL_8:
      v6 = v76;
      while ( v4 != &CcVolumeCacheMapList && v6 < v78 )
      {
        v76 = v6 + 1;
        if ( CcHasVolumeTelemetryChanged(v4 - 3) || v0 && CcHasVolumeCumulativeTelemetryChanged(v7) )
        {
          v8 = v7 + 29;
          CcAggregateCumulativeVolumeTelemetry((__int64)(v7 + 29));
          memmove(&PoolWithTag[2480 * v5], v8, 0x9B0uLL);
          memset_0(v4 + 28, 0, 0x4D0uLL);
          v0 = v62;
          if ( v62 )
          {
            memset_0(v4 + 182, 0, 0x4D0uLL);
          }
          v4 = (__int64 *)*v4;
          v99 = (__int64)v4;
          v5 = ++v75;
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
          v9,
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
      v11 = 0LL;
      if ( v0 )
      {
        if ( (unsigned int)dword_140E06C18 > 5 && tlgKeywordOn((__int64)&dword_140E06C18, 0x400000000000LL) )
        {
          v78 = 0x1000000LL;
          v141 = &v78;
          v142 = (unsigned int)(v11 + 8);
          v63[0] = v12;
          v143 = v63;
          v144 = 2LL;
          v77 = v2 / 10;
          v145 = &v77;
          v146 = v142;
          v64 = CcNumberNumaNodes;
          v147 = (__int64 *)&v64;
          v148 = 4LL;
          v81 = qword_140F8F698;
          v149 = &v81;
          v150 = v142;
          v82 = qword_140F8F6A0;
          v151 = &v82;
          v152 = v142;
          v83 = qword_140F8F6D0;
          v153 = &v83;
          v154 = v142;
          v84 = qword_140F8F6D8;
          v155 = &v84;
          v156 = v142;
          v85 = qword_140F8F6E0;
          v157 = &v85;
          v158 = v142;
          v86 = qword_140F8F6E8;
          v159 = &v86;
          v160 = v142;
          v87 = qword_140F8F6F0;
          v161 = &v87;
          v162 = v142;
          v88 = qword_140F8F6F8;
          v163 = &v88;
          v164 = v142;
          v89 = qword_140F8F700;
          v165 = &v89;
          v166 = v142;
          v90 = qword_140F8F708;
          v167 = &v90;
          v168 = v142;
          v91 = qword_140F8F710;
          v169 = &v91;
          v170 = v142;
          v92 = qword_140F8F718;
          v171 = &v92;
          v172 = v142;
          v93 = qword_140F8F6A8;
          v173 = &v93;
          v174 = v142;
          v94 = qword_140F8F6B0;
          v175 = &v94;
          v176 = v142;
          v95 = qword_140F8F6B8;
          v177 = &v95;
          v178 = v142;
          v96 = qword_140F8F6C0;
          v179 = &v96;
          v180 = v142;
          v80 = qword_140F8F6C8;
          v181 = &v80;
          v182 = v142;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C18,
            (unsigned __int8 *)word_140043D52,
            0LL,
            0LL,
            0x17u,
            v140);
          v11 = 0LL;
        }
        qword_140F8F698 = v11;
        qword_140F8F6A0 = v11;
        qword_140F8F6A8 = v11;
        qword_140F8F6B0 = v11;
        qword_140F8F6B8 = v11;
        qword_140F8F6C0 = v11;
        qword_140F8F6C8 = v11;
        qword_140F8F6D0 = v11;
        qword_140F8F6D8 = v11;
        qword_140F8F6E0 = v11;
        qword_140F8F6E8 = v11;
        qword_140F8F6F0 = v11;
        qword_140F8F6F8 = v11;
        qword_140F8F700 = v11;
        qword_140F8F708 = v11;
        qword_140F8F710 = v11;
        qword_140F8F718 = v11;
        qword_140F8F5D8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      v139 = v5;
      v64 = v11;
      v13 = (char *)P;
      if ( v5 )
      {
        v14 = v11;
        v77 = v11;
        do
        {
          v15 = &v13[2480 * v14];
          v16 = *((_QWORD *)v15 + 14);
          if ( v16 )
          {
            v17 = 100 * (v16 - *((_QWORD *)v15 + 15)) / v16;
          }
          else
          {
            v17 = v11;
          }
          v78 = v17;
          if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
          {
            McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
              v10,
              v1 / 10,
              v16,
              (__int64)&v13[2480 * v14],
              v1 / 10,
              *((_QWORD *)v15 + 2),
              *((_QWORD *)v15 + 3),
              *((_QWORD *)v15 + 4),
              *((_QWORD *)v15 + 5),
              *((_QWORD *)v15 + 6),
              *((_QWORD *)v15 + 7),
              *((_QWORD *)v15 + 23),
              *((_QWORD *)v15 + 24),
              *((_QWORD *)v15 + 25),
              *((_QWORD *)v15 + 26),
              *((_QWORD *)v15 + 8),
              *((_QWORD *)v15 + 9),
              *((_QWORD *)v15 + 10),
              *((_QWORD *)v15 + 11),
              *((_QWORD *)v15 + 12),
              *((_QWORD *)v15 + 13),
              v16,
              *((_QWORD *)v15 + 15),
              *((_QWORD *)v15 + 16),
              v17,
              *((_QWORD *)v15 + 20),
              *((_QWORD *)v15 + 21),
              *((_QWORD *)v15 + 22),
              *((_QWORD *)v15 + 17),
              *((_QWORD *)v15 + 18),
              *((_QWORD *)v15 + 19),
              *((_QWORD *)v15 + 27),
              *((_QWORD *)v15 + 28),
              *((_QWORD *)v15 + 77),
              *((_QWORD *)v15 + 78),
              *((_QWORD *)v15 + 79),
              *((_QWORD *)v15 + 80),
              *((_QWORD *)v15 + 81),
              *((_QWORD *)v15 + 130),
              *((_QWORD *)v15 + 131));
          }
          if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
          {
            v61 = *((_QWORD *)v15 + 141);
            v60 = *((_QWORD *)v15 + 140);
            v59 = *((_QWORD *)v15 + 139);
            v58 = *((_QWORD *)v15 + 138);
            v57 = *((_QWORD *)v15 + 137);
            v56 = *((_QWORD *)v15 + 136);
            v55 = *((_QWORD *)v15 + 135);
            v54 = *((_QWORD *)v15 + 134);
            v53 = *((_QWORD *)v15 + 133);
            v52 = *((_QWORD *)v15 + 132);
            v50 = *((_QWORD *)v15 + 76);
            v48 = *((_QWORD *)v15 + 75);
            v46 = *((_QWORD *)v15 + 74);
            v44 = *((_QWORD *)v15 + 73);
            v42 = *((_QWORD *)v15 + 72);
            v40 = *((_QWORD *)v15 + 71);
            v38 = *((_QWORD *)v15 + 70);
            v36 = *((_QWORD *)v15 + 69);
            McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
              v10,
              v1 / 10,
              v16,
              (__int64)&v13[2480 * v14],
              v1 / 10,
              *((_QWORD *)v15 + 29),
              *((_QWORD *)v15 + 30),
              *((_QWORD *)v15 + 31),
              *((_QWORD *)v15 + 32),
              *((_QWORD *)v15 + 33),
              *((_QWORD *)v15 + 34),
              *((_QWORD *)v15 + 35),
              *((_QWORD *)v15 + 36),
              *((_QWORD *)v15 + 37),
              *((_QWORD *)v15 + 38),
              *((_QWORD *)v15 + 39),
              *((_QWORD *)v15 + 40),
              *((_QWORD *)v15 + 41),
              *((_QWORD *)v15 + 42),
              *((_QWORD *)v15 + 43),
              *((_QWORD *)v15 + 44),
              *((_QWORD *)v15 + 45),
              *((_QWORD *)v15 + 46),
              *((_QWORD *)v15 + 47),
              *((_QWORD *)v15 + 48),
              *((_QWORD *)v15 + 49),
              *((_QWORD *)v15 + 50),
              *((_QWORD *)v15 + 51),
              *((_QWORD *)v15 + 52),
              *((_QWORD *)v15 + 53),
              *((_QWORD *)v15 + 54),
              *((_QWORD *)v15 + 55),
              *((_QWORD *)v15 + 56),
              *((_QWORD *)v15 + 57),
              *((_QWORD *)v15 + 58),
              *((_QWORD *)v15 + 59),
              *((_QWORD *)v15 + 60),
              *((_QWORD *)v15 + 61),
              *((_QWORD *)v15 + 62),
              *((_QWORD *)v15 + 63),
              *((_QWORD *)v15 + 64),
              *((_QWORD *)v15 + 65),
              *((_QWORD *)v15 + 66),
              *((_QWORD *)v15 + 67),
              *((_QWORD *)v15 + 68),
              v36,
              v38,
              v40,
              v42,
              v44,
              v46,
              v48,
              v50,
              v52,
              v53,
              v54,
              v55,
              v56,
              v57,
              v58,
              v59,
              v60,
              v61);
          }
          if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
          {
            v80 = 2480 * v77;
            v96 = 2480 * v77;
            v95 = 2480 * v77;
            v94 = 2480 * v77;
            v93 = 2480 * v77;
            v92 = 2480 * v77;
            v91 = 2480 * v77;
            v90 = 2480 * v77;
            v89 = 2480 * v77;
            v88 = 2480 * v77;
            v87 = 2480 * v77;
            v86 = 2480 * v77;
            v85 = 2480 * v77;
            v84 = 2480 * v77;
            v83 = 2480 * v77;
            v82 = 2480 * v77;
            v81 = 2480 * v77;
            v100 = 2480 * v77;
            v98[1] = 2480 * v77;
            v98[2] = 2480 * v77;
            v98[3] = 2480 * v77;
            v98[4] = 2480 * v77;
            v98[5] = 2480 * v77;
            v98[6] = 2480 * v77;
            v98[7] = 2480 * v77;
            v98[8] = 2480 * v77;
            v98[9] = 2480 * v77;
            v98[10] = 2480 * v77;
            v98[11] = 2480 * v77;
            v98[12] = 2480 * v77;
            v98[13] = 2480 * v77;
            v98[14] = 2480 * v77;
            v98[15] = 2480 * v77;
            v98[16] = 2480 * v77;
            v98[17] = 2480 * v77;
            v98[18] = 2480 * v77;
            v98[19] = 2480 * v77;
            v97 = 2480 * v77;
            v98[0] = v1 / 10;
            v51 = *((_QWORD *)P + 310 * v14 + 129);
            v49 = *((_QWORD *)P + 310 * v14 + 128);
            v47 = *((_QWORD *)P + 310 * v14 + 127);
            v45 = *((_QWORD *)P + 310 * v14 + 126);
            v43 = *((_QWORD *)P + 310 * v14 + 125);
            v41 = *((_QWORD *)P + 310 * v14 + 124);
            v39 = *((_QWORD *)P + 310 * v14 + 123);
            v13 = (char *)P;
            v37 = *((_QWORD *)P + 310 * v14 + 122);
            v35 = *((_QWORD *)P + 310 * v14 + 121);
            v34 = *((_QWORD *)P + 310 * v14 + 120);
            v33 = *((_QWORD *)P + 310 * v77 + 119);
            v32 = *((_QWORD *)P + 310 * v77 + 118);
            v31 = *((_QWORD *)P + 310 * v77 + 117);
            v30 = *((_QWORD *)P + 310 * v77 + 116);
            v29 = *((_QWORD *)P + 310 * v77 + 115);
            v28 = *((_QWORD *)P + 310 * v77 + 114);
            v27 = *((_QWORD *)P + 310 * v77 + 113);
            v26 = *((_QWORD *)P + 310 * v77 + 112);
            v25 = *((_QWORD *)P + 310 * v77 + 111);
            v24 = *((_QWORD *)P + 310 * v77 + 110);
            v23 = *((_QWORD *)P + 310 * v77 + 109);
            v22 = *((_QWORD *)P + 310 * v77 + 108);
            v21 = *((_QWORD *)P + 310 * v77 + 107);
            v20 = *((_QWORD *)P + 310 * v77 + 106);
            McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
              (__int64)P,
              (__int64)P + 2480 * v77,
              2480 * v14,
              (__int64)P + 2480 * v77,
              v1 / 10,
              *((_QWORD *)P + 310 * v77 + 82),
              *((_QWORD *)P + 310 * v77 + 83),
              *((_QWORD *)P + 310 * v77 + 84),
              *((_QWORD *)P + 310 * v77 + 85),
              *((_QWORD *)P + 310 * v77 + 86),
              *((_QWORD *)P + 310 * v77 + 87),
              *((_QWORD *)P + 310 * v77 + 88),
              *((_QWORD *)P + 310 * v77 + 89),
              *((_QWORD *)P + 310 * v77 + 90),
              *((_QWORD *)P + 310 * v77 + 91),
              *((_QWORD *)P + 310 * v77 + 92),
              *((_QWORD *)P + 310 * v77 + 93),
              *((_QWORD *)P + 310 * v77 + 94),
              *((_QWORD *)P + 310 * v77 + 95),
              *((_QWORD *)P + 310 * v77 + 96),
              *((_QWORD *)P + 310 * v77 + 97),
              *((_QWORD *)P + 310 * v77 + 98),
              *((_QWORD *)P + 310 * v77 + 99),
              *((_QWORD *)P + 310 * v77 + 100),
              *((_QWORD *)P + 310 * v77 + 101),
              *((_QWORD *)P + 310 * v77 + 102),
              *((_QWORD *)P + 310 * v77 + 103),
              *((_QWORD *)P + 310 * v77 + 104),
              *((_QWORD *)P + 310 * v77 + 105),
              v20,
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
              v37,
              v39,
              v41,
              v43,
              v45,
              v47,
              v49,
              v51);
            v14 = v77;
          }
          v11 = 0LL;
          if ( v62 && (unsigned int)dword_140E06C18 > 5 && tlgKeywordOn((__int64)&dword_140E06C18, 0x400000000000LL) )
          {
            v98[0] = 0x1000000LL;
            v141 = v98;
            v142 = 8LL;
            v63[0] = v18;
            v143 = v63;
            v144 = 2LL;
            v145 = (__int64 *)&v13[2480 * v14];
            v146 = 16LL;
            v97 = v1 / 10;
            v147 = &v97;
            v148 = 8LL;
            v101 = v145[156];
            v149 = &v101;
            v150 = 8LL;
            v102 = v145[157];
            v151 = &v102;
            v152 = 8LL;
            v103 = v145[158];
            v153 = &v103;
            v154 = 8LL;
            v104 = v145[159];
            v155 = &v104;
            v156 = 8LL;
            v105 = v145[160];
            v157 = &v105;
            v158 = 8LL;
            v106 = v145[161];
            v159 = &v106;
            v160 = 8LL;
            v107 = v145[177];
            v161 = &v107;
            v162 = 8LL;
            v108 = v145[178];
            v163 = &v108;
            v164 = 8LL;
            v109 = v145[179];
            v165 = &v109;
            v166 = 8LL;
            v110 = v145[180];
            v167 = &v110;
            v168 = 8LL;
            v111 = v145[162];
            v169 = &v111;
            v170 = 8LL;
            v112 = v145[163];
            v171 = &v112;
            v172 = 8LL;
            v113 = v145[164];
            v173 = &v113;
            v174 = 8LL;
            v114 = v145[165];
            v175 = &v114;
            v176 = 8LL;
            v115 = v145[166];
            v177 = &v115;
            v178 = 8LL;
            v116 = v145[167];
            v179 = &v116;
            v180 = 8LL;
            v117 = v145[168];
            v181 = &v117;
            v182 = 8LL;
            v118 = v145[169];
            v183 = &v118;
            v184 = 8LL;
            v119 = v78;
            v185 = &v119;
            v186 = 8LL;
            v120 = v145[170];
            v187 = &v120;
            v188 = 8LL;
            v121 = v145[174];
            v189 = &v121;
            v190 = 8LL;
            v122 = v145[175];
            v191 = &v122;
            v192 = 8LL;
            v123 = v145[176];
            v193 = &v123;
            v194 = 8LL;
            v124 = v145[171];
            v195 = &v124;
            v196 = 8LL;
            v125 = v145[172];
            v197 = &v125;
            v198 = 8LL;
            v126 = v145[173];
            v199 = &v126;
            v200 = 8LL;
            v127 = v145[181];
            v201 = &v127;
            v202 = 8LL;
            v128 = v145[182];
            v203 = &v128;
            v204 = 8LL;
            v129 = v145[231];
            v205 = &v129;
            v206 = 8LL;
            v130 = v145[232];
            v207 = &v130;
            v208 = 8LL;
            v131 = v145[233];
            v209 = &v131;
            v210 = 8LL;
            v132 = v145[234];
            v211 = &v132;
            v212 = 8LL;
            v133 = v145[235];
            v213 = &v133;
            v214 = 8LL;
            v134 = v145[284];
            v215 = &v134;
            v216 = 8LL;
            v135 = v145[285];
            v217 = &v135;
            v218 = 8LL;
            v136 = v145[177];
            v219 = &v136;
            v220 = 8LL;
            v137 = v145[178];
            v221 = &v137;
            v222 = 8LL;
            v138 = v145[179];
            v223 = &v138;
            v224 = 8LL;
            tlgCreate1Sz_wchar_t(
              (__int64)v225,
              L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2000ms, 6000ms, 10000ms, 20000ms, 20000+ms");
            v65 = v19 + 12;
            v226 = &v65;
            v227 = 2LL;
            v228 = &v13[2480 * v14 + 1464];
            v229 = 96LL;
            v66 = v19 + 12;
            v230 = &v66;
            v231 = 2LL;
            v232 = &v13[2480 * v14 + 1560];
            v233 = 96LL;
            v67 = v19 + 12;
            v234 = &v67;
            v235 = 2LL;
            v236 = &v13[2480 * v14 + 1656];
            v237 = 96LL;
            v68 = v19 + 12;
            v238 = &v68;
            v239 = 2LL;
            v240 = &v13[2480 * v14 + 1752];
            v241 = 96LL;
            v69 = v19 + 12;
            v242 = &v69;
            v243 = 2LL;
            v244 = &v13[2480 * v14 + 1888];
            v245 = 96LL;
            v70 = v19 + 12;
            v246 = &v70;
            v247 = 2LL;
            v248 = &v13[2480 * v14 + 1984];
            v249 = 96LL;
            v71 = v19 + 12;
            v250 = &v71;
            v251 = 2LL;
            v252 = &v13[2480 * v14 + 2080];
            v253 = 96LL;
            v72 = v19 + 12;
            v254 = &v72;
            v255 = 2LL;
            v256 = &v13[2480 * v14 + 2176];
            v257 = 96LL;
            v73 = v19 + 12;
            v258 = &v73;
            v259 = 2LL;
            v260 = &v13[2480 * v14 + 2288];
            v261 = 96LL;
            v74 = v19 + 12;
            v262 = &v74;
            v263 = 2LL;
            v264 = &v13[2480 * v14 + 2384];
            v265 = 96LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C18,
              (unsigned __int8 *)&word_1400437A6,
              0LL,
              0LL,
              0x41u,
              v140);
            v11 = 0LL;
          }
          v14 = ++v64;
          v77 = v64;
        }
        while ( v64 < v139 );
      }
      qword_140F8F5D0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ExFreePoolWithTag(v13, 0);
    }
  }
}
