/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x14027B918
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14027B850 (NtfsTelemetryVolumeInfoWorkItem.c)
 * Callees:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsGetAttributeListSize @ 0x1401CD5D0 (NtfsGetAttributeListSize.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 */

void __fastcall NtfsTelemetryVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r9d
  int v35; // r10d
  int v36; // r10d
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // eax
  int v40; // ecx
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // rax
  int v44; // ecx
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rax
  int v48; // ecx
  int v49; // ecx
  __int64 v50; // rax
  int v51; // r8d
  __int64 v52; // rdx
  char v53; // al
  char v54; // [rsp+30h] [rbp-898h]
  char v55; // [rsp+31h] [rbp-897h] BYREF
  bool v56; // [rsp+32h] [rbp-896h] BYREF
  bool v57; // [rsp+33h] [rbp-895h] BYREF
  bool v58; // [rsp+34h] [rbp-894h] BYREF
  unsigned int v59; // [rsp+38h] [rbp-890h] BYREF
  __int64 v60; // [rsp+40h] [rbp-888h] BYREF
  __int64 v61; // [rsp+48h] [rbp-880h] BYREF
  __int64 v62; // [rsp+50h] [rbp-878h] BYREF
  __int64 v63; // [rsp+58h] [rbp-870h] BYREF
  __int64 AttributeListSize; // [rsp+60h] [rbp-868h] BYREF
  __int64 v65; // [rsp+68h] [rbp-860h] BYREF
  __int64 v66; // [rsp+70h] [rbp-858h] BYREF
  __int64 v67; // [rsp+78h] [rbp-850h] BYREF
  __int64 v68; // [rsp+80h] [rbp-848h] BYREF
  __int64 v69; // [rsp+88h] [rbp-840h] BYREF
  __int64 v70; // [rsp+90h] [rbp-838h] BYREF
  __int64 v71; // [rsp+98h] [rbp-830h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-828h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-820h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-818h] BYREF
  __int64 v75; // [rsp+B8h] [rbp-810h] BYREF
  __int64 v76; // [rsp+C0h] [rbp-808h] BYREF
  __int64 v77; // [rsp+C8h] [rbp-800h] BYREF
  __int64 v78; // [rsp+D0h] [rbp-7F8h] BYREF
  int v79; // [rsp+D8h] [rbp-7F0h] BYREF
  int v80; // [rsp+DCh] [rbp-7ECh] BYREF
  _QWORD v81[2]; // [rsp+E0h] [rbp-7E8h] BYREF
  int v82; // [rsp+F0h] [rbp-7D8h] BYREF
  int v83; // [rsp+F4h] [rbp-7D4h] BYREF
  int v84; // [rsp+F8h] [rbp-7D0h] BYREF
  int v85; // [rsp+FCh] [rbp-7CCh] BYREF
  int v86; // [rsp+100h] [rbp-7C8h] BYREF
  int v87; // [rsp+104h] [rbp-7C4h] BYREF
  int v88; // [rsp+108h] [rbp-7C0h] BYREF
  int v89; // [rsp+10Ch] [rbp-7BCh] BYREF
  int v90; // [rsp+110h] [rbp-7B8h] BYREF
  int v91; // [rsp+114h] [rbp-7B4h] BYREF
  int v92; // [rsp+118h] [rbp-7B0h] BYREF
  int v93; // [rsp+11Ch] [rbp-7ACh] BYREF
  int v94; // [rsp+120h] [rbp-7A8h] BYREF
  int v95; // [rsp+124h] [rbp-7A4h] BYREF
  int v96; // [rsp+128h] [rbp-7A0h] BYREF
  int v97; // [rsp+12Ch] [rbp-79Ch] BYREF
  __int64 v98; // [rsp+130h] [rbp-798h]
  __int64 v99; // [rsp+138h] [rbp-790h]
  __int64 v100; // [rsp+140h] [rbp-788h]
  __int64 v101; // [rsp+148h] [rbp-780h]
  __int64 v102; // [rsp+150h] [rbp-778h]
  __int64 v103; // [rsp+158h] [rbp-770h]
  __int64 v104; // [rsp+160h] [rbp-768h] BYREF
  __int64 v105; // [rsp+168h] [rbp-760h] BYREF
  __int64 v106; // [rsp+170h] [rbp-758h] BYREF
  __int64 v107; // [rsp+178h] [rbp-750h] BYREF
  __int64 v108; // [rsp+180h] [rbp-748h] BYREF
  __int64 v109; // [rsp+188h] [rbp-740h] BYREF
  __int64 v110; // [rsp+190h] [rbp-738h] BYREF
  __int64 v111; // [rsp+198h] [rbp-730h] BYREF
  __int64 v112; // [rsp+1A0h] [rbp-728h] BYREF
  __int64 v113; // [rsp+1A8h] [rbp-720h] BYREF
  __int64 v114; // [rsp+1B0h] [rbp-718h] BYREF
  __int64 v115; // [rsp+1B8h] [rbp-710h] BYREF
  __int64 v116; // [rsp+1C0h] [rbp-708h] BYREF
  __int64 v117; // [rsp+1C8h] [rbp-700h] BYREF
  __int64 v118; // [rsp+1D0h] [rbp-6F8h] BYREF
  __int64 v119; // [rsp+1D8h] [rbp-6F0h] BYREF
  __int64 v120; // [rsp+1E0h] [rbp-6E8h] BYREF
  __int64 v121; // [rsp+1E8h] [rbp-6E0h] BYREF
  __int64 v122; // [rsp+1F0h] [rbp-6D8h] BYREF
  __int64 v123; // [rsp+1F8h] [rbp-6D0h] BYREF
  __int64 v124; // [rsp+200h] [rbp-6C8h] BYREF
  __int64 v125; // [rsp+208h] [rbp-6C0h] BYREF
  __int64 v126; // [rsp+210h] [rbp-6B8h] BYREF
  __int64 v127; // [rsp+218h] [rbp-6B0h] BYREF
  __int64 v128; // [rsp+220h] [rbp-6A8h] BYREF
  __int64 v129; // [rsp+228h] [rbp-6A0h] BYREF
  __int64 v130; // [rsp+230h] [rbp-698h] BYREF
  __int64 v131; // [rsp+238h] [rbp-690h] BYREF
  __int64 v132; // [rsp+240h] [rbp-688h] BYREF
  __int64 v133; // [rsp+248h] [rbp-680h] BYREF
  __int64 v134; // [rsp+250h] [rbp-678h] BYREF
  _QWORD v135[3]; // [rsp+258h] [rbp-670h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+270h] [rbp-658h] BYREF
  void *v137; // [rsp+280h] [rbp-648h] BYREF
  int v138; // [rsp+288h] [rbp-640h]
  int v139; // [rsp+28Ch] [rbp-63Ch]
  void *v140; // [rsp+290h] [rbp-638h]
  int v141; // [rsp+298h] [rbp-630h]
  int v142; // [rsp+29Ch] [rbp-62Ch]
  __int64 *v143; // [rsp+2A0h] [rbp-628h]
  __int64 v144; // [rsp+2A8h] [rbp-620h]
  __int64 v145; // [rsp+2B0h] [rbp-618h]
  __int64 v146; // [rsp+2B8h] [rbp-610h]
  int *v147; // [rsp+2C0h] [rbp-608h]
  __int64 v148; // [rsp+2C8h] [rbp-600h]
  __int64 v149; // [rsp+2D0h] [rbp-5F8h]
  __int64 v150; // [rsp+2D8h] [rbp-5F0h]
  __int64 v151; // [rsp+2E0h] [rbp-5E8h]
  __int64 v152; // [rsp+2E8h] [rbp-5E0h]
  __int64 *v153; // [rsp+2F0h] [rbp-5D8h]
  __int64 v154; // [rsp+2F8h] [rbp-5D0h]
  __int64 *v155; // [rsp+300h] [rbp-5C8h]
  __int64 v156; // [rsp+308h] [rbp-5C0h]
  __int64 *v157; // [rsp+310h] [rbp-5B8h]
  __int64 v158; // [rsp+318h] [rbp-5B0h]
  __int64 *v159; // [rsp+320h] [rbp-5A8h]
  __int64 v160; // [rsp+328h] [rbp-5A0h]
  __int64 *v161; // [rsp+330h] [rbp-598h]
  __int64 v162; // [rsp+338h] [rbp-590h]
  __int64 *v163; // [rsp+340h] [rbp-588h]
  __int64 v164; // [rsp+348h] [rbp-580h]
  __int64 *v165; // [rsp+350h] [rbp-578h]
  __int64 v166; // [rsp+358h] [rbp-570h]
  __int64 *v167; // [rsp+360h] [rbp-568h]
  __int64 v168; // [rsp+368h] [rbp-560h]
  __int64 *v169; // [rsp+370h] [rbp-558h]
  __int64 v170; // [rsp+378h] [rbp-550h]
  __int64 *v171; // [rsp+380h] [rbp-548h]
  __int64 v172; // [rsp+388h] [rbp-540h]
  __int64 *v173; // [rsp+390h] [rbp-538h]
  __int64 v174; // [rsp+398h] [rbp-530h]
  __int64 *v175; // [rsp+3A0h] [rbp-528h]
  __int64 v176; // [rsp+3A8h] [rbp-520h]
  __int64 *v177; // [rsp+3B0h] [rbp-518h]
  __int64 v178; // [rsp+3B8h] [rbp-510h]
  __int64 *v179; // [rsp+3C0h] [rbp-508h]
  __int64 v180; // [rsp+3C8h] [rbp-500h]
  __int64 *v181; // [rsp+3D0h] [rbp-4F8h]
  __int64 v182; // [rsp+3D8h] [rbp-4F0h]
  __int64 *v183; // [rsp+3E0h] [rbp-4E8h]
  __int64 v184; // [rsp+3E8h] [rbp-4E0h]
  __int64 *v185; // [rsp+3F0h] [rbp-4D8h]
  __int64 v186; // [rsp+3F8h] [rbp-4D0h]
  __int64 *v187; // [rsp+400h] [rbp-4C8h]
  __int64 v188; // [rsp+408h] [rbp-4C0h]
  __int64 *v189; // [rsp+410h] [rbp-4B8h]
  __int64 v190; // [rsp+418h] [rbp-4B0h]
  __int64 *v191; // [rsp+420h] [rbp-4A8h]
  __int64 v192; // [rsp+428h] [rbp-4A0h]
  __int64 *v193; // [rsp+430h] [rbp-498h]
  __int64 v194; // [rsp+438h] [rbp-490h]
  __int64 *v195; // [rsp+440h] [rbp-488h]
  __int64 v196; // [rsp+448h] [rbp-480h]
  __int64 *v197; // [rsp+450h] [rbp-478h]
  __int64 v198; // [rsp+458h] [rbp-470h]
  __int64 *v199; // [rsp+460h] [rbp-468h]
  __int64 v200; // [rsp+468h] [rbp-460h]
  __int64 *p_AttributeListSize; // [rsp+470h] [rbp-458h]
  __int64 v202; // [rsp+478h] [rbp-450h]
  __int64 *v203; // [rsp+480h] [rbp-448h]
  __int64 v204; // [rsp+488h] [rbp-440h]
  __int64 *v205; // [rsp+490h] [rbp-438h]
  __int64 v206; // [rsp+498h] [rbp-430h]
  __int64 *v207; // [rsp+4A0h] [rbp-428h]
  __int64 v208; // [rsp+4A8h] [rbp-420h]
  __int64 *v209; // [rsp+4B0h] [rbp-418h]
  __int64 v210; // [rsp+4B8h] [rbp-410h]
  __int64 *v211; // [rsp+4C0h] [rbp-408h]
  __int64 v212; // [rsp+4C8h] [rbp-400h]
  __int64 *v213; // [rsp+4D0h] [rbp-3F8h]
  __int64 v214; // [rsp+4D8h] [rbp-3F0h]
  __int64 *v215; // [rsp+4E0h] [rbp-3E8h]
  __int64 v216; // [rsp+4E8h] [rbp-3E0h]
  __int64 *v217; // [rsp+4F0h] [rbp-3D8h]
  __int64 v218; // [rsp+4F8h] [rbp-3D0h]
  __int64 *v219; // [rsp+500h] [rbp-3C8h]
  __int64 v220; // [rsp+508h] [rbp-3C0h]
  __int64 *v221; // [rsp+510h] [rbp-3B8h]
  __int64 v222; // [rsp+518h] [rbp-3B0h]
  __int64 *v223; // [rsp+520h] [rbp-3A8h]
  __int64 v224; // [rsp+528h] [rbp-3A0h]
  __int64 *v225; // [rsp+530h] [rbp-398h]
  __int64 v226; // [rsp+538h] [rbp-390h]
  _QWORD *v227; // [rsp+540h] [rbp-388h]
  __int64 v228; // [rsp+548h] [rbp-380h]
  __int64 *v229; // [rsp+550h] [rbp-378h]
  __int64 v230; // [rsp+558h] [rbp-370h]
  __int64 *v231; // [rsp+560h] [rbp-368h]
  __int64 v232; // [rsp+568h] [rbp-360h]
  __int64 *v233; // [rsp+570h] [rbp-358h]
  __int64 v234; // [rsp+578h] [rbp-350h]
  char UserData[32]; // [rsp+580h] [rbp-348h] BYREF
  __int64 *v236; // [rsp+5A0h] [rbp-328h]
  __int64 v237; // [rsp+5A8h] [rbp-320h]
  __int64 v238; // [rsp+5B0h] [rbp-318h]
  __int64 v239; // [rsp+5B8h] [rbp-310h]
  int *v240; // [rsp+5C0h] [rbp-308h]
  __int64 v241; // [rsp+5C8h] [rbp-300h]
  __int64 v242; // [rsp+5D0h] [rbp-2F8h]
  __int64 v243; // [rsp+5D8h] [rbp-2F0h]
  __int64 v244; // [rsp+5E0h] [rbp-2E8h]
  __int64 v245; // [rsp+5E8h] [rbp-2E0h]
  char *v246; // [rsp+5F0h] [rbp-2D8h]
  __int64 v247; // [rsp+5F8h] [rbp-2D0h]
  __int64 v248; // [rsp+600h] [rbp-2C8h]
  __int64 v249; // [rsp+608h] [rbp-2C0h]
  _DWORD *v250; // [rsp+610h] [rbp-2B8h]
  __int64 v251; // [rsp+618h] [rbp-2B0h]
  __int64 v252; // [rsp+620h] [rbp-2A8h]
  _DWORD v253[2]; // [rsp+628h] [rbp-2A0h] BYREF
  _DWORD *v254; // [rsp+630h] [rbp-298h]
  __int64 v255; // [rsp+638h] [rbp-290h]
  __int64 v256; // [rsp+640h] [rbp-288h]
  _DWORD v257[2]; // [rsp+648h] [rbp-280h] BYREF
  _DWORD *v258; // [rsp+650h] [rbp-278h]
  __int64 v259; // [rsp+658h] [rbp-270h]
  __int64 v260; // [rsp+660h] [rbp-268h]
  _DWORD v261[2]; // [rsp+668h] [rbp-260h] BYREF
  _DWORD *v262; // [rsp+670h] [rbp-258h]
  __int64 v263; // [rsp+678h] [rbp-250h]
  __int64 v264; // [rsp+680h] [rbp-248h]
  _DWORD v265[2]; // [rsp+688h] [rbp-240h] BYREF
  int *v266; // [rsp+690h] [rbp-238h]
  __int64 v267; // [rsp+698h] [rbp-230h]
  int *v268; // [rsp+6A0h] [rbp-228h]
  __int64 v269; // [rsp+6A8h] [rbp-220h]
  bool *v270; // [rsp+6B0h] [rbp-218h]
  __int64 v271; // [rsp+6B8h] [rbp-210h]
  _DWORD *v272; // [rsp+6C0h] [rbp-208h]
  __int64 v273; // [rsp+6C8h] [rbp-200h]
  __int64 v274; // [rsp+6D0h] [rbp-1F8h]
  _DWORD v275[2]; // [rsp+6D8h] [rbp-1F0h] BYREF
  __int64 v276; // [rsp+6E0h] [rbp-1E8h]
  __int64 v277; // [rsp+6E8h] [rbp-1E0h]
  bool *v278; // [rsp+6F0h] [rbp-1D8h]
  __int64 v279; // [rsp+6F8h] [rbp-1D0h]
  int *v280; // [rsp+700h] [rbp-1C8h]
  __int64 v281; // [rsp+708h] [rbp-1C0h]
  int *v282; // [rsp+710h] [rbp-1B8h]
  __int64 v283; // [rsp+718h] [rbp-1B0h]
  int *v284; // [rsp+720h] [rbp-1A8h]
  __int64 v285; // [rsp+728h] [rbp-1A0h]
  int *v286; // [rsp+730h] [rbp-198h]
  __int64 v287; // [rsp+738h] [rbp-190h]
  int *v288; // [rsp+740h] [rbp-188h]
  __int64 v289; // [rsp+748h] [rbp-180h]
  int *v290; // [rsp+750h] [rbp-178h]
  __int64 v291; // [rsp+758h] [rbp-170h]
  __int64 *v292; // [rsp+760h] [rbp-168h]
  __int64 v293; // [rsp+768h] [rbp-160h]
  _QWORD *v294; // [rsp+770h] [rbp-158h]
  __int64 v295; // [rsp+778h] [rbp-150h]
  bool *v296; // [rsp+780h] [rbp-148h]
  __int64 v297; // [rsp+788h] [rbp-140h]
  __int64 *v298; // [rsp+790h] [rbp-138h]
  __int64 v299; // [rsp+798h] [rbp-130h]
  __int64 *v300; // [rsp+7A0h] [rbp-128h]
  __int64 v301; // [rsp+7A8h] [rbp-120h]
  __int64 *v302; // [rsp+7B0h] [rbp-118h]
  __int64 v303; // [rsp+7B8h] [rbp-110h]
  __int64 *v304; // [rsp+7C0h] [rbp-108h]
  __int64 v305; // [rsp+7C8h] [rbp-100h]
  __int64 *v306; // [rsp+7D0h] [rbp-F8h]
  __int64 v307; // [rsp+7D8h] [rbp-F0h]
  __int64 *v308; // [rsp+7E0h] [rbp-E8h]
  __int64 v309; // [rsp+7E8h] [rbp-E0h]
  __int64 *v310; // [rsp+7F0h] [rbp-D8h]
  __int64 v311; // [rsp+7F8h] [rbp-D0h]
  int *v312; // [rsp+800h] [rbp-C8h]
  __int64 v313; // [rsp+808h] [rbp-C0h]
  int *v314; // [rsp+810h] [rbp-B8h]
  __int64 v315; // [rsp+818h] [rbp-B0h]
  int *v316; // [rsp+820h] [rbp-A8h]
  __int64 v317; // [rsp+828h] [rbp-A0h]
  int *v318; // [rsp+830h] [rbp-98h]
  __int64 v319; // [rsp+838h] [rbp-90h]
  int *v320; // [rsp+840h] [rbp-88h]
  __int64 v321; // [rsp+848h] [rbp-80h]
  int *v322; // [rsp+850h] [rbp-78h]
  __int64 v323; // [rsp+858h] [rbp-70h]
  int *v324; // [rsp+860h] [rbp-68h]
  __int64 v325; // [rsp+868h] [rbp-60h]
  int *v326; // [rsp+870h] [rbp-58h]
  __int64 v327; // [rsp+878h] [rbp-50h]
  unsigned int *v328; // [rsp+880h] [rbp-48h]
  __int64 v329; // [rsp+888h] [rbp-40h]

  v81[1] = a1;
  v135[1] = a2;
  v4 = -1LL;
  v103 = -1LL;
  v63 = -1LL;
  v62 = -1LL;
  v69 = -1LL;
  v70 = -1LL;
  v71 = -1LL;
  v72 = -1LL;
  v73 = -1LL;
  v60 = -1LL;
  AttributeListSize = -1LL;
  v65 = -1LL;
  v66 = -1LL;
  v67 = -1LL;
  v68 = -1LL;
  v74 = -1LL;
  v75 = -1LL;
  v76 = -1LL;
  v77 = -1LL;
  v78 = -1LL;
  v61 = -1LL;
  v81[0] = 0LL;
  v98 = -1LL;
  v99 = -1LL;
  v100 = -1LL;
  v101 = 0LL;
  v102 = 0LL;
  v54 = 0;
  v5 = a2 + (*(_DWORD *)(a2 + 8536) != 0 ? 9152LL : 8960LL);
  v135[2] = v5;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    if ( !NtfsAcquireSharedVcb(a1, a2, 0) )
      goto LABEL_78;
    v54 = 1;
  }
  *(_BYTE *)v5 = 1;
  v6 = *(_QWORD *)(a2 + 88);
  if ( v6 )
    NtfsGetAllocatedClustersCount(a1, v6, (_QWORD *)(v5 + 8), (_QWORD *)(v5 + 16), 0LL);
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 184), *(_QWORD *)(a2 + 40), 0);
    v98 = *(_QWORD *)(a2 + 1928);
    v8 = *(_QWORD *)(a2 + 40);
    v9 = *(_QWORD *)(v8 + 32);
    v99 = v9;
    v100 = *(_QWORD *)(a2 + 1920);
    v101 = *(_QWORD *)(a2 + 1896);
    v102 = *(_QWORD *)(a2 + 1904);
    if ( v8 )
      v4 = v9;
    v103 = v4;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
    v10 = *(_QWORD *)(a2 + 40);
    if ( v10 )
      NtfsGetAllocatedClustersCount(a1, v10, (_QWORD *)(v5 + 24), (_QWORD *)(v5 + 32), (__int64 *)(v5 + 40));
  }
  v11 = *(_QWORD *)(a2 + 48);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, (_QWORD *)(v5 + 48), 0LL, (__int64 *)(v5 + 56));
  v12 = *(_QWORD *)(a2 + 208);
  if ( v12 )
    NtfsGetAllocatedClustersCount(a1, v12, (_QWORD *)(v5 + 64), 0LL, (__int64 *)(v5 + 72));
  v13 = *(_QWORD *)(a2 + 104);
  if ( v13 )
    NtfsGetAllocatedClustersCount(a1, v13, (_QWORD *)(v5 + 80), 0LL, (__int64 *)(v5 + 88));
  v14 = *(_QWORD *)(a2 + 152);
  if ( v14 )
    NtfsGetAllocatedClustersCount(a1, v14, (_QWORD *)(v5 + 96), 0LL, (__int64 *)(v5 + 104));
  *(_QWORD *)(v5 + 112) = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(v5 + 120) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(v5 + 128) = *(_QWORD *)(a2 + 328);
  v15 = *(_QWORD *)(a2 + 304) - (*(_QWORD *)(a2 + 6368) + *(_QWORD *)(a2 + 328) + (*(__int64 *)(a2 + 328) >> 8));
  if ( v15 <= 0 )
    v15 = 0LL;
  *(_QWORD *)(v5 + 136) = v15;
  *(_DWORD *)(v5 + 156) = *(_DWORD *)(a2 + 8952);
  *(_DWORD *)(v5 + 160) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v5 + 164) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v5 + 168) = *(_DWORD *)(a2 + 6908);
  *(_DWORD *)(v5 + 172) = *(_DWORD *)(a2 + 6904);
  *(_DWORD *)(v5 + 152) = *(_DWORD *)(a2 + 8168) - *(_DWORD *)(v5 + 148);
  *(_DWORD *)(v5 + 148) = *(_DWORD *)(a2 + 8168);
  *(_BYTE *)v5 = 0;
  LODWORD(v81[0]) = *(_DWORD *)(a2 + 448);
  HIDWORD(v81[0]) = HIDWORD(*(_QWORD *)(a2 + 448));
  v16 = *(_QWORD *)(a2 + 104);
  if ( v16 )
  {
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v16 + 184));
    v16 = *(_QWORD *)(a2 + 104);
  }
  v17 = *(_QWORD *)(a2 + 48);
  if ( v17 )
    v63 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 56);
  if ( v18 )
    v62 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 64);
  if ( v19 )
    v69 = *(_QWORD *)(v19 + 32);
  v20 = *(_QWORD *)(a2 + 72);
  if ( v20 )
    v70 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 80);
  if ( v21 )
    v71 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 88);
  if ( v22 )
    v72 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 96);
  if ( v23 )
    v73 = *(_QWORD *)(v23 + 32);
  if ( v16 )
    v60 = *(_QWORD *)(v16 + 32);
  v24 = *(_QWORD *)(a2 + 112);
  if ( v24 )
    v65 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 120);
  if ( v25 )
    v66 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 136);
  if ( v26 )
    v67 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 144);
  if ( v27 )
    v68 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 152);
  if ( v28 )
    v74 = *(_QWORD *)(v28 + 32);
  v29 = *(_QWORD *)(a2 + 160);
  if ( v29 )
    v75 = *(_QWORD *)(v29 + 32);
  v30 = *(_QWORD *)(a2 + 176);
  if ( v30 )
    v76 = *(_QWORD *)(v30 + 32);
  v31 = *(_QWORD *)(a2 + 184);
  if ( v31 )
    v77 = *(_QWORD *)(v31 + 32);
  v32 = *(_QWORD *)(a2 + 192);
  if ( v32 )
    v78 = *(_QWORD *)(v32 + 32);
  v33 = *(_QWORD *)(a2 + 208);
  if ( v33 )
    v61 = *(_QWORD *)(v33 + 32);
  ++*(_DWORD *)(a2 + 8536);
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v104 = 0x1000000LL;
      v236 = &v104;
      v237 = 8LL;
      v238 = a2 + 7824;
      v239 = 16LL;
      v95 = v35;
      v240 = &v95;
      v241 = 4LL;
      v242 = a2 + 8512;
      v243 = 16LL;
      v244 = a2 + 8528;
      v245 = 8LL;
      v36 = *(_DWORD *)(a2 + 4);
      if ( (v36 & 0xC00) != 0x800 && (v37 = *(_QWORD *)(a2 + 248)) != 0 && (v38 = *(_QWORD *)(v37 + 16)) != 0 )
        v39 = (*(_DWORD *)(v38 + 48) >> 8) & 1;
      else
        LOBYTE(v39) = 0;
      v55 = v39;
      v246 = &v55;
      v247 = 1LL;
      v248 = a2 + 7808;
      v249 = 16LL;
      v40 = *(unsigned __int16 *)(a2 + 6664);
      v41 = *(_QWORD *)(a2 + 6672);
      v250 = v253;
      v251 = 2LL;
      v252 = v41;
      v253[0] = v40;
      v253[1] = 0;
      v42 = *(unsigned __int16 *)(a2 + 6680);
      v43 = *(_QWORD *)(a2 + 6688);
      v254 = v257;
      v255 = 2LL;
      v256 = v43;
      v257[0] = v42;
      v257[1] = 0;
      v44 = *(unsigned __int16 *)(a2 + 6696);
      v45 = *(_QWORD *)(a2 + 6704);
      v258 = v261;
      v259 = 2LL;
      v260 = v45;
      v261[0] = v44;
      v261[1] = 0;
      v46 = *(unsigned __int16 *)(a2 + 6712);
      v47 = *(_QWORD *)(a2 + 6720);
      v262 = v265;
      v263 = 2LL;
      v264 = v47;
      v265[0] = v46;
      v265[1] = 0;
      v48 = *(_DWORD *)(a2 + 6660);
      if ( (unsigned int)(v48 - 1) > 0x13 )
        v48 = 0;
      v97 = v48;
      v266 = &v97;
      v267 = 4LL;
      v79 = *(_DWORD *)(a2 + 6792);
      v268 = &v79;
      v269 = 4LL;
      v56 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v270 = &v56;
      v271 = 1LL;
      v49 = *(unsigned __int16 *)(a2 + 6728);
      v50 = *(_QWORD *)(a2 + 6736);
      v272 = v275;
      v273 = 2LL;
      v274 = v50;
      v275[0] = v49;
      v275[1] = 0;
      v276 = a2 + 7840;
      v277 = 16LL;
      v51 = *(_DWORD *)(a2 + 24);
      v57 = (v51 & 0x40) != 0;
      v278 = &v57;
      v279 = 1LL;
      v80 = *(_DWORD *)(a2 + 364);
      v280 = &v80;
      v281 = 4LL;
      v82 = *(_DWORD *)(a2 + 376);
      v282 = &v82;
      v283 = 4LL;
      v83 = *(_DWORD *)(a2 + 368);
      v284 = &v83;
      v285 = 4LL;
      v92 = *(_DWORD *)(a2 + 356);
      v286 = &v92;
      v287 = 4LL;
      v84 = *(_DWORD *)(a2 + 360);
      v288 = &v84;
      v289 = 4LL;
      v85 = *(_DWORD *)(a2 + 352);
      v290 = &v85;
      v291 = 4LL;
      v105 = *(unsigned int *)(a2 + 780);
      v292 = &v105;
      v293 = 8LL;
      v294 = v81;
      v295 = 8LL;
      v58 = *(_QWORD *)(a2 + 8144) != 0LL;
      v296 = &v58;
      v297 = 1LL;
      v106 = *(_QWORD *)(a2 + 8152);
      v298 = &v106;
      v299 = 8LL;
      v107 = *(_QWORD *)(a2 + 296);
      v300 = &v107;
      v301 = 8LL;
      v108 = *(_QWORD *)(a2 + 304);
      v302 = &v108;
      v303 = 8LL;
      v109 = *(_QWORD *)(a2 + 328);
      v304 = &v109;
      v305 = 8LL;
      v52 = v108 - (*(_QWORD *)(a2 + 6368) + v109 + (v109 >> 8));
      if ( v52 <= 0 )
        v52 = 0LL;
      v110 = v52;
      v306 = &v110;
      v307 = 8LL;
      v111 = *(unsigned int *)(v5 + 144);
      v308 = &v111;
      v309 = 8LL;
      v112 = *(unsigned int *)(a2 + 8136);
      v310 = &v112;
      v311 = 8LL;
      v86 = *(_DWORD *)(v5 + 152);
      v312 = &v86;
      v313 = 4LL;
      v87 = *(_DWORD *)(a2 + 4496);
      v314 = &v87;
      v315 = 4LL;
      v88 = *(_DWORD *)(a2 + 8952);
      v316 = &v88;
      v317 = 4LL;
      v89 = v36;
      v318 = &v89;
      v319 = 4LL;
      v90 = v51;
      v320 = &v90;
      v321 = 4LL;
      v91 = *(_DWORD *)(a2 + 6908);
      v322 = &v91;
      v323 = 4LL;
      v93 = *(_DWORD *)(a2 + 6904);
      v324 = &v93;
      v325 = 4LL;
      v94 = *(_DWORD *)(a2 + 7156);
      v326 = &v94;
      v327 = 4LL;
      v59 = *(_DWORD *)(a2 + 7084);
      v328 = &v59;
      v329 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_1400748E8,
        0LL,
        0LL,
        0x31u,
        (PEVENT_DATA_DESCRIPTOR)UserData);
      v34 = dword_1400961B8;
    }
    if ( v34 > 5 )
    {
      if ( (qword_1400961C8 & 0x400000000000LL) == 0
        || (v53 = 1, (qword_1400961D0 & 0x400000000000LL) != qword_1400961D0) )
      {
        v53 = 0;
      }
      if ( v53 )
      {
        v113 = 0x1000000LL;
        v143 = &v113;
        v144 = 8LL;
        v145 = a2 + 7824;
        v146 = 16LL;
        v96 = *(_DWORD *)(a2 + 8536);
        v147 = &v96;
        v148 = 4LL;
        v149 = a2 + 8512;
        v150 = 16LL;
        v151 = a2 + 8528;
        v152 = 8LL;
        v114 = v4;
        v153 = &v114;
        v154 = 8LL;
        v115 = *(_QWORD *)(v5 + 24);
        v155 = &v115;
        v156 = 8LL;
        v116 = *(_QWORD *)(v5 + 32);
        v157 = &v116;
        v158 = 8LL;
        v117 = *(_QWORD *)(v5 + 40);
        v159 = &v117;
        v160 = 8LL;
        v118 = v98;
        v161 = &v118;
        v162 = 8LL;
        v119 = v99;
        v163 = &v119;
        v164 = 8LL;
        v120 = v100;
        v165 = &v120;
        v166 = 8LL;
        v121 = v101;
        v167 = &v121;
        v168 = 8LL;
        v122 = v102;
        v169 = &v122;
        v170 = 8LL;
        v123 = v63;
        v171 = &v123;
        v172 = 8LL;
        v124 = *(_QWORD *)(v5 + 48);
        v173 = &v124;
        v174 = 8LL;
        v125 = *(_QWORD *)(v5 + 56);
        v175 = &v125;
        v176 = 8LL;
        v126 = v62;
        v177 = &v126;
        v178 = 8LL;
        v127 = v61;
        v179 = &v127;
        v180 = 8LL;
        v128 = *(_QWORD *)(v5 + 64);
        v181 = &v128;
        v182 = 8LL;
        v129 = *(_QWORD *)(v5 + 72);
        v183 = &v129;
        v184 = 8LL;
        v185 = &v69;
        v186 = 8LL;
        v187 = &v70;
        v188 = 8LL;
        v189 = &v71;
        v190 = 8LL;
        v191 = &v72;
        v192 = 8LL;
        v193 = &v73;
        v194 = 8LL;
        v195 = &v60;
        v196 = 8LL;
        v130 = *(_QWORD *)(v5 + 80);
        v197 = &v130;
        v198 = 8LL;
        v131 = *(_QWORD *)(v5 + 88);
        v199 = &v131;
        v200 = 8LL;
        p_AttributeListSize = &AttributeListSize;
        v202 = 8LL;
        v203 = &v65;
        v204 = 8LL;
        v205 = &v66;
        v206 = 8LL;
        v207 = &v67;
        v208 = 8LL;
        v209 = &v68;
        v210 = 8LL;
        v211 = &v74;
        v212 = 8LL;
        v132 = *(_QWORD *)(v5 + 96);
        v213 = &v132;
        v214 = 8LL;
        v133 = *(_QWORD *)(v5 + 104);
        v215 = &v133;
        v216 = 8LL;
        v217 = &v75;
        v218 = 8LL;
        v219 = &v76;
        v220 = 8LL;
        v221 = &v77;
        v222 = 8LL;
        v223 = &v78;
        v224 = 8LL;
        v134 = *(_QWORD *)(v5 + 8);
        v225 = &v134;
        v226 = 8LL;
        v135[0] = *(_QWORD *)(v5 + 16);
        v227 = v135;
        v228 = 8LL;
        LODWORD(v61) = *(_DWORD *)(v5 + 176);
        v229 = &v61;
        v230 = 4LL;
        LODWORD(v62) = *(_DWORD *)(v5 + 180);
        v231 = &v62;
        v232 = 4LL;
        LODWORD(v63) = *(_DWORD *)(v5 + 184);
        v233 = &v63;
        v234 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        v137 = off_1400961C0;
        v138 = *(unsigned __int16 *)off_1400961C0;
        v139 = 2;
        v140 = &unk_14007422C;
        v141 = 925;
        v142 = 1;
        v59 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 0x30u, (PEVENT_DATA_DESCRIPTOR)&v137);
      }
    }
  }
LABEL_78:
  *(_BYTE *)v5 = 0;
  if ( v54 )
    NtfsReleaseVcb(a1, a2);
}
