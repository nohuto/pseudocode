/*
 * XREFs of FsRtlpOplockBreakByCacheFlags
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlCheckUpperOplock
 *     FsRtlOplockBreakH2
 *     FsRtlOplockBreakToNoneEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_CloseOplockTimeoutGap__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpCheckSharingAgainstOplockOwner
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlpOplockTryStartBreakAckTimeout
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpWaitOnIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpOplockBreakByCacheFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        ACCESS_MASK *a7,
        unsigned __int16 *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        _BYTE *a15,
        char *a16)
{
  IRP *v17; // rax
  __int64 v18; // r9
  int v20; // ecx
  int *v21; // r13
  int v23; // eax
  struct _EVENT_DATA_DESCRIPTOR *v24; // rax
  unsigned __int8 *v25; // rdx
  int v26; // ecx
  struct _EVENT_DATA_DESCRIPTOR *v27; // rax
  __int16 *v28; // rdx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  char v36; // r12
  int v37; // eax
  LARGE_INTEGER *m; // r14
  unsigned int v39; // eax
  LARGE_INTEGER *n; // rdi
  __int64 v41; // rdi
  __int64 v42; // rcx
  int v43; // eax
  PIRP v44; // rdi
  __int64 v45; // rsi
  int v46; // eax
  struct _IRP *MasterIrp; // rdx
  int v48; // eax
  __int64 v49; // r9
  PIRP v50; // rdi
  struct _IRP *v51; // rcx
  PIRP v52; // rdi
  struct _IRP *v53; // rcx
  PIRP v54; // rdi
  _QWORD *v55; // rcx
  struct _IRP *v56; // rcx
  LARGE_INTEGER *i; // r14
  LARGE_INTEGER v58; // rdx
  LARGE_INTEGER *j; // r12
  int v60; // edx
  int v61; // eax
  unsigned __int16 v62; // cx
  LARGE_INTEGER *v63; // r14
  int v64; // r12d
  unsigned int v65; // eax
  char v66; // al
  LARGE_INTEGER *k; // r14
  LARGE_INTEGER *v68; // r13
  LARGE_INTEGER *v69; // rdi
  LARGE_INTEGER *ii; // rdi
  int v71; // eax
  int v72; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v74; // ecx
  LARGE_INTEGER *v75; // rdi
  char v76; // [rsp+60h] [rbp-C48h]
  IRP *v77; // [rsp+68h] [rbp-C40h] BYREF
  char v78; // [rsp+70h] [rbp-C38h]
  char v79; // [rsp+71h] [rbp-C37h]
  char v80; // [rsp+72h] [rbp-C36h]
  unsigned int v81; // [rsp+74h] [rbp-C34h] BYREF
  int v82; // [rsp+78h] [rbp-C30h] BYREF
  LARGE_INTEGER *v83; // [rsp+80h] [rbp-C28h]
  char v84; // [rsp+88h] [rbp-C20h]
  __int64 v85; // [rsp+90h] [rbp-C18h] BYREF
  int v86; // [rsp+98h] [rbp-C10h] BYREF
  int v87; // [rsp+9Ch] [rbp-C0Ch] BYREF
  int v88; // [rsp+A0h] [rbp-C08h] BYREF
  struct _IRP *v89; // [rsp+A8h] [rbp-C00h]
  int v90; // [rsp+B0h] [rbp-BF8h] BYREF
  int v91; // [rsp+B4h] [rbp-BF4h] BYREF
  int v92; // [rsp+B8h] [rbp-BF0h] BYREF
  int v93; // [rsp+BCh] [rbp-BECh] BYREF
  int v94; // [rsp+C0h] [rbp-BE8h] BYREF
  int v95; // [rsp+C4h] [rbp-BE4h] BYREF
  int v96; // [rsp+C8h] [rbp-BE0h] BYREF
  int v97; // [rsp+CCh] [rbp-BDCh] BYREF
  int v98; // [rsp+D0h] [rbp-BD8h] BYREF
  int v99; // [rsp+D4h] [rbp-BD4h] BYREF
  int v100; // [rsp+D8h] [rbp-BD0h] BYREF
  int v101; // [rsp+DCh] [rbp-BCCh] BYREF
  int v102; // [rsp+E0h] [rbp-BC8h] BYREF
  int v103; // [rsp+E4h] [rbp-BC4h] BYREF
  int v104; // [rsp+E8h] [rbp-BC0h] BYREF
  int v105; // [rsp+ECh] [rbp-BBCh] BYREF
  int v106; // [rsp+F0h] [rbp-BB8h] BYREF
  int v107; // [rsp+F4h] [rbp-BB4h] BYREF
  int v108; // [rsp+F8h] [rbp-BB0h] BYREF
  int v109; // [rsp+FCh] [rbp-BACh] BYREF
  int v110; // [rsp+100h] [rbp-BA8h] BYREF
  int v111; // [rsp+104h] [rbp-BA4h] BYREF
  int v112; // [rsp+108h] [rbp-BA0h] BYREF
  int v113; // [rsp+10Ch] [rbp-B9Ch] BYREF
  int v114; // [rsp+110h] [rbp-B98h] BYREF
  int v115; // [rsp+114h] [rbp-B94h] BYREF
  int v116; // [rsp+118h] [rbp-B90h]
  int v117; // [rsp+11Ch] [rbp-B8Ch] BYREF
  int v118; // [rsp+120h] [rbp-B88h] BYREF
  int v119; // [rsp+124h] [rbp-B84h] BYREF
  int v120; // [rsp+128h] [rbp-B80h] BYREF
  int v121; // [rsp+12Ch] [rbp-B7Ch] BYREF
  int v122; // [rsp+130h] [rbp-B78h] BYREF
  int v123; // [rsp+134h] [rbp-B74h] BYREF
  int v124; // [rsp+138h] [rbp-B70h] BYREF
  int v125; // [rsp+13Ch] [rbp-B6Ch] BYREF
  int v126; // [rsp+140h] [rbp-B68h] BYREF
  int v127; // [rsp+144h] [rbp-B64h] BYREF
  int v128; // [rsp+148h] [rbp-B60h] BYREF
  int v129; // [rsp+14Ch] [rbp-B5Ch] BYREF
  int v130; // [rsp+150h] [rbp-B58h] BYREF
  int v131; // [rsp+154h] [rbp-B54h] BYREF
  int v132; // [rsp+158h] [rbp-B50h] BYREF
  int v133; // [rsp+15Ch] [rbp-B4Ch] BYREF
  int v134; // [rsp+160h] [rbp-B48h] BYREF
  int v135; // [rsp+164h] [rbp-B44h] BYREF
  int v136; // [rsp+168h] [rbp-B40h] BYREF
  int v137; // [rsp+16Ch] [rbp-B3Ch] BYREF
  int v138; // [rsp+170h] [rbp-B38h] BYREF
  int v139; // [rsp+174h] [rbp-B34h] BYREF
  int v140; // [rsp+178h] [rbp-B30h] BYREF
  int v141; // [rsp+17Ch] [rbp-B2Ch] BYREF
  int v142; // [rsp+180h] [rbp-B28h] BYREF
  int v143; // [rsp+184h] [rbp-B24h] BYREF
  int v144; // [rsp+188h] [rbp-B20h] BYREF
  int v145; // [rsp+18Ch] [rbp-B1Ch] BYREF
  int v146; // [rsp+190h] [rbp-B18h] BYREF
  int v147; // [rsp+194h] [rbp-B14h] BYREF
  int v148; // [rsp+198h] [rbp-B10h] BYREF
  int v149; // [rsp+19Ch] [rbp-B0Ch] BYREF
  int v150; // [rsp+1A0h] [rbp-B08h] BYREF
  int v151; // [rsp+1A4h] [rbp-B04h] BYREF
  int v152; // [rsp+1A8h] [rbp-B00h] BYREF
  int v153; // [rsp+1ACh] [rbp-AFCh] BYREF
  int v154; // [rsp+1B0h] [rbp-AF8h] BYREF
  int v155; // [rsp+1B4h] [rbp-AF4h] BYREF
  int v156; // [rsp+1B8h] [rbp-AF0h] BYREF
  int v157; // [rsp+1BCh] [rbp-AECh] BYREF
  int v158; // [rsp+1C0h] [rbp-AE8h] BYREF
  int v159; // [rsp+1C4h] [rbp-AE4h] BYREF
  __int64 v160; // [rsp+1C8h] [rbp-AE0h] BYREF
  int v161; // [rsp+1D0h] [rbp-AD8h] BYREF
  int v162; // [rsp+1D4h] [rbp-AD4h] BYREF
  int v163; // [rsp+1D8h] [rbp-AD0h] BYREF
  int v164; // [rsp+1DCh] [rbp-ACCh] BYREF
  LARGE_INTEGER *v165; // [rsp+1E0h] [rbp-AC8h] BYREF
  __int64 v166; // [rsp+1E8h] [rbp-AC0h] BYREF
  __int64 v167; // [rsp+1F0h] [rbp-AB8h] BYREF
  char *v168; // [rsp+1F8h] [rbp-AB0h] BYREF
  _BYTE *v169; // [rsp+200h] [rbp-AA8h] BYREF
  __int64 v170; // [rsp+208h] [rbp-AA0h] BYREF
  __int64 v171; // [rsp+210h] [rbp-A98h] BYREF
  __int64 v172; // [rsp+218h] [rbp-A90h] BYREF
  __int64 v173; // [rsp+220h] [rbp-A88h] BYREF
  __int64 v174; // [rsp+228h] [rbp-A80h] BYREF
  __int64 v175; // [rsp+230h] [rbp-A78h] BYREF
  __int64 v176; // [rsp+238h] [rbp-A70h] BYREF
  __int64 v177; // [rsp+240h] [rbp-A68h] BYREF
  __int64 v178; // [rsp+248h] [rbp-A60h] BYREF
  __int64 v179; // [rsp+250h] [rbp-A58h] BYREF
  __int64 v180; // [rsp+258h] [rbp-A50h] BYREF
  __int64 v181; // [rsp+260h] [rbp-A48h] BYREF
  __int64 v182; // [rsp+268h] [rbp-A40h] BYREF
  __int64 v183; // [rsp+270h] [rbp-A38h] BYREF
  __int64 v184; // [rsp+278h] [rbp-A30h] BYREF
  __int64 v185; // [rsp+280h] [rbp-A28h] BYREF
  __int64 v186; // [rsp+288h] [rbp-A20h] BYREF
  __int64 v187; // [rsp+290h] [rbp-A18h] BYREF
  __int64 v188; // [rsp+298h] [rbp-A10h] BYREF
  __int128 v189; // [rsp+2A0h] [rbp-A08h] BYREF
  __int64 v190; // [rsp+2B0h] [rbp-9F8h]
  struct _EVENT_DATA_DESCRIPTOR v191[2]; // [rsp+2C0h] [rbp-9E8h] BYREF
  int *v192; // [rsp+2E0h] [rbp-9C8h]
  __int64 v193; // [rsp+2E8h] [rbp-9C0h]
  int *v194; // [rsp+2F0h] [rbp-9B8h]
  __int64 v195; // [rsp+2F8h] [rbp-9B0h]
  __int64 *v196; // [rsp+300h] [rbp-9A8h]
  __int64 v197; // [rsp+308h] [rbp-9A0h]
  int *v198; // [rsp+310h] [rbp-998h]
  __int64 v199; // [rsp+318h] [rbp-990h]
  struct _EVENT_DATA_DESCRIPTOR v200[2]; // [rsp+320h] [rbp-988h] BYREF
  int *v201; // [rsp+340h] [rbp-968h]
  __int64 v202; // [rsp+348h] [rbp-960h]
  int *v203; // [rsp+350h] [rbp-958h]
  __int64 v204; // [rsp+358h] [rbp-950h]
  __int64 *v205; // [rsp+360h] [rbp-948h]
  __int64 v206; // [rsp+368h] [rbp-940h]
  __int64 *v207; // [rsp+370h] [rbp-938h]
  __int64 v208; // [rsp+378h] [rbp-930h]
  int *v209; // [rsp+380h] [rbp-928h]
  __int64 v210; // [rsp+388h] [rbp-920h]
  char v211; // [rsp+390h] [rbp-918h] BYREF
  int *v212; // [rsp+3B0h] [rbp-8F8h]
  __int64 v213; // [rsp+3B8h] [rbp-8F0h]
  __int64 *v214; // [rsp+3C0h] [rbp-8E8h]
  __int64 v215; // [rsp+3C8h] [rbp-8E0h]
  __int64 *v216; // [rsp+3D0h] [rbp-8D8h]
  __int64 v217; // [rsp+3D8h] [rbp-8D0h]
  __int64 *v218; // [rsp+3E0h] [rbp-8C8h]
  __int64 v219; // [rsp+3E8h] [rbp-8C0h]
  __int64 *v220; // [rsp+3F0h] [rbp-8B8h]
  __int64 v221; // [rsp+3F8h] [rbp-8B0h]
  char v222; // [rsp+400h] [rbp-8A8h] BYREF
  int *v223; // [rsp+420h] [rbp-888h]
  __int64 v224; // [rsp+428h] [rbp-880h]
  int *v225; // [rsp+430h] [rbp-878h]
  __int64 v226; // [rsp+438h] [rbp-870h]
  int *v227; // [rsp+440h] [rbp-868h]
  __int64 v228; // [rsp+448h] [rbp-860h]
  __int64 *v229; // [rsp+450h] [rbp-858h]
  __int64 v230; // [rsp+458h] [rbp-850h]
  int *v231; // [rsp+460h] [rbp-848h]
  __int64 v232; // [rsp+468h] [rbp-840h]
  char v233; // [rsp+470h] [rbp-838h] BYREF
  int *v234; // [rsp+490h] [rbp-818h]
  __int64 v235; // [rsp+498h] [rbp-810h]
  int *v236; // [rsp+4A0h] [rbp-808h]
  __int64 v237; // [rsp+4A8h] [rbp-800h]
  int *v238; // [rsp+4B0h] [rbp-7F8h]
  __int64 v239; // [rsp+4B8h] [rbp-7F0h]
  __int64 *v240; // [rsp+4C0h] [rbp-7E8h]
  __int64 v241; // [rsp+4C8h] [rbp-7E0h]
  int *v242; // [rsp+4D0h] [rbp-7D8h]
  __int64 v243; // [rsp+4D8h] [rbp-7D0h]
  char v244; // [rsp+4E0h] [rbp-7C8h] BYREF
  unsigned int *v245; // [rsp+500h] [rbp-7A8h]
  __int64 v246; // [rsp+508h] [rbp-7A0h]
  int *v247; // [rsp+510h] [rbp-798h]
  __int64 v248; // [rsp+518h] [rbp-790h]
  int *v249; // [rsp+520h] [rbp-788h]
  __int64 v250; // [rsp+528h] [rbp-780h]
  __int64 *v251; // [rsp+530h] [rbp-778h]
  __int64 v252; // [rsp+538h] [rbp-770h]
  int *v253; // [rsp+540h] [rbp-768h]
  __int64 v254; // [rsp+548h] [rbp-760h]
  char v255; // [rsp+550h] [rbp-758h] BYREF
  int *v256; // [rsp+570h] [rbp-738h]
  __int64 v257; // [rsp+578h] [rbp-730h]
  int *v258; // [rsp+580h] [rbp-728h]
  __int64 v259; // [rsp+588h] [rbp-720h]
  int *v260; // [rsp+590h] [rbp-718h]
  __int64 v261; // [rsp+598h] [rbp-710h]
  __int64 *v262; // [rsp+5A0h] [rbp-708h]
  __int64 v263; // [rsp+5A8h] [rbp-700h]
  int *v264; // [rsp+5B0h] [rbp-6F8h]
  __int64 v265; // [rsp+5B8h] [rbp-6F0h]
  char v266; // [rsp+5C0h] [rbp-6E8h] BYREF
  int *v267; // [rsp+5E0h] [rbp-6C8h]
  __int64 v268; // [rsp+5E8h] [rbp-6C0h]
  int *v269; // [rsp+5F0h] [rbp-6B8h]
  __int64 v270; // [rsp+5F8h] [rbp-6B0h]
  int *v271; // [rsp+600h] [rbp-6A8h]
  __int64 v272; // [rsp+608h] [rbp-6A0h]
  __int64 *v273; // [rsp+610h] [rbp-698h]
  __int64 v274; // [rsp+618h] [rbp-690h]
  int *v275; // [rsp+620h] [rbp-688h]
  __int64 v276; // [rsp+628h] [rbp-680h]
  char v277; // [rsp+630h] [rbp-678h] BYREF
  int *v278; // [rsp+650h] [rbp-658h]
  __int64 v279; // [rsp+658h] [rbp-650h]
  int *v280; // [rsp+660h] [rbp-648h]
  __int64 v281; // [rsp+668h] [rbp-640h]
  int *v282; // [rsp+670h] [rbp-638h]
  __int64 v283; // [rsp+678h] [rbp-630h]
  __int64 *v284; // [rsp+680h] [rbp-628h]
  __int64 v285; // [rsp+688h] [rbp-620h]
  int *v286; // [rsp+690h] [rbp-618h]
  __int64 v287; // [rsp+698h] [rbp-610h]
  char v288; // [rsp+6A0h] [rbp-608h] BYREF
  int *v289; // [rsp+6C0h] [rbp-5E8h]
  __int64 v290; // [rsp+6C8h] [rbp-5E0h]
  int *v291; // [rsp+6D0h] [rbp-5D8h]
  __int64 v292; // [rsp+6D8h] [rbp-5D0h]
  int *v293; // [rsp+6E0h] [rbp-5C8h]
  __int64 v294; // [rsp+6E8h] [rbp-5C0h]
  char **v295; // [rsp+6F0h] [rbp-5B8h]
  __int64 v296; // [rsp+6F8h] [rbp-5B0h]
  int *v297; // [rsp+700h] [rbp-5A8h]
  __int64 v298; // [rsp+708h] [rbp-5A0h]
  char v299; // [rsp+710h] [rbp-598h] BYREF
  int *v300; // [rsp+730h] [rbp-578h]
  __int64 v301; // [rsp+738h] [rbp-570h]
  int *v302; // [rsp+740h] [rbp-568h]
  __int64 v303; // [rsp+748h] [rbp-560h]
  int *v304; // [rsp+750h] [rbp-558h]
  __int64 v305; // [rsp+758h] [rbp-550h]
  _BYTE **v306; // [rsp+760h] [rbp-548h]
  __int64 v307; // [rsp+768h] [rbp-540h]
  int *v308; // [rsp+770h] [rbp-538h]
  __int64 v309; // [rsp+778h] [rbp-530h]
  struct _EVENT_DATA_DESCRIPTOR v310; // [rsp+780h] [rbp-528h] BYREF
  int *v311; // [rsp+7A0h] [rbp-508h]
  __int64 v312; // [rsp+7A8h] [rbp-500h]
  int *v313; // [rsp+7B0h] [rbp-4F8h]
  __int64 v314; // [rsp+7B8h] [rbp-4F0h]
  __int64 *v315; // [rsp+7C0h] [rbp-4E8h]
  __int64 v316; // [rsp+7C8h] [rbp-4E0h]
  int *v317; // [rsp+7D0h] [rbp-4D8h]
  __int64 v318; // [rsp+7D8h] [rbp-4D0h]
  struct _EVENT_DATA_DESCRIPTOR v319; // [rsp+7E0h] [rbp-4C8h] BYREF
  int *v320; // [rsp+800h] [rbp-4A8h]
  __int64 v321; // [rsp+808h] [rbp-4A0h]
  int *v322; // [rsp+810h] [rbp-498h]
  __int64 v323; // [rsp+818h] [rbp-490h]
  __int64 *v324; // [rsp+820h] [rbp-488h]
  __int64 v325; // [rsp+828h] [rbp-480h]
  int *v326; // [rsp+830h] [rbp-478h]
  __int64 v327; // [rsp+838h] [rbp-470h]
  struct _EVENT_DATA_DESCRIPTOR v328; // [rsp+840h] [rbp-468h] BYREF
  int *v329; // [rsp+860h] [rbp-448h]
  __int64 v330; // [rsp+868h] [rbp-440h]
  int *v331; // [rsp+870h] [rbp-438h]
  __int64 v332; // [rsp+878h] [rbp-430h]
  __int64 *v333; // [rsp+880h] [rbp-428h]
  __int64 v334; // [rsp+888h] [rbp-420h]
  int *v335; // [rsp+890h] [rbp-418h]
  __int64 v336; // [rsp+898h] [rbp-410h]
  struct _EVENT_DATA_DESCRIPTOR v337; // [rsp+8A0h] [rbp-408h] BYREF
  int *v338; // [rsp+8C0h] [rbp-3E8h]
  __int64 v339; // [rsp+8C8h] [rbp-3E0h]
  int *v340; // [rsp+8D0h] [rbp-3D8h]
  __int64 v341; // [rsp+8D8h] [rbp-3D0h]
  __int64 *v342; // [rsp+8E0h] [rbp-3C8h]
  __int64 v343; // [rsp+8E8h] [rbp-3C0h]
  int *v344; // [rsp+8F0h] [rbp-3B8h]
  __int64 v345; // [rsp+8F8h] [rbp-3B0h]
  struct _EVENT_DATA_DESCRIPTOR v346; // [rsp+900h] [rbp-3A8h] BYREF
  int *v347; // [rsp+920h] [rbp-388h]
  __int64 v348; // [rsp+928h] [rbp-380h]
  int *v349; // [rsp+930h] [rbp-378h]
  __int64 v350; // [rsp+938h] [rbp-370h]
  LARGE_INTEGER **v351; // [rsp+940h] [rbp-368h]
  __int64 v352; // [rsp+948h] [rbp-360h]
  int *v353; // [rsp+950h] [rbp-358h]
  __int64 v354; // [rsp+958h] [rbp-350h]
  struct _EVENT_DATA_DESCRIPTOR v355; // [rsp+960h] [rbp-348h] BYREF
  int *v356; // [rsp+980h] [rbp-328h]
  __int64 v357; // [rsp+988h] [rbp-320h]
  int *v358; // [rsp+990h] [rbp-318h]
  __int64 v359; // [rsp+998h] [rbp-310h]
  __int64 *v360; // [rsp+9A0h] [rbp-308h]
  __int64 v361; // [rsp+9A8h] [rbp-300h]
  int *v362; // [rsp+9B0h] [rbp-2F8h]
  __int64 v363; // [rsp+9B8h] [rbp-2F0h]
  struct _EVENT_DATA_DESCRIPTOR v364; // [rsp+9C0h] [rbp-2E8h] BYREF
  int *v365; // [rsp+9E0h] [rbp-2C8h]
  __int64 v366; // [rsp+9E8h] [rbp-2C0h]
  int *v367; // [rsp+9F0h] [rbp-2B8h]
  __int64 v368; // [rsp+9F8h] [rbp-2B0h]
  __int64 *v369; // [rsp+A00h] [rbp-2A8h]
  __int64 v370; // [rsp+A08h] [rbp-2A0h]
  int *v371; // [rsp+A10h] [rbp-298h]
  __int64 v372; // [rsp+A18h] [rbp-290h]
  struct _EVENT_DATA_DESCRIPTOR v373; // [rsp+A20h] [rbp-288h] BYREF
  int *v374; // [rsp+A40h] [rbp-268h]
  __int64 v375; // [rsp+A48h] [rbp-260h]
  int *v376; // [rsp+A50h] [rbp-258h]
  __int64 v377; // [rsp+A58h] [rbp-250h]
  __int64 *v378; // [rsp+A60h] [rbp-248h]
  __int64 v379; // [rsp+A68h] [rbp-240h]
  int *v380; // [rsp+A70h] [rbp-238h]
  __int64 v381; // [rsp+A78h] [rbp-230h]
  struct _EVENT_DATA_DESCRIPTOR v382; // [rsp+A80h] [rbp-228h] BYREF
  int *v383; // [rsp+AA0h] [rbp-208h]
  __int64 v384; // [rsp+AA8h] [rbp-200h]
  int *v385; // [rsp+AB0h] [rbp-1F8h]
  __int64 v386; // [rsp+AB8h] [rbp-1F0h]
  __int64 *v387; // [rsp+AC0h] [rbp-1E8h]
  __int64 v388; // [rsp+AC8h] [rbp-1E0h]
  int *v389; // [rsp+AD0h] [rbp-1D8h]
  __int64 v390; // [rsp+AD8h] [rbp-1D0h]
  struct _EVENT_DATA_DESCRIPTOR v391; // [rsp+AE0h] [rbp-1C8h] BYREF
  int *v392; // [rsp+B00h] [rbp-1A8h]
  __int64 v393; // [rsp+B08h] [rbp-1A0h]
  int *v394; // [rsp+B10h] [rbp-198h]
  __int64 v395; // [rsp+B18h] [rbp-190h]
  __int64 *v396; // [rsp+B20h] [rbp-188h]
  __int64 v397; // [rsp+B28h] [rbp-180h]
  int *v398; // [rsp+B30h] [rbp-178h]
  __int64 v399; // [rsp+B38h] [rbp-170h]
  struct _EVENT_DATA_DESCRIPTOR v400; // [rsp+B40h] [rbp-168h] BYREF
  int *v401; // [rsp+B60h] [rbp-148h]
  __int64 v402; // [rsp+B68h] [rbp-140h]
  int *v403; // [rsp+B70h] [rbp-138h]
  __int64 v404; // [rsp+B78h] [rbp-130h]
  __int64 *v405; // [rsp+B80h] [rbp-128h]
  __int64 v406; // [rsp+B88h] [rbp-120h]
  int *v407; // [rsp+B90h] [rbp-118h]
  __int64 v408; // [rsp+B98h] [rbp-110h]
  struct _EVENT_DATA_DESCRIPTOR v409; // [rsp+BA0h] [rbp-108h] BYREF
  int *v410; // [rsp+BC0h] [rbp-E8h]
  __int64 v411; // [rsp+BC8h] [rbp-E0h]
  int *v412; // [rsp+BD0h] [rbp-D8h]
  __int64 v413; // [rsp+BD8h] [rbp-D0h]
  __int64 *v414; // [rsp+BE0h] [rbp-C8h]
  __int64 v415; // [rsp+BE8h] [rbp-C0h]
  int *v416; // [rsp+BF0h] [rbp-B8h]
  __int64 v417; // [rsp+BF8h] [rbp-B0h]
  struct _EVENT_DATA_DESCRIPTOR v418; // [rsp+C00h] [rbp-A8h] BYREF
  int *v419; // [rsp+C20h] [rbp-88h]
  __int64 v420; // [rsp+C28h] [rbp-80h]
  int *v421; // [rsp+C30h] [rbp-78h]
  __int64 v422; // [rsp+C38h] [rbp-70h]
  __int64 *v423; // [rsp+C40h] [rbp-68h]
  __int64 v424; // [rsp+C48h] [rbp-60h]
  int *v425; // [rsp+C50h] [rbp-58h]
  __int64 v426; // [rsp+C58h] [rbp-50h]

  v17 = (IRP *)a3;
  v77 = (IRP *)a3;
  v18 = a2;
  v85 = a2;
  v166 = a9;
  v167 = a13;
  v169 = a15;
  v168 = a16;
  v81 = 0;
  v189 = 0LL;
  v190 = 0LL;
  v76 = 0;
  v78 = 0;
  v80 = 0;
  v79 = 1;
  v20 = a4 & 8;
  v82 = v20;
  v21 = (int *)(a1 + 144);
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v86 = a4;
    v192 = &v86;
    v193 = 4LL;
    v87 = a6;
    v194 = &v87;
    v195 = 4LL;
    v160 = a1;
    v196 = &v160;
    v197 = 8LL;
    v88 = *v21;
    v198 = &v88;
    v199 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)byte_140045425, 0LL, 0LL, 6u, v191);
    v20 = v82;
    v18 = v85;
    v17 = v77;
  }
  if ( a6 == 28672 || a6 == 20480 || a6 == 0x4000 || a6 == 0x2000 )
  {
    if ( !a1 )
    {
      return v81;
    }
    v23 = *v21;
    if ( *v21 == 1 || (v23 & a6) == 0 )
    {
      if ( (unsigned int)dword_140E06C50 > 5 )
      {
        v159 = 0;
        v212 = &v159;
        v213 = 4LL;
        LODWORD(v160) = a4;
        v214 = &v160;
        v215 = 4LL;
        LODWORD(v85) = a6;
        v216 = &v85;
        v217 = 4LL;
        v188 = a1;
        v218 = &v188;
        v219 = 8LL;
        LODWORD(v77) = v23;
        v220 = (__int64 *)&v77;
        v221 = 4LL;
        v24 = (struct _EVENT_DATA_DESCRIPTOR *)&v211;
        v25 = (unsigned __int8 *)&dword_1400454FC;
        goto LABEL_248;
      }
      return 0;
    }
    if ( !v20 && FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), *(struct _FILE_OBJECT **)(a1 + 8), a4) )
    {
      if ( (unsigned int)dword_140E06C50 > 5 )
      {
        v88 = 0;
        v234 = &v88;
        v235 = 4LL;
        v87 = a4;
        v236 = &v87;
        v237 = 4LL;
        v86 = a6;
        v238 = &v86;
        v239 = 4LL;
        v173 = a1;
        v240 = &v173;
        v241 = 8LL;
        v82 = *(_DWORD *)(a1 + 144);
        v242 = &v82;
        v243 = 4LL;
        v24 = (struct _EVENT_DATA_DESCRIPTOR *)&v233;
        v25 = (unsigned __int8 *)byte_140045485;
LABEL_248:
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, v25, 0LL, 0LL, 7u, v24);
        return 0;
      }
      return 0;
    }
    v26 = *(_DWORD *)(a1 + 144);
    if ( (v26 & 0x40) != 0 && (a4 & 0x10010000) != 0 )
    {
      if ( (unsigned int)dword_140E06C50 > 3 )
      {
        v81 = -1073739511;
        v245 = &v81;
        v246 = 4LL;
        v161 = a4;
        v247 = &v161;
        v248 = 4LL;
        v163 = a6;
        v249 = &v163;
        v250 = 4LL;
        v175 = a1;
        v251 = &v175;
        v252 = 8LL;
        v164 = v26;
        v253 = &v164;
        v254 = 4LL;
        v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v244;
        v28 = &word_140044B96;
        goto LABEL_23;
      }
      return (unsigned int)-1073739511;
    }
    v29 = v26 & 0x1F0FFDF;
    if ( (v26 & 0x1F0FFDFu) <= 0x105040 )
    {
      if ( v29 != 1069120 )
      {
        v30 = v29 - 4096;
        if ( !v30 || (v31 = v30 - 16) == 0 )
        {
LABEL_92:
          if ( (unsigned int)dword_140E06C50 > 5 )
          {
            v103 = a4;
            v338 = &v103;
            v339 = 4LL;
            v104 = a6;
            v340 = &v104;
            v341 = 4LL;
            v171 = a1;
            v342 = &v171;
            v343 = 8LL;
            v105 = v26;
            v344 = &v105;
            v345 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)&word_140044B2E,
              0LL,
              0LL,
              6u,
              &v337);
          }
          if ( (a6 & 0x1000) != 0 )
          {
            for ( i = *(LARGE_INTEGER **)(a1 + 40); ; i = (LARGE_INTEGER *)i->QuadPart )
            {
              v83 = i;
              if ( i == (LARGE_INTEGER *)(a1 + 40) )
              {
                break;
              }
              v58 = i[2];
              if ( *(_DWORD *)(v58.QuadPart + 24) == 590400
                && (v82
                 || !FsRtlpOplockKeysEqual(
                       *(struct _FILE_OBJECT **)(v85 + 48),
                       *(struct _FILE_OBJECT **)(v58.QuadPart + 48),
                       a4)) )
              {
                if ( (a4 & 0x10010000) != 0 )
                {
                  if ( (unsigned int)dword_140E06C50 > 3 )
                  {
                    v106 = -1073739511;
                    v223 = &v106;
                    v224 = 4LL;
                    v107 = a4;
                    v225 = &v107;
                    v226 = 4LL;
                    v108 = a6;
                    v227 = &v108;
                    v228 = 4LL;
                    v172 = a1;
                    v229 = &v172;
                    v230 = 8LL;
                    v109 = *(_DWORD *)(a1 + 144);
                    v231 = &v109;
                    v232 = 4LL;
                    v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v222;
                    v28 = word_140044C6A;
                    goto LABEL_23;
                  }
                  return (unsigned int)-1073739511;
                }
                i = (LARGE_INTEGER *)i[1].QuadPart;
                v83 = i;
                FsRtlpRemoveAndCompleteReadOnlyIrp(i->QuadPart, 0, 0, a1);
              }
            }
          }
          v26 = *(_DWORD *)(a1 + 144);
          if ( (v26 & 0x1F0FFDF) != 0xB000 )
          {
            FsRtlpComputeShareableOplockState(a1);
            goto LABEL_65;
          }
LABEL_106:
          if ( (unsigned int)dword_140E06C50 > 5 )
          {
            v110 = a4;
            v347 = &v110;
            v348 = 4LL;
            v111 = a6;
            v349 = &v111;
            v350 = 4LL;
            v165 = (LARGE_INTEGER *)a1;
            v351 = &v165;
            v352 = 8LL;
            v112 = v26;
            v353 = &v112;
            v354 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)byte_140044C01,
              0LL,
              0LL,
              6u,
              &v346);
          }
          if ( a6 == 0x2000 )
          {
            for ( j = *(LARGE_INTEGER **)(a1 + 56); ; j = (LARGE_INTEGER *)j->QuadPart )
            {
              v83 = j;
              if ( j == (LARGE_INTEGER *)(a1 + 56) )
              {
                break;
              }
              v165 = j;
              if ( (v82
                 || !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v85 + 48), (struct _FILE_OBJECT *)j[3].QuadPart, 0))
                && ((a4 & 0x40000080) != 0x40000080
                 || FsRtlpCheckSharingAgainstOplockOwner((__int64)v77, (struct _FILE_OBJECT *)j[3].QuadPart, *a7, *a8) < 0) )
              {
                if ( (a4 & 0x10010000) != 0 )
                {
                  if ( (unsigned int)dword_140E06C50 > 3 )
                  {
                    v117 = -1073739511;
                    v267 = &v117;
                    v268 = 4LL;
                    v118 = a4;
                    v269 = &v118;
                    v270 = 4LL;
                    v119 = 0x2000;
                    v271 = &v119;
                    v272 = 4LL;
                    v166 = a1;
                    v273 = &v166;
                    v274 = 8LL;
                    v120 = *(_DWORD *)(a1 + 144);
                    v275 = &v120;
                    v276 = 4LL;
                    v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v266;
                    v28 = (__int16 *)byte_1400449ED;
                    goto LABEL_23;
                  }
                  return (unsigned int)-1073739511;
                }
                if ( j[7].QuadPart )
                {
                  if ( (unsigned int)dword_140E06C50 > 5 )
                  {
                    v113 = a4;
                    v356 = &v113;
                    v357 = 4LL;
                    v114 = 0x2000;
                    v358 = &v114;
                    v359 = 4LL;
                    v174 = a1;
                    v360 = &v174;
                    v361 = 8LL;
                    v115 = *(_DWORD *)(a1 + 144);
                    v362 = &v115;
                    v363 = 4LL;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_140E06C50,
                      (unsigned __int8 *)&dword_14004497C,
                      0LL,
                      0LL,
                      6u,
                      &v355);
                  }
                  v76 = 1;
                  FsRtlpOplockTryStartBreakAckTimeout(j + 9, j[11].QuadPart);
                }
                else
                {
                  j = (LARGE_INTEGER *)j[1].QuadPart;
                  v83 = j;
                  v60 = 1;
                  v116 = 1;
                  v61 = 0;
                  v62 = 0;
                  if ( !*(_BYTE *)v85 )
                  {
                    v60 = 3;
                    v116 = 3;
                    v61 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v85 + 8) + 8LL) + 20LL);
                    v62 = *(_WORD *)(v85 + 26);
                  }
                  if ( FsRtlpRemoveAndCompleteRHIrp(j->QuadPart, a1, 0, 0x1000u, v60, v61, v62, 0) )
                  {
                    v79 = 0;
                    v76 = 1;
                    v80 = v82 != 0;
                    FsRtlpOplockTryStartBreakAckTimeout(v165 + 9, v165[11].QuadPart);
                  }
                  else
                  {
                    v78 = 1;
                  }
                }
              }
            }
          }
          else if ( (a6 & 0x5000) == 0x5000 )
          {
            v63 = *(LARGE_INTEGER **)(a1 + 72);
            v83 = v63;
            v64 = v82;
            while ( v63 != (LARGE_INTEGER *)(a1 + 72) )
            {
              if ( v64
                || !FsRtlpOplockKeysEqual(
                      *(struct _FILE_OBJECT **)(v85 + 48),
                      (struct _FILE_OBJECT *)v63[3].QuadPart,
                      a4) )
              {
                if ( (a4 & 0x10010000) != 0 )
                {
                  if ( (unsigned int)dword_140E06C50 > 3 )
                  {
                    v121 = -1073739511;
                    v278 = &v121;
                    v279 = 4LL;
                    v122 = a4;
                    v280 = &v122;
                    v281 = 4LL;
                    v123 = a6;
                    v282 = &v123;
                    v283 = 4LL;
                    v167 = a1;
                    v284 = &v167;
                    v285 = 8LL;
                    v124 = *(_DWORD *)(a1 + 144);
                    v286 = &v124;
                    v287 = 4LL;
                    v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v277;
                    v28 = (__int16 *)byte_140044AC3;
                    goto LABEL_23;
                  }
                  return (unsigned int)-1073739511;
                }
                v65 = v63[6].LowPart & 0xFF0FFFFF;
                v63[6].LowPart = v65;
                v63[6].LowPart = v65 | 0x800000;
                v66 = v76;
                if ( (a6 & 0x2000) != 0 )
                {
                  v66 = 1;
                }
                v76 = v66;
              }
              v63 = (LARGE_INTEGER *)v63->QuadPart;
              v83 = v63;
            }
            for ( k = *(LARGE_INTEGER **)(a1 + 56); ; k = (LARGE_INTEGER *)k->QuadPart )
            {
              v83 = k;
              if ( k == (LARGE_INTEGER *)(a1 + 56) )
              {
                break;
              }
              v68 = k;
              if ( v64
                || !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v85 + 48), (struct _FILE_OBJECT *)k[3].QuadPart, a4) )
              {
                if ( (a4 & 0x10010000) != 0 )
                {
                  if ( (unsigned int)dword_140E06C50 > 3 )
                  {
                    v125 = -1073739511;
                    v289 = &v125;
                    v290 = 4LL;
                    v126 = a4;
                    v291 = &v126;
                    v292 = 4LL;
                    v127 = a6;
                    v293 = &v127;
                    v294 = 4LL;
                    v168 = (char *)a1;
                    v295 = &v168;
                    v296 = 8LL;
                    v128 = *(_DWORD *)(a1 + 144);
                    v297 = &v128;
                    v298 = 4LL;
                    v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v288;
                    v28 = (__int16 *)&unk_140044A58;
                    goto LABEL_23;
                  }
                  return (unsigned int)-1073739511;
                }
                if ( k[7].QuadPart )
                {
                  if ( (a6 & 0x2000) != 0 )
                  {
                    v76 = 1;
                    FsRtlpOplockTryStartBreakAckTimeout(k + 9, k[11].QuadPart);
                  }
                }
                else
                {
                  k = (LARGE_INTEGER *)k[1].QuadPart;
                  v83 = k;
                  if ( FsRtlpRemoveAndCompleteRHIrp(k->QuadPart, a1, 0, 0, 1, 0, 0, 0) )
                  {
                    v79 = 0;
                    if ( (a6 & 0x2000) != 0 )
                    {
                      v76 = 1;
                      FsRtlpOplockTryStartBreakAckTimeout(v68 + 9, v68[11].QuadPart);
                    }
                    v80 = v64 != 0;
                  }
                  else
                  {
                    v78 = 1;
                  }
                }
              }
            }
          }
          if ( v78 )
          {
            FsRtlpReleaseIrpsWaitingForRH(a1);
          }
          if ( !v76 )
          {
            v69 = *(LARGE_INTEGER **)(a1 + 72);
            if ( v69 != (LARGE_INTEGER *)(a1 + 72) && (a6 & 0x2000) != 0 )
            {
              if ( v82 )
              {
LABEL_165:
                v76 = 1;
              }
              else
              {
                while ( 1 )
                {
                  v83 = v69;
                  if ( v69 == (LARGE_INTEGER *)(a1 + 72) )
                  {
                    break;
                  }
                  if ( !FsRtlpOplockKeysEqual(
                          (struct _FILE_OBJECT *)v69[3].QuadPart,
                          *(struct _FILE_OBJECT **)(v85 + 48),
                          0) )
                  {
                    goto LABEL_165;
                  }
                  v69 = (LARGE_INTEGER *)v69->QuadPart;
                }
              }
            }
          }
          FsRtlpComputeShareableOplockState(a1);
          goto LABEL_168;
        }
        v32 = v31 - 8176;
        if ( !v32 )
        {
          goto LABEL_106;
        }
        v33 = v32 - 8256;
        if ( v33 )
        {
          v34 = v33 - 0x2000;
          if ( v34 )
          {
            v35 = v34 - 16320;
            if ( v35 )
            {
              if ( v35 == 1015808 )
              {
                if ( (unsigned int)dword_140E06C50 > 5 )
                {
                  v90 = a4;
                  v192 = &v90;
                  v193 = 4LL;
                  v91 = a6;
                  v194 = &v91;
                  v195 = 4LL;
                  v176 = a1;
                  v196 = &v176;
                  v197 = 8LL;
                  v92 = v26;
                  v198 = &v92;
                  v199 = 4LL;
                  tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)&dword_140E06C50,
                    (unsigned __int8 *)&word_140044EEE,
                    0LL,
                    0LL,
                    6u,
                    v191);
                }
                v36 = 0;
                v84 = 0;
                v37 = a6 & 0x1000;
                if ( (a6 & 0x1000) != 0 )
                {
                  for ( m = *(LARGE_INTEGER **)(a1 + 72); ; m = (LARGE_INTEGER *)m->QuadPart )
                  {
                    v83 = m;
                    if ( m == (LARGE_INTEGER *)(a1 + 72) )
                    {
                      FsRtlpComputeShareableOplockState(a1);
                      v37 = a6 & 0x1000;
                      break;
                    }
                    if ( v82
                      || !FsRtlpOplockKeysEqual(
                            *(struct _FILE_OBJECT **)(v85 + 48),
                            (struct _FILE_OBJECT *)m[3].QuadPart,
                            a4) )
                    {
                      v36 = 1;
                      v84 = 1;
                      if ( (a4 & 0x10010000) != 0 )
                      {
                        if ( (unsigned int)dword_140E06C50 <= 3 )
                        {
                          return (unsigned int)-1073739511;
                        }
                        v93 = -1073739511;
                        v256 = &v93;
                        v257 = 4LL;
                        v94 = a4;
                        v258 = &v94;
                        v259 = 4LL;
                        v95 = a6;
                        v260 = &v95;
                        v261 = 4LL;
                        v177 = a1;
                        v262 = &v177;
                        v263 = 8LL;
                        v96 = *(_DWORD *)(a1 + 144);
                        v264 = &v96;
                        v265 = 4LL;
                        v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v255;
                        v28 = (__int16 *)byte_140044E83;
LABEL_23:
                        tlgWriteTransfer_EtwWriteTransfer(
                          (__int64)&dword_140E06C50,
                          (unsigned __int8 *)v28,
                          0LL,
                          0LL,
                          7u,
                          v27);
                        return (unsigned int)-1073739511;
                      }
                      v39 = m[6].LowPart & 0xFF0FFFFF;
                      m[6].LowPart = v39;
                      m[6].LowPart = v39 | 0x800000;
                    }
                  }
                }
                if ( (a6 & 0x2000) == 0 )
                {
                  goto LABEL_65;
                }
                if ( !v36 )
                {
                  if ( !v37 )
                  {
                    for ( n = *(LARGE_INTEGER **)(a1 + 72); ; n = (LARGE_INTEGER *)n->QuadPart )
                    {
                      v83 = n;
                      if ( n == (LARGE_INTEGER *)(a1 + 72) )
                      {
                        break;
                      }
                      if ( (v82
                         || !FsRtlpOplockKeysEqual(
                               *(struct _FILE_OBJECT **)(v85 + 48),
                               (struct _FILE_OBJECT *)n[3].QuadPart,
                               0))
                        && ((a4 & 0x40000080) != 0x40000080
                         || FsRtlpCheckSharingAgainstOplockOwner(
                              (__int64)v77,
                              (struct _FILE_OBJECT *)n[3].QuadPart,
                              *a7,
                              *a8) < 0) )
                      {
                        goto LABEL_186;
                      }
                    }
                  }
                  goto LABEL_65;
                }
                goto LABEL_91;
              }
              goto LABEL_183;
            }
            goto LABEL_92;
          }
          if ( (unsigned int)dword_140E06C50 > 5 )
          {
            v97 = a4;
            v365 = &v97;
            v366 = 4LL;
            v98 = a6;
            v367 = &v98;
            v368 = 4LL;
            v184 = a1;
            v369 = &v184;
            v370 = 8LL;
            v99 = v26;
            v371 = &v99;
            v372 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)byte_140044CD5,
              0LL,
              0LL,
              6u,
              &v364);
          }
          if ( a6 == 0x4000 )
          {
            v41 = *(_QWORD *)a1;
            *(_BYTE *)(v41 + 69) = KeAcquireQueuedSpinLock(7uLL);
            _InterlockedExchange64((volatile __int64 *)(v41 + 104), 0LL);
            KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v41 + 69));
            if ( !*(_BYTE *)(v41 + 68) )
            {
              v42 = *(_QWORD *)(v41 + 24);
              v89 = (struct _IRP *)v42;
              *(_OWORD *)v42 = 0LL;
              *(_QWORD *)(v42 + 16) = 0LL;
              *(_DWORD *)v42 = 1572865;
              *(_DWORD *)(v42 + 4) = (*(_DWORD *)(a1 + 144) >> 12) & 7;
              *(_DWORD *)(v42 + 8) = 3;
              *(_DWORD *)(v42 + 12) |= 1u;
              *(_QWORD *)(v41 + 56) = 24LL;
              *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
              IofCompleteRequest(*(PIRP *)a1, 1);
              *(_QWORD *)a1 = 0LL;
              v43 = *(_DWORD *)(a1 + 144) & 0x20 | 0x507040;
LABEL_90:
              *(_DWORD *)(a1 + 144) = v43;
              goto LABEL_91;
            }
          }
          else if ( a6 == 0x2000 )
          {
            v44 = *(PIRP *)a1;
            if ( (a4 & 0x40000080) == 0x40000080
              && FsRtlpCheckSharingAgainstOplockOwner((__int64)v77, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) >= 0 )
            {
              goto LABEL_65;
            }
            v44->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
            _InterlockedExchange64((volatile __int64 *)&v44->CancelRoutine, 0LL);
            KeReleaseQueuedSpinLock(7uLL, v44->CancelIrql);
            if ( !v44->Cancel )
            {
              MasterIrp = v44->AssociatedIrp.MasterIrp;
              v89 = MasterIrp;
              *(_OWORD *)&MasterIrp->Type = 0LL;
              *(_QWORD *)&MasterIrp->Flags = 0LL;
              *(_DWORD *)&MasterIrp->Type = 1572865;
              *(_DWORD *)(&MasterIrp->Size + 1) = (*(_DWORD *)(a1 + 144) >> 12) & 7;
              LODWORD(MasterIrp->MdlAddress) = 5;
              v48 = HIDWORD(MasterIrp->MdlAddress) | 1;
              HIDWORD(MasterIrp->MdlAddress) = v48;
              v49 = v85;
              if ( !*(_BYTE *)v85 )
              {
                HIDWORD(MasterIrp->MdlAddress) = v48 | 2;
                MasterIrp->Flags = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 8LL) + 20LL);
                *((_WORD *)&MasterIrp->Flags + 2) = *(_WORD *)(v49 + 26);
              }
              v44->IoStatus.Information = 24LL;
              *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
              IofCompleteRequest(*(PIRP *)a1, 1);
              *(_QWORD *)a1 = 0LL;
              v43 = *(_DWORD *)(a1 + 144) & 0x20 | 0x307040;
              goto LABEL_90;
            }
          }
          else
          {
            v50 = *(PIRP *)a1;
            v50->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
            _InterlockedExchange64((volatile __int64 *)&v50->CancelRoutine, 0LL);
            KeReleaseQueuedSpinLock(7uLL, v50->CancelIrql);
            if ( !v50->Cancel )
            {
              v51 = v50->AssociatedIrp.MasterIrp;
              v89 = v51;
              *(_OWORD *)&v51->Type = 0LL;
              *(_QWORD *)&v51->Flags = 0LL;
              *(_DWORD *)&v51->Type = 1572865;
              *(_DWORD *)(&v51->Size + 1) = (*(_DWORD *)(a1 + 144) >> 12) & 7;
              HIDWORD(v51->MdlAddress) |= 1u;
              v50->IoStatus.Information = 24LL;
              *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
              IofCompleteRequest(*(PIRP *)a1, 1);
              *(_QWORD *)a1 = 0LL;
              v43 = *(_DWORD *)(a1 + 144) & 0x20 | 0x807040;
              goto LABEL_90;
            }
          }
        }
        else
        {
          if ( (unsigned int)dword_140E06C50 > 5 )
          {
            v100 = a4;
            v329 = &v100;
            v330 = 4LL;
            v101 = a6;
            v331 = &v101;
            v332 = 4LL;
            v170 = a1;
            v333 = &v170;
            v334 = 8LL;
            v102 = v26;
            v335 = &v102;
            v336 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)&byte_140044D3F,
              0LL,
              0LL,
              6u,
              &v328);
          }
          if ( (a6 & 0x5000) == 0x5000 )
          {
            v52 = *(PIRP *)a1;
            v52->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
            _InterlockedExchange64((volatile __int64 *)&v52->CancelRoutine, 0LL);
            KeReleaseQueuedSpinLock(7uLL, v52->CancelIrql);
            if ( !v52->Cancel )
            {
              v53 = v52->AssociatedIrp.MasterIrp;
              v89 = v53;
              *(_OWORD *)&v53->Type = 0LL;
              *(_QWORD *)&v53->Flags = 0LL;
              *(_DWORD *)&v53->Type = 1572865;
              *(_DWORD *)(&v53->Size + 1) = (*(_DWORD *)(a1 + 144) >> 12) & 7;
              HIDWORD(v53->MdlAddress) |= 1u;
              v52->IoStatus.Information = 24LL;
              *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
              IofCompleteRequest(*(PIRP *)a1, 1);
              *(_QWORD *)a1 = 0LL;
              v43 = *(_DWORD *)(a1 + 144) & 0x20 | 0x805040;
              goto LABEL_90;
            }
          }
          else
          {
            if ( (a6 & 0x4000) == 0 )
            {
              goto LABEL_65;
            }
            v54 = *(PIRP *)a1;
            v54->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
            _InterlockedExchange64((volatile __int64 *)&v54->CancelRoutine, 0LL);
            KeReleaseQueuedSpinLock(7uLL, v54->CancelIrql);
            if ( !v54->Cancel )
            {
              v56 = v54->AssociatedIrp.MasterIrp;
              v89 = v56;
              *(_OWORD *)&v56->Type = 0LL;
              *(_QWORD *)&v56->Flags = 0LL;
              *(_DWORD *)&v56->Type = 1572865;
              *(_DWORD *)(&v56->Size + 1) = (*(_DWORD *)(a1 + 144) >> 12) & 7;
              LODWORD(v56->MdlAddress) = 1;
              HIDWORD(v56->MdlAddress) |= 1u;
              v54->IoStatus.Information = 24LL;
              *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
              IofCompleteRequest(*(PIRP *)a1, 1);
              *(_QWORD *)a1 = 0LL;
              v43 = *(_DWORD *)(a1 + 144) & 0x20 | 0x105040;
              goto LABEL_90;
            }
          }
        }
        FsRtlpModifyThreadPriorities(a1, 0LL, 0);
        FsRtlpClearOwner(a1, 0LL);
        *(_BYTE *)(a1 + 32) = 0;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) == a1 )
        {
          *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 0LL;
        }
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = -1073741536;
        IofCompleteRequest(*(PIRP *)a1, 1);
        *(_QWORD *)a1 = 0LL;
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x20 | 1;
        while ( 1 )
        {
          v55 = *(_QWORD **)(a1 + 88);
          if ( v55 == (_QWORD *)(a1 + 88) )
          {
            break;
          }
          FsRtlpRemoveAndCompleteWaitingIrp(v55);
        }
        goto LABEL_168;
      }
      if ( (unsigned int)dword_140E06C50 > 5 )
      {
        v145 = a4;
        v419 = &v145;
        v420 = 4LL;
        v129 = a6;
        v421 = &v129;
        v422 = 4LL;
        v178 = a1;
        v423 = &v178;
        v424 = 8LL;
        v130 = v26;
        v425 = &v130;
        v426 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06C50,
          (unsigned __int8 *)&byte_140044E17,
          0LL,
          0LL,
          6u,
          &v418);
      }
      if ( (a6 & 0x1000) != 0 )
      {
        *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x20 | 0x805040;
      }
LABEL_175:
      if ( (a6 & 0x5000) == 0 )
      {
        goto LABEL_168;
      }
      goto LABEL_91;
    }
    switch ( v29 )
    {
      case 1077312:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          v156 = a4;
          v201 = &v156;
          v202 = 4LL;
          v157 = a6;
          v203 = &v157;
          v204 = 4LL;
          v187 = a1;
          v205 = &v187;
          v206 = 8LL;
          v158 = v26;
          v207 = (__int64 *)&v158;
          v208 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)&byte_140044727,
            0LL,
            0LL,
            6u,
            v200);
        }
        if ( (a6 & 0x1000) == 0 )
        {
          goto LABEL_229;
        }
        break;
      case 3174464:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          v153 = a4;
          v374 = &v153;
          v375 = 4LL;
          v154 = a6;
          v376 = &v154;
          v377 = 4LL;
          v186 = a1;
          v378 = &v186;
          v379 = 8LL;
          v155 = v26;
          v380 = &v155;
          v381 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)byte_140044649,
            0LL,
            0LL,
            6u,
            &v373);
        }
        if ( a6 == 0x4000 )
        {
          v72 = *(_DWORD *)(a1 + 144) & 0x20 | 0x107040;
LABEL_228:
          *(_DWORD *)(a1 + 144) = v72;
          goto LABEL_229;
        }
        if ( (a6 & 0x5000) != 0x5000 )
        {
LABEL_229:
          v45 = (__int64)v77;
          if ( (a4 & 0x40000080) != 0x40000080
            || FsRtlpCheckSharingAgainstOplockOwner((__int64)v77, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) < 0 )
          {
            v76 = 1;
          }
          goto LABEL_66;
        }
        break;
      case 5271616:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          v150 = a4;
          v320 = &v150;
          v321 = 4LL;
          v151 = a6;
          v322 = &v151;
          v323 = 4LL;
          v185 = a1;
          v324 = &v185;
          v325 = 8LL;
          v152 = v26;
          v326 = &v152;
          v327 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)byte_1400445DB,
            0LL,
            0LL,
            6u,
            &v319);
        }
        if ( a6 != 0x2000 )
        {
          if ( (a6 & 0x1000) == 0 )
          {
LABEL_186:
            v76 = 1;
            v45 = (__int64)v77;
            goto LABEL_66;
          }
          v71 = *(_DWORD *)(a1 + 144) & 0x20 | 0x807040;
LABEL_221:
          *(_DWORD *)(a1 + 144) = v71;
          goto LABEL_186;
        }
        if ( (a4 & 0x40000080) != 0x40000080
          || (v45 = (__int64)v77,
              FsRtlpCheckSharingAgainstOplockOwner((__int64)v77, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) < 0) )
        {
          v71 = *(_DWORD *)(a1 + 144) & 0x20 | 0x107040;
          goto LABEL_221;
        }
LABEL_66:
        if ( v76 )
        {
          if ( (a4 & 1) != 0 )
          {
            v46 = *(_DWORD *)(a1 + 144);
            if ( (v46 & 0x10000) != 0 )
            {
              *(_DWORD *)(a1 + 144) = v46 | 0x20000;
            }
            return 264;
          }
          IsEnabledDeviceUsageNoInline = Feature_Servicing_CloseOplockTimeoutGap__private_IsEnabledDeviceUsageNoInline();
          v74 = *(_DWORD *)(a1 + 144) & 0x40;
          if ( IsEnabledDeviceUsageNoInline )
          {
            if ( !v74 )
            {
              v75 = *(LARGE_INTEGER **)(a1 + 72);
              if ( v75 != (LARGE_INTEGER *)(a1 + 72) )
              {
                while ( v75 != (LARGE_INTEGER *)(a1 + 72) )
                {
                  FsRtlpOplockTryStartBreakAckTimeout(v75 + 9, v75[11].QuadPart);
                  v75 = (LARGE_INTEGER *)v75->QuadPart;
                }
              }
              goto LABEL_243;
            }
          }
          else if ( !v74 )
          {
LABEL_243:
            if ( v79 )
            {
              FsRtlpModifyThreadPriorities(a1, 0LL, 1);
              FsRtlpOplockSendModernAppTermination(a1, 0LL);
            }
            *v169 = 0;
            return (unsigned int)FsRtlpWaitOnIrp(a1, v45, v166, a10, a11, &v189, v80, a12, v167, a14, v168);
          }
          FsRtlpOplockTryStartBreakAckTimeout((LARGE_INTEGER *)(a1 + 168), *(_QWORD *)(a1 + 184));
          goto LABEL_243;
        }
        return v81;
      case 8400896:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          v143 = a4;
          v311 = &v143;
          v312 = 4LL;
          v144 = a6;
          v313 = &v144;
          v314 = 4LL;
          v183 = a1;
          v315 = &v183;
          v316 = 8LL;
          v162 = v26;
          v317 = &v162;
          v318 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)byte_140044FC5,
            0LL,
            0LL,
            6u,
            &v310);
        }
        if ( (a6 & 0x3000) != 0 )
        {
          if ( (a4 & 0x80u) == 0 && (a4 & 0x10010000) != 0 )
          {
            if ( (unsigned int)dword_140E06C50 > 3 )
            {
              v146 = -1073739511;
              v300 = &v146;
              v301 = 4LL;
              v147 = a4;
              v302 = &v147;
              v303 = 4LL;
              v148 = a6;
              v304 = &v148;
              v305 = 4LL;
              v169 = (_BYTE *)a1;
              v306 = &v169;
              v307 = 8LL;
              v149 = *(_DWORD *)(a1 + 144);
              v308 = &v149;
              v309 = 4LL;
              v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v299;
              v28 = word_140044F5A;
              goto LABEL_23;
            }
            return (unsigned int)-1073739511;
          }
          if ( (a6 & 0x2000) != 0 )
          {
            for ( ii = *(LARGE_INTEGER **)(a1 + 72); ; ii = (LARGE_INTEGER *)ii->QuadPart )
            {
              v83 = ii;
              if ( ii == (LARGE_INTEGER *)(a1 + 72) )
              {
                break;
              }
              if ( (v82
                 || !FsRtlpOplockKeysEqual(
                       *(struct _FILE_OBJECT **)(v85 + 48),
                       (struct _FILE_OBJECT *)ii[3].QuadPart,
                       0))
                && ((a4 & 0x40000080) != 0x40000080
                 || FsRtlpCheckSharingAgainstOplockOwner((__int64)v77, (struct _FILE_OBJECT *)ii[3].QuadPart, *a7, *a8) < 0) )
              {
                if ( (a4 & 0x10010000) != 0 )
                {
                  return (unsigned int)-1073739511;
                }
                goto LABEL_186;
              }
            }
          }
        }
        goto LABEL_65;
      case 8409152:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          v140 = a4;
          v410 = &v140;
          v411 = 4LL;
          v141 = a6;
          v412 = &v141;
          v413 = 4LL;
          v182 = a1;
          v414 = &v182;
          v415 = 8LL;
          v142 = v26;
          v416 = &v142;
          v417 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)byte_140044DA8,
            0LL,
            0LL,
            6u,
            &v409);
        }
        goto LABEL_175;
      case 8417344:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          v137 = a4;
          v401 = &v137;
          v402 = 4LL;
          v138 = a6;
          v403 = &v138;
          v404 = 4LL;
          v181 = a1;
          v405 = &v181;
          v406 = 8LL;
          v139 = v26;
          v407 = &v139;
          v408 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)&byte_1400446B7,
            0LL,
            0LL,
            6u,
            &v400);
        }
        if ( (a4 & 0x40000080) == 0x40000080
          && FsRtlpCheckSharingAgainstOplockOwner((__int64)v77, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) >= 0 )
        {
          goto LABEL_65;
        }
LABEL_91:
        v76 = 1;
LABEL_168:
        v45 = (__int64)v77;
        goto LABEL_66;
      default:
LABEL_183:
        if ( (v26 & 0x1000000) != 0 )
        {
          if ( (unsigned int)dword_140E06C50 > 5 )
          {
            v131 = a4;
            v383 = &v131;
            v384 = 4LL;
            v132 = a6;
            v385 = &v132;
            v386 = 4LL;
            v179 = a1;
            v387 = &v179;
            v388 = 8LL;
            v133 = v26;
            v389 = &v133;
            v390 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)&byte_14004448F,
              0LL,
              0LL,
              6u,
              &v382);
          }
          goto LABEL_186;
        }
        if ( (unsigned int)dword_140E06C50 > 2 )
        {
          v134 = a4;
          v392 = &v134;
          v393 = 4LL;
          v135 = a6;
          v394 = &v135;
          v395 = 4LL;
          v180 = a1;
          v396 = &v180;
          v397 = 8LL;
          v136 = v26;
          v398 = &v136;
          v399 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)word_140044422,
            0LL,
            0LL,
            6u,
            &v391);
        }
LABEL_65:
        v45 = (__int64)v77;
        goto LABEL_66;
    }
    v72 = *(_DWORD *)(a1 + 144) & 0x20 | 0x807040;
    goto LABEL_228;
  }
  if ( v17 )
  {
    v17->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(v17, 1);
  }
  if ( (unsigned int)dword_140E06C50 > 3 )
  {
    v88 = -1073741597;
    v201 = &v88;
    v202 = 4LL;
    v87 = a4;
    v203 = &v87;
    v204 = 4LL;
    v86 = a6;
    v205 = (__int64 *)&v86;
    v206 = 4LL;
    v77 = (IRP *)a1;
    v207 = (__int64 *)&v77;
    v208 = 8LL;
    v82 = *(_DWORD *)(a1 + 144);
    v209 = &v82;
    v210 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)word_1400453BA, 0LL, 0LL, 7u, v200);
  }
  return 3221225699LL;
}
