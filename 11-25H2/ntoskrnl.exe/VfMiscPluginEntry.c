/*
 * XREFs of VfMiscPluginEntry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DifIsPluginRunningWithoutReboot
 *     DifRegisterPlugin
 *     VfAvlInitializeTree
 *     VfCtxInit
 *     VfSettingsApplyMiscellaneousChecks
 */

__int64 VfMiscPluginEntry()
{
  int v0; // edi
  int v1; // eax
  volatile __int32 *v2; // rcx
  int v3; // eax
  volatile __int32 *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D8h]
  void (__fastcall *v10)(unsigned __int64 *); // [rsp+38h] [rbp-D0h]
  __int64 v11; // [rsp+40h] [rbp-C8h]
  const char *v12; // [rsp+48h] [rbp-C0h]
  __int64 v13; // [rsp+50h] [rbp-B8h]
  void (__fastcall *v14)(unsigned __int64 *); // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+60h] [rbp-A8h]
  const char *v16; // [rsp+68h] [rbp-A0h]
  __int64 v17; // [rsp+70h] [rbp-98h]
  char (__fastcall *v18)(__int64); // [rsp+78h] [rbp-90h]
  __int64 v19; // [rsp+80h] [rbp-88h]
  const char *v20; // [rsp+88h] [rbp-80h]
  int v21; // [rsp+90h] [rbp-78h]
  BOOLEAN (__fastcall *v22)(unsigned __int64 *); // [rsp+98h] [rbp-70h]
  __int64 v23; // [rsp+A0h] [rbp-68h]
  const char *v24; // [rsp+A8h] [rbp-60h]
  int v25; // [rsp+B0h] [rbp-58h]
  BOOLEAN (__fastcall *v26)(unsigned __int64 *); // [rsp+B8h] [rbp-50h]
  __int64 v27; // [rsp+C0h] [rbp-48h]
  const char *v28; // [rsp+C8h] [rbp-40h]
  int v29; // [rsp+D0h] [rbp-38h]
  BOOLEAN (__fastcall *v30)(unsigned __int64 *); // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  const char *v32; // [rsp+E8h] [rbp-20h]
  int v33; // [rsp+F0h] [rbp-18h]
  BOOLEAN (__fastcall *v34)(unsigned __int64 *); // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  const char *v36; // [rsp+108h] [rbp+0h]
  int v37; // [rsp+110h] [rbp+8h]
  char (__fastcall *v38)(__int64); // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  const char *v40; // [rsp+128h] [rbp+20h]
  int v41; // [rsp+130h] [rbp+28h]
  char (__fastcall *v42)(__int64); // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  const char *v44; // [rsp+148h] [rbp+40h]
  int v45; // [rsp+150h] [rbp+48h]
  BOOLEAN (__fastcall *v46)(unsigned __int64 *); // [rsp+158h] [rbp+50h]
  void (__fastcall *v47)(unsigned __int64 *); // [rsp+160h] [rbp+58h]
  const char *v48; // [rsp+168h] [rbp+60h]
  int v49; // [rsp+170h] [rbp+68h]
  BOOLEAN (__fastcall *v50)(unsigned __int64 *); // [rsp+178h] [rbp+70h]
  void (__fastcall *v51)(unsigned __int64 *); // [rsp+180h] [rbp+78h]
  const char *v52; // [rsp+188h] [rbp+80h]
  int v53; // [rsp+190h] [rbp+88h]
  BOOLEAN (__fastcall *v54)(unsigned __int64 *); // [rsp+198h] [rbp+90h]
  void (__fastcall *v55)(unsigned __int64 *); // [rsp+1A0h] [rbp+98h]
  const char *v56; // [rsp+1A8h] [rbp+A0h]
  int v57; // [rsp+1B0h] [rbp+A8h]
  void (__fastcall *v58)(unsigned __int64 *); // [rsp+1B8h] [rbp+B0h]
  __int64 v59; // [rsp+1C0h] [rbp+B8h]
  const char *v60; // [rsp+1C8h] [rbp+C0h]
  int v61; // [rsp+1D0h] [rbp+C8h]
  void (__fastcall *v62)(unsigned __int64 *); // [rsp+1D8h] [rbp+D0h]
  __int64 v63; // [rsp+1E0h] [rbp+D8h]
  const char *v64; // [rsp+1E8h] [rbp+E0h]
  int v65; // [rsp+1F0h] [rbp+E8h]
  void (__fastcall *v66)(unsigned __int64 *); // [rsp+1F8h] [rbp+F0h]
  __int64 v67; // [rsp+200h] [rbp+F8h]
  const char *v68; // [rsp+208h] [rbp+100h]
  int v69; // [rsp+210h] [rbp+108h]
  unsigned __int64 (__fastcall *v70)(unsigned __int64 *); // [rsp+218h] [rbp+110h]
  __int64 v71; // [rsp+220h] [rbp+118h]
  const char *v72; // [rsp+228h] [rbp+120h]
  int v73; // [rsp+230h] [rbp+128h]
  __int64 v74; // [rsp+238h] [rbp+130h]
  __int64 (__fastcall *v75)(__int64); // [rsp+240h] [rbp+138h]
  const char *v76; // [rsp+248h] [rbp+140h]
  int v77; // [rsp+250h] [rbp+148h]
  unsigned __int64 (__fastcall *v78)(unsigned __int64 *); // [rsp+258h] [rbp+150h]
  __int64 (__fastcall *v79)(unsigned __int64 *); // [rsp+260h] [rbp+158h]
  const char *v80; // [rsp+268h] [rbp+160h]
  int v81; // [rsp+270h] [rbp+168h]
  unsigned __int64 (__fastcall *v82)(unsigned __int64 *); // [rsp+278h] [rbp+170h]
  __int64 v83; // [rsp+280h] [rbp+178h]
  const char *v84; // [rsp+288h] [rbp+180h]
  int v85; // [rsp+290h] [rbp+188h]
  unsigned __int64 (__fastcall *v86)(unsigned __int64 *); // [rsp+298h] [rbp+190h]
  __int64 v87; // [rsp+2A0h] [rbp+198h]
  const char *v88; // [rsp+2A8h] [rbp+1A0h]
  int v89; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 (__fastcall *v90)(unsigned __int64 *); // [rsp+2B8h] [rbp+1B0h]
  __int64 v91; // [rsp+2C0h] [rbp+1B8h]
  const char *v92; // [rsp+2C8h] [rbp+1C0h]
  int v93; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 (__fastcall *v94)(unsigned __int64 *); // [rsp+2D8h] [rbp+1D0h]
  __int64 v95; // [rsp+2E0h] [rbp+1D8h]
  const char *v96; // [rsp+2E8h] [rbp+1E0h]
  int v97; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 (__fastcall *v98)(unsigned __int64 *); // [rsp+2F8h] [rbp+1F0h]
  __int64 v99; // [rsp+300h] [rbp+1F8h]
  const char *v100; // [rsp+308h] [rbp+200h]
  int v101; // [rsp+310h] [rbp+208h]
  __int64 (__fastcall *v102)(); // [rsp+318h] [rbp+210h]
  __int64 v103; // [rsp+320h] [rbp+218h]
  const char *v104; // [rsp+328h] [rbp+220h]
  int v105; // [rsp+330h] [rbp+228h]
  unsigned __int64 (__fastcall *v106)(unsigned __int64 *); // [rsp+338h] [rbp+230h]
  __int64 v107; // [rsp+340h] [rbp+238h]
  const char *v108; // [rsp+348h] [rbp+240h]
  int v109; // [rsp+350h] [rbp+248h]
  unsigned __int64 (__fastcall *v110)(unsigned __int64 *); // [rsp+358h] [rbp+250h]
  __int64 v111; // [rsp+360h] [rbp+258h]
  const char *v112; // [rsp+368h] [rbp+260h]
  int v113; // [rsp+370h] [rbp+268h]
  __int64 (__fastcall *v114)(unsigned __int64 *); // [rsp+378h] [rbp+270h]
  __int64 v115; // [rsp+380h] [rbp+278h]
  const char *v116; // [rsp+388h] [rbp+280h]
  int v117; // [rsp+390h] [rbp+288h]
  void (*v118)(); // [rsp+398h] [rbp+290h]
  __int64 v119; // [rsp+3A0h] [rbp+298h]
  const char *v120; // [rsp+3A8h] [rbp+2A0h]
  int v121; // [rsp+3B0h] [rbp+2A8h]
  void (*v122)(); // [rsp+3B8h] [rbp+2B0h]
  __int64 v123; // [rsp+3C0h] [rbp+2B8h]
  const char *v124; // [rsp+3C8h] [rbp+2C0h]
  int v125; // [rsp+3D0h] [rbp+2C8h]
  void (*v126)(); // [rsp+3D8h] [rbp+2D0h]
  __int64 v127; // [rsp+3E0h] [rbp+2D8h]
  const char *v128; // [rsp+3E8h] [rbp+2E0h]
  int v129; // [rsp+3F0h] [rbp+2E8h]
  void (*v130)(); // [rsp+3F8h] [rbp+2F0h]
  __int64 v131; // [rsp+400h] [rbp+2F8h]
  const char *v132; // [rsp+408h] [rbp+300h]
  int v133; // [rsp+410h] [rbp+308h]
  unsigned __int64 (__fastcall *v134)(unsigned __int64 *); // [rsp+418h] [rbp+310h]
  __int64 v135; // [rsp+420h] [rbp+318h]
  const char *v136; // [rsp+428h] [rbp+320h]
  int v137; // [rsp+430h] [rbp+328h]
  unsigned __int64 (__fastcall *v138)(unsigned __int64 *); // [rsp+438h] [rbp+330h]
  __int64 v139; // [rsp+440h] [rbp+338h]
  const char *v140; // [rsp+448h] [rbp+340h]
  int v141; // [rsp+450h] [rbp+348h]
  unsigned __int64 (__fastcall *v142)(unsigned __int64 *); // [rsp+458h] [rbp+350h]
  __int64 v143; // [rsp+460h] [rbp+358h]
  const char *v144; // [rsp+468h] [rbp+360h]
  int v145; // [rsp+470h] [rbp+368h]
  char (__fastcall *v146)(unsigned __int64 *); // [rsp+478h] [rbp+370h]
  __int64 v147; // [rsp+480h] [rbp+378h]
  const char *v148; // [rsp+488h] [rbp+380h]
  int v149; // [rsp+490h] [rbp+388h]
  char (__fastcall *v150)(unsigned __int64 *); // [rsp+498h] [rbp+390h]
  __int64 v151; // [rsp+4A0h] [rbp+398h]
  const char *v152; // [rsp+4A8h] [rbp+3A0h]
  int v153; // [rsp+4B0h] [rbp+3A8h]
  unsigned __int64 (__fastcall *v154)(unsigned __int64 *); // [rsp+4B8h] [rbp+3B0h]
  __int64 v155; // [rsp+4C0h] [rbp+3B8h]
  const char *v156; // [rsp+4C8h] [rbp+3C0h]
  int v157; // [rsp+4D0h] [rbp+3C8h]
  unsigned __int64 (__fastcall *v158)(unsigned __int64 *); // [rsp+4D8h] [rbp+3D0h]
  __int64 v159; // [rsp+4E0h] [rbp+3D8h]
  const char *v160; // [rsp+4E8h] [rbp+3E0h]
  int v161; // [rsp+4F0h] [rbp+3E8h]
  char (__fastcall *v162)(unsigned __int64 *); // [rsp+4F8h] [rbp+3F0h]
  __int64 v163; // [rsp+500h] [rbp+3F8h]
  const char *v164; // [rsp+508h] [rbp+400h]
  int v165; // [rsp+510h] [rbp+408h]
  BOOLEAN (__fastcall *v166)(unsigned __int64 *); // [rsp+518h] [rbp+410h]
  __int64 v167; // [rsp+520h] [rbp+418h]
  const char *v168; // [rsp+528h] [rbp+420h]
  int v169; // [rsp+530h] [rbp+428h]
  BOOLEAN (__fastcall *v170)(unsigned __int64 *); // [rsp+538h] [rbp+430h]
  char (__fastcall *v171)(__int64); // [rsp+540h] [rbp+438h]
  const char *v172; // [rsp+548h] [rbp+440h]
  int v173; // [rsp+550h] [rbp+448h]
  void (__fastcall *v174)(unsigned __int64 *); // [rsp+558h] [rbp+450h]
  PVOID (__fastcall *v175)(__int64); // [rsp+560h] [rbp+458h]
  const char *v176; // [rsp+568h] [rbp+460h]
  int v177; // [rsp+570h] [rbp+468h]
  unsigned __int8 (__fastcall *v178)(__int64); // [rsp+578h] [rbp+470h]
  __int64 v179; // [rsp+580h] [rbp+478h]
  const char *v180; // [rsp+588h] [rbp+480h]
  int v181; // [rsp+590h] [rbp+488h]
  unsigned __int8 (__fastcall *v182)(__int64); // [rsp+598h] [rbp+490h]
  __int64 v183; // [rsp+5A0h] [rbp+498h]
  const char *v184; // [rsp+5A8h] [rbp+4A0h]
  int v185; // [rsp+5B0h] [rbp+4A8h]
  unsigned __int8 (__fastcall *v186)(__int64); // [rsp+5B8h] [rbp+4B0h]
  __int64 v187; // [rsp+5C0h] [rbp+4B8h]
  const char *v188; // [rsp+5C8h] [rbp+4C0h]
  int v189; // [rsp+5D0h] [rbp+4C8h]
  unsigned __int8 (__fastcall *v190)(__int64); // [rsp+5D8h] [rbp+4D0h]
  __int64 v191; // [rsp+5E0h] [rbp+4D8h]
  const char *v192; // [rsp+5E8h] [rbp+4E0h]
  int v193; // [rsp+5F0h] [rbp+4E8h]
  unsigned __int8 (__fastcall *v194)(__int64); // [rsp+5F8h] [rbp+4F0h]
  __int64 v195; // [rsp+600h] [rbp+4F8h]
  const char *v196; // [rsp+608h] [rbp+500h]
  int v197; // [rsp+610h] [rbp+508h]
  unsigned __int8 (__fastcall *v198)(__int64); // [rsp+618h] [rbp+510h]
  __int64 v199; // [rsp+620h] [rbp+518h]
  const char *v200; // [rsp+628h] [rbp+520h]
  int v201; // [rsp+630h] [rbp+528h]
  unsigned __int8 (__fastcall *v202)(__int64); // [rsp+638h] [rbp+530h]
  __int64 v203; // [rsp+640h] [rbp+538h]
  const char *v204; // [rsp+648h] [rbp+540h]
  int v205; // [rsp+650h] [rbp+548h]
  unsigned __int8 (__fastcall *v206)(__int64); // [rsp+658h] [rbp+550h]
  __int64 v207; // [rsp+660h] [rbp+558h]
  const char *v208; // [rsp+668h] [rbp+560h]
  int v209; // [rsp+670h] [rbp+568h]
  unsigned __int8 (__fastcall *v210)(__int64); // [rsp+678h] [rbp+570h]
  __int64 v211; // [rsp+680h] [rbp+578h]
  const char *v212; // [rsp+688h] [rbp+580h]
  int v213; // [rsp+690h] [rbp+588h]
  __int64 (__fastcall *v214)(__int64); // [rsp+698h] [rbp+590h]
  __int64 v215; // [rsp+6A0h] [rbp+598h]
  const char *v216; // [rsp+6A8h] [rbp+5A0h]
  int v217; // [rsp+6B0h] [rbp+5A8h]
  __int64 (__fastcall *v218)(__int64); // [rsp+6B8h] [rbp+5B0h]
  void (__fastcall *v219)(unsigned __int64 *); // [rsp+6C0h] [rbp+5B8h]
  const char *v220; // [rsp+6C8h] [rbp+5C0h]
  int v221; // [rsp+6D0h] [rbp+5C8h]
  struct _KTHREAD *(__fastcall *v222)(__int64); // [rsp+6D8h] [rbp+5D0h]
  __int64 v223; // [rsp+6E0h] [rbp+5D8h]
  const char *v224; // [rsp+6E8h] [rbp+5E0h]
  int v225; // [rsp+6F0h] [rbp+5E8h]
  struct _KTHREAD *(__fastcall *v226)(__int64); // [rsp+6F8h] [rbp+5F0h]
  __int64 v227; // [rsp+700h] [rbp+5F8h]
  const char *v228; // [rsp+708h] [rbp+600h]
  int v229; // [rsp+710h] [rbp+608h]
  struct _KTHREAD *(__fastcall *v230)(__int64); // [rsp+718h] [rbp+610h]
  __int64 v231; // [rsp+720h] [rbp+618h]
  const char *v232; // [rsp+728h] [rbp+620h]
  int v233; // [rsp+730h] [rbp+628h]
  struct _KTHREAD *(__fastcall *v234)(__int64); // [rsp+738h] [rbp+630h]
  __int64 v235; // [rsp+740h] [rbp+638h]
  const char *v236; // [rsp+748h] [rbp+640h]
  int v237; // [rsp+750h] [rbp+648h]
  struct _KTHREAD *(__fastcall *v238)(__int64); // [rsp+758h] [rbp+650h]
  __int64 v239; // [rsp+760h] [rbp+658h]
  const char *v240; // [rsp+768h] [rbp+660h]
  int v241; // [rsp+770h] [rbp+668h]
  struct _KTHREAD *(__fastcall *v242)(__int64); // [rsp+778h] [rbp+670h]
  __int64 v243; // [rsp+780h] [rbp+678h]
  const char *v244; // [rsp+788h] [rbp+680h]
  int v245; // [rsp+790h] [rbp+688h]
  struct _KTHREAD *(__fastcall *v246)(__int64); // [rsp+798h] [rbp+690h]
  __int64 v247; // [rsp+7A0h] [rbp+698h]
  const char *v248; // [rsp+7A8h] [rbp+6A0h]
  int v249; // [rsp+7B0h] [rbp+6A8h]
  struct _KTHREAD *(__fastcall *v250)(__int64); // [rsp+7B8h] [rbp+6B0h]
  __int64 v251; // [rsp+7C0h] [rbp+6B8h]
  const char *v252; // [rsp+7C8h] [rbp+6C0h]
  int v253; // [rsp+7D0h] [rbp+6C8h]
  __int64 (__fastcall *v254)(unsigned __int64 *); // [rsp+7D8h] [rbp+6D0h]
  __int64 v255; // [rsp+7E0h] [rbp+6D8h]
  const char *v256; // [rsp+7E8h] [rbp+6E0h]
  int v257; // [rsp+7F0h] [rbp+6E8h]
  char (__fastcall *v258)(unsigned __int64 *); // [rsp+7F8h] [rbp+6F0h]
  __int64 v259; // [rsp+800h] [rbp+6F8h]
  const char *v260; // [rsp+808h] [rbp+700h]
  int v261; // [rsp+810h] [rbp+708h]
  unsigned __int64 (__fastcall *v262)(unsigned __int64 *); // [rsp+818h] [rbp+710h]
  __int64 v263; // [rsp+820h] [rbp+718h]
  const char *v264; // [rsp+828h] [rbp+720h]
  int v265; // [rsp+830h] [rbp+728h]
  BOOLEAN (__fastcall *v266)(unsigned __int64 *); // [rsp+838h] [rbp+730h]
  __int64 v267; // [rsp+840h] [rbp+738h]
  const char *v268; // [rsp+848h] [rbp+740h]
  int v269; // [rsp+850h] [rbp+748h]
  void (__fastcall *v270)(unsigned __int64 *); // [rsp+858h] [rbp+750h]
  __int64 v271; // [rsp+860h] [rbp+758h]
  const char *v272; // [rsp+868h] [rbp+760h]
  int v273; // [rsp+870h] [rbp+768h]
  void (__fastcall *v274)(unsigned __int64 *); // [rsp+878h] [rbp+770h]
  __int64 v275; // [rsp+880h] [rbp+778h]
  const char *v276; // [rsp+888h] [rbp+780h]
  int v277; // [rsp+890h] [rbp+788h]
  __int64 v278; // [rsp+898h] [rbp+790h]
  __int64 v279; // [rsp+8A0h] [rbp+798h]
  const char *v280; // [rsp+8A8h] [rbp+7A0h]
  int v281; // [rsp+8B0h] [rbp+7A8h]
  __int64 v282; // [rsp+8B8h] [rbp+7B0h]
  __int64 v283; // [rsp+8C0h] [rbp+7B8h]

  LODWORD(v9) = 238;
  v11 = 0LL;
  qword_140F04168 = (__int64)VfMiscPluginUnload;
  v8 = "MmAllocateContiguousMemory";
  v10 = VfMiscMmAllocateContiguousMemory_Entry;
  v12 = "MmAllocateContiguousMemoryEx";
  v14 = VfMiscMmAllocateContiguousMemoryEx_Entry;
  v16 = "KeReleaseQueuedSpinLock";
  v18 = VfMiscKeReleaseQueuedSpinLock_Entry;
  v20 = "KeInitializeEvent";
  v22 = VfMiscKeInitializeEvent_Entry;
  v24 = "KeInitializeMutant";
  v26 = VfMiscKeInitializeMutant_Entry;
  v28 = "KeInitializeMutex";
  v30 = VfMiscKeInitializeMutant_Entry;
  v32 = "KeInitializeTimerEx";
  v34 = VfMiscKeInitializeTimerEx_Entry;
  v36 = "KeWaitForSingleObject";
  v38 = VfMiscKeWaitForSingleObject_Entry;
  v40 = "KeWaitForMultipleObjects";
  v42 = VfMiscKeWaitForMultipleObjects_Entry;
  v44 = "ExInitializeLookasideListEx";
  v46 = VfMiscExInitializeLookasideListEx_Entry;
  v47 = VfMiscExInitializePagedLookasideList_Exit;
  v48 = "ExInitializeNPagedLookasideList";
  v50 = VfMiscExInitializeNPagedLookasideList_Entry;
  v51 = VfMiscExInitializePagedLookasideList_Exit;
  v52 = "ExInitializePagedLookasideList";
  v54 = VfMiscExInitializeNPagedLookasideList_Entry;
  v55 = VfMiscExInitializePagedLookasideList_Exit;
  v56 = "ExDeletePagedLookasideList";
  LODWORD(v13) = 237;
  v15 = 0LL;
  LODWORD(v17) = 259;
  v19 = 0LL;
  v21 = 283;
  v23 = 0LL;
  v25 = 282;
  v27 = 0LL;
  v29 = 281;
  v31 = 0LL;
  v33 = 278;
  v35 = 0LL;
  v37 = 240;
  v39 = 0LL;
  v41 = 241;
  v43 = 0LL;
  v45 = 399;
  v49 = 398;
  v53 = 397;
  v57 = 408;
  v59 = 0LL;
  v58 = VfMiscExDeleteLookasideListEx_Entry;
  v60 = "ExDeleteNPagedLookasideList";
  v62 = VfMiscExDeleteLookasideListEx_Entry;
  v64 = "ExDeleteLookasideListEx";
  v66 = VfMiscExDeleteLookasideListEx_Entry;
  v68 = "ObReferenceObjectByPointer";
  v70 = VfMiscObReferenceObjectByPointer_Entry;
  v72 = "ObReferenceObjectByHandle";
  v75 = VfMiscObReferenceObjectByHandle_Exit;
  v76 = "ObfReferenceObject";
  v78 = VfMiscObfDereferenceObject_Entry;
  v79 = VfMiscObfReferenceObject_Exit;
  v80 = "ObfReferenceObjectWithTag";
  v82 = VfMiscObfReferenceObjectWithTag_Entry;
  v84 = "ObfDereferenceObject";
  v86 = VfMiscObfDereferenceObject_Entry;
  v88 = "ObfDereferenceObjectWithTag";
  v90 = VfMiscObfReferenceObjectWithTag_Entry;
  v92 = "ObGetObjectSecurity";
  v94 = VfMiscObGetObjectSecurity_Entry;
  v96 = "ObReferenceObjectByPointerWithTag";
  v98 = VfMiscObReferenceObjectByPointerWithTag_Entry;
  v100 = "KeReleaseSpinLock";
  v102 = VfMiscKeReleaseSpinLock_Entry;
  v104 = "KeAcquireSpinLockAtDpcLevel";
  v106 = VfMiscKeAcquireSpinLockAtDpcLevel_Entry;
  v108 = "KeReleaseSpinLockFromDpcLevel";
  v110 = VfMiscObfDereferenceObject_Entry;
  v61 = 409;
  v63 = 0LL;
  v65 = 410;
  v67 = 0LL;
  v69 = 201;
  v71 = 0LL;
  v73 = 202;
  v74 = 0LL;
  v77 = 196;
  v81 = 195;
  v83 = 0LL;
  v85 = 198;
  v87 = 0LL;
  v89 = 197;
  v91 = 0LL;
  v93 = 203;
  v95 = 0LL;
  v97 = 200;
  v99 = 0LL;
  v101 = 258;
  v103 = 0LL;
  v105 = 292;
  v107 = 0LL;
  v109 = 257;
  v111 = 0LL;
  v112 = "KeAcquireSpinLockRaiseToDpc";
  v114 = VfMiscKeAcquireSpinLockRaiseToDpc_Entry;
  v116 = "IoConnectInterrupt";
  v118 = ViSpIoAllocateIrp_Exit;
  v120 = "IoDisconnectInterrupt";
  v122 = ViSpIoAllocateIrp_Exit;
  v124 = "IoConnectInterruptEx";
  v126 = ViSpIoAllocateIrp_Exit;
  v128 = "IoDisconnectInterruptEx";
  v130 = ViSpIoAllocateIrp_Exit;
  v132 = "KeReleaseMutex";
  v134 = VfMiscKeReleaseMutant_Entry;
  v136 = "KeInsertQueueDpc";
  v138 = VfMiscKeInsertQueueDpc_Entry;
  v140 = "KeRemoveQueueDpc";
  v142 = VfMiscKeRemoveQueueDpc_Entry;
  v144 = "KeTryToAcquireSpinLockAtDpcLevel";
  v146 = VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry;
  v148 = "KeAcquireInStackQueuedSpinLockAtDpcLevel";
  v150 = VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry;
  v152 = "KeAcquireInStackQueuedSpinLockForDpc";
  v154 = VfMiscKeAcquireInStackQueuedSpinLockForDpc_Entry;
  v156 = "KeSetEvent";
  v158 = VfMiscKeSetEvent_Entry;
  v160 = "IoFreeMdl";
  v162 = VfMiscIoFreeMdl_Entry;
  v164 = "IoInitializeWorkItem";
  v113 = 291;
  v115 = 0LL;
  v117 = 358;
  v119 = 0LL;
  v121 = 343;
  v123 = 0LL;
  v125 = 357;
  v127 = 0LL;
  v129 = 342;
  v131 = 0LL;
  v133 = 260;
  v135 = 0LL;
  v137 = 275;
  v139 = 0LL;
  v141 = 253;
  v143 = 0LL;
  v145 = 242;
  v147 = 0LL;
  v149 = 297;
  v151 = 0LL;
  v153 = 296;
  v155 = 0LL;
  v157 = 249;
  v159 = 0LL;
  v161 = 339;
  v163 = 0LL;
  v165 = 328;
  v166 = VfMiscIoInitializeWorkItem_Entry;
  v168 = "ExInitializeResourceLite";
  v170 = VfMiscExInitializeResourceLite_Entry;
  v171 = VfMiscExInitializeResourceLite_Exit;
  v172 = "ExDeleteResourceLite";
  v174 = VfMiscExDeleteResourceLite_Entry;
  v175 = VfMiscExDeleteResourceLite_Exit;
  v176 = "ExReleaseFastMutex";
  v178 = VfMiscExReleaseFastMutex_Entry;
  v180 = "ExAcquireFastMutexUnsafe";
  v182 = VfMiscExAcquireFastMutexUnsafe_Entry;
  v184 = "ExReleaseFastMutexUnsafe";
  v186 = VfMiscExReleaseFastMutexUnsafe_Entry;
  v188 = "ExfAcquirePushLockExclusive";
  v190 = VfMiscExfAcquirePushLockExclusive_Entry;
  v192 = "ExfAcquirePushLockShared";
  v194 = VfMiscExfAcquirePushLockExclusive_Entry;
  v196 = "ExfTryAcquirePushLockShared";
  v198 = VfMiscExfAcquirePushLockExclusive_Entry;
  v200 = "ExfReleasePushLock";
  v202 = VfMiscExfReleasePushLockShared_Entry;
  v204 = "ExfTryToWakePushLock";
  v206 = VfMiscExfReleasePushLockShared_Entry;
  v208 = "ExfReleasePushLockShared";
  v210 = VfMiscExfReleasePushLockShared_Entry;
  v212 = "MmUnmapLockedPages";
  v214 = VfMiscMmUnmapLockedPages_Entry;
  v216 = "MmBuildMdlForNonPagedPool";
  v167 = 0LL;
  v169 = 396;
  v173 = 407;
  v177 = 390;
  v179 = 0LL;
  v181 = 424;
  v183 = 0LL;
  v185 = 389;
  v187 = 0LL;
  v189 = 380;
  v191 = 0LL;
  v193 = 379;
  v195 = 0LL;
  v197 = 376;
  v199 = 0LL;
  v201 = 378;
  v203 = 0LL;
  v205 = 375;
  v207 = 0LL;
  v209 = 377;
  v211 = 0LL;
  v213 = 210;
  v215 = 0LL;
  v217 = 228;
  v221 = 423;
  v218 = VfMiscMmBuildMdlForNonPagedPool_Entry;
  v219 = VfMiscMmBuildMdlForNonPagedPool_Exit;
  v220 = "ExAcquireResourceExclusiveLite";
  v222 = VfMiscExAcquireSharedWaitForExclusive_Entry;
  v224 = "ExAcquireResourceSharedLite";
  v226 = VfMiscExAcquireSharedWaitForExclusive_Entry;
  v228 = "ExAcquireSharedStarveExclusive";
  v230 = VfMiscExAcquireSharedWaitForExclusive_Entry;
  v232 = "ExAcquireSharedWaitForExclusive";
  v234 = VfMiscExAcquireSharedWaitForExclusive_Entry;
  v236 = "ExReleaseResourceLite";
  v238 = VfMiscExReleaseResourceLite_Entry;
  v240 = "ExReleaseResourceAndLeaveCriticalRegion";
  v242 = VfMiscExReleaseResourceLite_Entry;
  v244 = "ExReleaseResourceAndLeavePriorityRegion";
  v246 = VfMiscExReleaseResourceLite_Entry;
  v248 = "ExReleaseResourceForThreadLite";
  v250 = VfMiscExReleaseResourceForThreadLite_Entry;
  v252 = "KeSynchronizeExecution";
  v254 = VfMiscKeSynchronizeExecution_Entry;
  v256 = "KeReleaseInStackQueuedSpinLock";
  v258 = VfMiscKeReleaseInStackQueuedSpinLock_Entry;
  v260 = "KeReleaseMutant";
  v262 = VfMiscKeReleaseMutant_Entry;
  v264 = "KeInitializeSemaphore";
  v266 = VfMiscKeInitializeSemaphore_Entry;
  v268 = "KeReleaseInStackQueuedSpinLockFromDpcLevel";
  v270 = VfMiscKeReleaseInStackQueuedSpinLockFromDpcLevel_Entry;
  v223 = 0LL;
  v225 = 422;
  v227 = 0LL;
  v229 = 421;
  v231 = 0LL;
  v233 = 420;
  v235 = 0LL;
  v237 = 385;
  v239 = 0LL;
  v241 = 388;
  v243 = 0LL;
  v245 = 387;
  v247 = 0LL;
  v249 = 386;
  v251 = 0LL;
  v253 = 246;
  v255 = 0LL;
  v257 = 264;
  v259 = 0LL;
  v261 = 261;
  v263 = 0LL;
  v265 = 280;
  v267 = 0LL;
  v269 = 262;
  v271 = 0LL;
  v272 = "KeReleaseInStackQueuedSpinLockForDpc";
  v273 = 263;
  v274 = VfMiscKeReleaseInStackQueuedSpinLockFromDpcLevel_Entry;
  v275 = 0LL;
  v276 = "MmUnlockPages";
  v277 = 212;
  v280 = "MmUnmapIoSpace";
  v278 = 0LL;
  v279 = 0LL;
  v281 = 211;
  v282 = 0LL;
  v283 = 0LL;
  v0 = DifRegisterPlugin((__int64)&v8, 0x45u, 0xBu, &ViMiscSetting);
  if ( v0 >= 0 )
  {
    v1 = VfAvlInitializeTree(
           (__int64 *)&ViLookasideAvl,
           96LL,
           0LL,
           (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))ViRemLockDelayFreeAvlNode);
    v2 = &ViLookasideInitialized;
    if ( v1 < 0 )
    {
      v2 = &ViLookasideAllocationFailures;
    }
    _InterlockedExchange(v2, 1);
    v3 = VfAvlInitializeTree(
           &ViResourceAvl,
           104LL,
           0LL,
           (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))ViRemLockDelayFreeAvlNode);
    v4 = &ViResourceInitialized;
    if ( v3 < 0 )
    {
      v4 = &ViResourceNotTracked;
    }
    _InterlockedExchange(v4, 1);
    if ( !DifIsPluginRunningWithoutReboot((__int64)v4, (__int64)&ViResourceNotTracked) )
    {
      VfCtxInit(v6, v5);
    }
    VfSettingsApplyMiscellaneousChecks();
  }
  return (unsigned int)v0;
}
