/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1401E36C0
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x140030984 (McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWrite.c)
 *     __chkstk_0 @ 0x14005AA70 (__chkstk_0.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FsLibIoFailureResetTable @ 0x1401E7014 (FsLibIoFailureResetTable.c)
 */

void __fastcall NtfsTelemetryPeriodicVolume(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // r13
  _QWORD *v3; // r15
  __int64 v4; // r12
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rbx
  _QWORD *v15; // r14
  __int32 v16; // r12d
  __int64 *v17; // rsi
  _DWORD *PoolWithTag; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int i; // r9d
  int v22; // edx
  __int64 v23; // r12
  void *v24; // rcx
  __int64 v25; // rax
  _OWORD *v26; // rax
  _OWORD *v27; // rcx
  signed __int64 v28; // rbx
  signed __int64 j; // rax
  __int64 v30; // rax
  bool v31; // di
  NTSTATUS v32; // eax
  int v33; // edi
  bool v34; // sf
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  _UNICODE_STRING *p_DosName; // rcx
  __int64 v43; // rbx
  __int64 v44; // r15
  __int64 v45; // r13
  __int64 v46; // rax
  bool v47; // zf
  __int64 v48; // r10
  int v49; // eax
  unsigned __int64 v50; // [rsp+228h] [rbp-F70h]
  int v51; // [rsp+260h] [rbp-F38h]
  __int32 v52; // [rsp+260h] [rbp-F38h]
  __int64 v53; // [rsp+268h] [rbp-F30h]
  char v54; // [rsp+270h] [rbp-F28h]
  int v55; // [rsp+274h] [rbp-F24h]
  __int32 v56; // [rsp+274h] [rbp-F24h]
  int v57; // [rsp+278h] [rbp-F20h]
  __int32 v58; // [rsp+278h] [rbp-F20h]
  int v59; // [rsp+27Ch] [rbp-F1Ch]
  __int32 v60; // [rsp+27Ch] [rbp-F1Ch]
  int v61; // [rsp+280h] [rbp-F18h]
  __int32 v62; // [rsp+280h] [rbp-F18h]
  int v63; // [rsp+284h] [rbp-F14h]
  __int32 v64; // [rsp+284h] [rbp-F14h]
  int v65; // [rsp+288h] [rbp-F10h]
  __int32 v66; // [rsp+288h] [rbp-F10h]
  __int64 v67; // [rsp+290h] [rbp-F08h]
  __int64 v68; // [rsp+290h] [rbp-F08h]
  int v69; // [rsp+298h] [rbp-F00h]
  __int32 v70; // [rsp+298h] [rbp-F00h]
  __int16 v71; // [rsp+29Ch] [rbp-EFCh] BYREF
  __int16 v72; // [rsp+2A0h] [rbp-EF8h] BYREF
  __int16 v73; // [rsp+2A4h] [rbp-EF4h] BYREF
  __int16 v74; // [rsp+2A8h] [rbp-EF0h] BYREF
  __int16 v75; // [rsp+2ACh] [rbp-EECh] BYREF
  __int16 v76; // [rsp+2B0h] [rbp-EE8h] BYREF
  __int16 v77; // [rsp+2B4h] [rbp-EE4h] BYREF
  __int16 v78; // [rsp+2B8h] [rbp-EE0h] BYREF
  __int64 v79; // [rsp+2C0h] [rbp-ED8h]
  __int64 v80; // [rsp+2C8h] [rbp-ED0h]
  __int64 v81; // [rsp+2D0h] [rbp-EC8h]
  __int64 v82; // [rsp+2D8h] [rbp-EC0h]
  __int64 v83; // [rsp+2E0h] [rbp-EB8h]
  __int64 v84; // [rsp+2E8h] [rbp-EB0h]
  __int64 v85; // [rsp+2F0h] [rbp-EA8h]
  __int64 v86; // [rsp+2F8h] [rbp-EA0h]
  __int64 v87; // [rsp+300h] [rbp-E98h]
  __int64 v88; // [rsp+308h] [rbp-E90h]
  __int64 v89; // [rsp+310h] [rbp-E88h]
  __int64 v90; // [rsp+318h] [rbp-E80h]
  __int64 v91; // [rsp+320h] [rbp-E78h]
  __int64 v92; // [rsp+328h] [rbp-E70h]
  __int64 v93; // [rsp+330h] [rbp-E68h]
  __int64 v94; // [rsp+338h] [rbp-E60h]
  __int64 v95; // [rsp+340h] [rbp-E58h]
  __int64 v96; // [rsp+348h] [rbp-E50h]
  __int64 v97; // [rsp+350h] [rbp-E48h]
  __int64 v98; // [rsp+358h] [rbp-E40h]
  __int64 v99; // [rsp+360h] [rbp-E38h]
  __int64 v100; // [rsp+368h] [rbp-E30h]
  __int64 v101; // [rsp+370h] [rbp-E28h]
  __int64 v102; // [rsp+378h] [rbp-E20h]
  __int64 v103; // [rsp+380h] [rbp-E18h]
  __int64 v104; // [rsp+388h] [rbp-E10h]
  __int64 v105; // [rsp+390h] [rbp-E08h]
  __int64 v106; // [rsp+398h] [rbp-E00h]
  __int128 v107; // [rsp+3A0h] [rbp-DF8h]
  __int128 v108; // [rsp+3B0h] [rbp-DE8h]
  unsigned __int64 v109; // [rsp+3C0h] [rbp-DD8h]
  __int64 v110; // [rsp+3C8h] [rbp-DD0h]
  __int64 v111; // [rsp+3D0h] [rbp-DC8h]
  __int64 v112; // [rsp+3D8h] [rbp-DC0h]
  unsigned __int64 v113; // [rsp+3E0h] [rbp-DB8h]
  __int64 v114; // [rsp+3E8h] [rbp-DB0h]
  __int64 v115; // [rsp+3F0h] [rbp-DA8h]
  __int64 v116; // [rsp+3F8h] [rbp-DA0h]
  __int64 v117; // [rsp+400h] [rbp-D98h]
  __int64 v118; // [rsp+408h] [rbp-D90h]
  __int64 v119; // [rsp+410h] [rbp-D88h]
  __int64 v120; // [rsp+418h] [rbp-D80h]
  __int64 v121; // [rsp+420h] [rbp-D78h]
  __int64 v122; // [rsp+428h] [rbp-D70h]
  _DWORD *v123; // [rsp+430h] [rbp-D68h] BYREF
  _UNICODE_STRING v124; // [rsp+440h] [rbp-D58h] BYREF
  int v125; // [rsp+450h] [rbp-D48h] BYREF
  int v126; // [rsp+454h] [rbp-D44h] BYREF
  int v127; // [rsp+458h] [rbp-D40h] BYREF
  int v128; // [rsp+45Ch] [rbp-D3Ch] BYREF
  __int32 v129; // [rsp+460h] [rbp-D38h] BYREF
  __int32 v130; // [rsp+464h] [rbp-D34h] BYREF
  __int32 v131; // [rsp+468h] [rbp-D30h] BYREF
  __int32 v132; // [rsp+46Ch] [rbp-D2Ch] BYREF
  __int32 v133; // [rsp+470h] [rbp-D28h] BYREF
  __int32 v134; // [rsp+474h] [rbp-D24h] BYREF
  __int32 v135; // [rsp+478h] [rbp-D20h] BYREF
  int v136; // [rsp+47Ch] [rbp-D1Ch] BYREF
  int v137; // [rsp+480h] [rbp-D18h] BYREF
  int v138; // [rsp+484h] [rbp-D14h] BYREF
  __int32 v139; // [rsp+488h] [rbp-D10h] BYREF
  int v140; // [rsp+48Ch] [rbp-D0Ch] BYREF
  int v141; // [rsp+490h] [rbp-D08h] BYREF
  int v142; // [rsp+494h] [rbp-D04h] BYREF
  int v143; // [rsp+498h] [rbp-D00h] BYREF
  int v144; // [rsp+49Ch] [rbp-CFCh] BYREF
  int v145; // [rsp+4A0h] [rbp-CF8h] BYREF
  int v146; // [rsp+4A4h] [rbp-CF4h] BYREF
  __int32 v147; // [rsp+4A8h] [rbp-CF0h] BYREF
  _QWORD *v148; // [rsp+4B0h] [rbp-CE8h]
  __int64 v149; // [rsp+4B8h] [rbp-CE0h]
  _DWORD *v150; // [rsp+4C0h] [rbp-CD8h]
  unsigned __int64 v151; // [rsp+4C8h] [rbp-CD0h]
  int v152; // [rsp+4D0h] [rbp-CC8h] BYREF
  __int128 v153; // [rsp+4D8h] [rbp-CC0h]
  __int128 v154; // [rsp+4E8h] [rbp-CB0h]
  __int128 v155; // [rsp+4F8h] [rbp-CA0h]
  _UNICODE_STRING StringOut; // [rsp+510h] [rbp-C88h] BYREF
  _OWORD v157[7]; // [rsp+520h] [rbp-C78h] BYREF
  __int64 v158; // [rsp+590h] [rbp-C08h] BYREF
  __int64 v159; // [rsp+598h] [rbp-C00h] BYREF
  __int64 v160; // [rsp+5A0h] [rbp-BF8h] BYREF
  __int64 v161; // [rsp+5A8h] [rbp-BF0h] BYREF
  __int64 v162; // [rsp+5B0h] [rbp-BE8h] BYREF
  __int64 v163; // [rsp+5B8h] [rbp-BE0h] BYREF
  __int64 v164; // [rsp+5C0h] [rbp-BD8h] BYREF
  __int64 v165; // [rsp+5C8h] [rbp-BD0h] BYREF
  __int64 v166; // [rsp+5D0h] [rbp-BC8h] BYREF
  __int64 v167; // [rsp+5D8h] [rbp-BC0h] BYREF
  __int64 v168; // [rsp+5E0h] [rbp-BB8h] BYREF
  __int64 v169; // [rsp+5E8h] [rbp-BB0h] BYREF
  __int64 v170; // [rsp+5F0h] [rbp-BA8h] BYREF
  __int64 v171; // [rsp+5F8h] [rbp-BA0h] BYREF
  __int64 v172; // [rsp+600h] [rbp-B98h] BYREF
  __int64 v173; // [rsp+608h] [rbp-B90h] BYREF
  __int64 v174; // [rsp+610h] [rbp-B88h] BYREF
  __int64 v175; // [rsp+618h] [rbp-B80h] BYREF
  __int64 v176; // [rsp+620h] [rbp-B78h] BYREF
  __int64 v177; // [rsp+628h] [rbp-B70h] BYREF
  __int64 v178; // [rsp+630h] [rbp-B68h] BYREF
  __int64 v179; // [rsp+638h] [rbp-B60h] BYREF
  __int64 v180; // [rsp+640h] [rbp-B58h] BYREF
  _QWORD *v181; // [rsp+648h] [rbp-B50h]
  __int64 v182; // [rsp+650h] [rbp-B48h] BYREF
  __int64 v183; // [rsp+658h] [rbp-B40h] BYREF
  __int64 v184; // [rsp+660h] [rbp-B38h] BYREF
  __int64 v185; // [rsp+668h] [rbp-B30h] BYREF
  __int64 v186; // [rsp+670h] [rbp-B28h] BYREF
  __int64 v187; // [rsp+678h] [rbp-B20h] BYREF
  __int64 v188; // [rsp+680h] [rbp-B18h] BYREF
  __int64 v189; // [rsp+688h] [rbp-B10h] BYREF
  __int64 v190; // [rsp+690h] [rbp-B08h] BYREF
  __int64 v191; // [rsp+698h] [rbp-B00h] BYREF
  __int64 v192; // [rsp+6A0h] [rbp-AF8h] BYREF
  __int64 v193; // [rsp+6A8h] [rbp-AF0h] BYREF
  __int64 v194; // [rsp+6B0h] [rbp-AE8h] BYREF
  __int64 v195; // [rsp+6B8h] [rbp-AE0h] BYREF
  __int64 v196; // [rsp+6C0h] [rbp-AD8h] BYREF
  __int64 v197; // [rsp+6C8h] [rbp-AD0h] BYREF
  __int64 v198; // [rsp+6D0h] [rbp-AC8h] BYREF
  __int64 v199; // [rsp+6D8h] [rbp-AC0h] BYREF
  __int64 v200; // [rsp+6E0h] [rbp-AB8h] BYREF
  __int64 v201; // [rsp+6E8h] [rbp-AB0h] BYREF
  __int64 v202; // [rsp+6F0h] [rbp-AA8h] BYREF
  __int64 v203; // [rsp+6F8h] [rbp-AA0h] BYREF
  __int64 v204; // [rsp+700h] [rbp-A98h] BYREF
  __int64 v205; // [rsp+708h] [rbp-A90h] BYREF
  __int64 v206; // [rsp+710h] [rbp-A88h] BYREF
  __int64 v207; // [rsp+718h] [rbp-A80h] BYREF
  __int64 v208; // [rsp+720h] [rbp-A78h] BYREF
  __int64 v209; // [rsp+728h] [rbp-A70h] BYREF
  __int64 v210; // [rsp+730h] [rbp-A68h] BYREF
  __int64 v211; // [rsp+738h] [rbp-A60h] BYREF
  __int64 v212; // [rsp+740h] [rbp-A58h] BYREF
  __int64 v213; // [rsp+748h] [rbp-A50h] BYREF
  __int64 v214; // [rsp+750h] [rbp-A48h] BYREF
  __int64 v215; // [rsp+758h] [rbp-A40h] BYREF
  __int64 v216; // [rsp+760h] [rbp-A38h] BYREF
  __int64 v217; // [rsp+768h] [rbp-A30h] BYREF
  __int64 v218; // [rsp+770h] [rbp-A28h] BYREF
  unsigned __int64 v219; // [rsp+778h] [rbp-A20h] BYREF
  EVENT_DESCRIPTOR v220; // [rsp+780h] [rbp-A18h] BYREF
  _UNICODE_STRING DosName; // [rsp+790h] [rbp-A08h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+7A0h] [rbp-9F8h] BYREF
  __int64 v223; // [rsp+7B0h] [rbp-9E8h] BYREF
  __int64 v224; // [rsp+7B8h] [rbp-9E0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+7C0h] [rbp-9D8h] BYREF
  _QWORD v226[62]; // [rsp+7D0h] [rbp-9C8h] BYREF
  __int64 v227; // [rsp+9C0h] [rbp-7D8h] BYREF
  __int64 v228; // [rsp+9C8h] [rbp-7D0h]
  __int64 v229; // [rsp+9D0h] [rbp-7C8h]
  __int64 v230; // [rsp+9D8h] [rbp-7C0h]
  __int64 v231; // [rsp+9E0h] [rbp-7B8h]
  __int64 v232; // [rsp+9E8h] [rbp-7B0h]
  __int64 v233; // [rsp+9F0h] [rbp-7A8h]
  __int64 v234; // [rsp+9F8h] [rbp-7A0h]
  __int64 v235; // [rsp+A00h] [rbp-798h]
  __int64 v236; // [rsp+A08h] [rbp-790h]
  __int64 v237; // [rsp+A10h] [rbp-788h]
  __int64 v238; // [rsp+A18h] [rbp-780h]
  __int64 v239; // [rsp+A20h] [rbp-778h]
  __int64 v240; // [rsp+A28h] [rbp-770h]
  __int64 v241; // [rsp+A30h] [rbp-768h]
  void *UserData; // [rsp+A40h] [rbp-758h] BYREF
  int v243; // [rsp+A48h] [rbp-750h]
  int v244; // [rsp+A4Ch] [rbp-74Ch]
  void *v245; // [rsp+A50h] [rbp-748h]
  int v246; // [rsp+A58h] [rbp-740h]
  int v247; // [rsp+A5Ch] [rbp-73Ch]
  __int64 *v248; // [rsp+A60h] [rbp-738h]
  __int64 v249; // [rsp+A68h] [rbp-730h]
  __int64 v250; // [rsp+A70h] [rbp-728h]
  __int64 v251; // [rsp+A78h] [rbp-720h]
  int *v252; // [rsp+A80h] [rbp-718h]
  __int64 v253; // [rsp+A88h] [rbp-710h]
  __int64 v254; // [rsp+A90h] [rbp-708h]
  __int64 v255; // [rsp+A98h] [rbp-700h]
  __int64 v256; // [rsp+AA0h] [rbp-6F8h]
  __int64 v257; // [rsp+AA8h] [rbp-6F0h]
  __int64 *v258; // [rsp+AB0h] [rbp-6E8h]
  __int64 v259; // [rsp+AB8h] [rbp-6E0h]
  __int32 *v260; // [rsp+AC0h] [rbp-6D8h]
  __int64 v261; // [rsp+AC8h] [rbp-6D0h]
  __int32 *v262; // [rsp+AD0h] [rbp-6C8h]
  __int64 v263; // [rsp+AD8h] [rbp-6C0h]
  __int32 *v264; // [rsp+AE0h] [rbp-6B8h]
  __int64 v265; // [rsp+AE8h] [rbp-6B0h]
  __int32 *v266; // [rsp+AF0h] [rbp-6A8h]
  __int64 v267; // [rsp+AF8h] [rbp-6A0h]
  __int32 *v268; // [rsp+B00h] [rbp-698h]
  __int64 v269; // [rsp+B08h] [rbp-690h]
  __int32 *v270; // [rsp+B10h] [rbp-688h]
  __int64 v271; // [rsp+B18h] [rbp-680h]
  __int32 *v272; // [rsp+B20h] [rbp-678h]
  __int64 v273; // [rsp+B28h] [rbp-670h]
  __int64 *v274; // [rsp+B30h] [rbp-668h]
  __int64 v275; // [rsp+B38h] [rbp-660h]
  __int64 *v276; // [rsp+B40h] [rbp-658h]
  __int64 v277; // [rsp+B48h] [rbp-650h]
  __int64 *v278; // [rsp+B50h] [rbp-648h]
  __int64 v279; // [rsp+B58h] [rbp-640h]
  __int64 *v280; // [rsp+B60h] [rbp-638h]
  __int64 v281; // [rsp+B68h] [rbp-630h]
  __int64 *v282; // [rsp+B70h] [rbp-628h]
  __int64 v283; // [rsp+B78h] [rbp-620h]
  __int64 *v284; // [rsp+B80h] [rbp-618h]
  __int64 v285; // [rsp+B88h] [rbp-610h]
  __int64 *v286; // [rsp+B90h] [rbp-608h]
  __int64 v287; // [rsp+B98h] [rbp-600h]
  __int64 *v288; // [rsp+BA0h] [rbp-5F8h]
  __int64 v289; // [rsp+BA8h] [rbp-5F0h]
  __int64 *v290; // [rsp+BB0h] [rbp-5E8h]
  __int64 v291; // [rsp+BB8h] [rbp-5E0h]
  __int64 *v292; // [rsp+BC0h] [rbp-5D8h]
  __int64 v293; // [rsp+BC8h] [rbp-5D0h]
  __int64 *v294; // [rsp+BD0h] [rbp-5C8h]
  __int64 v295; // [rsp+BD8h] [rbp-5C0h]
  __int64 *v296; // [rsp+BE0h] [rbp-5B8h]
  __int64 v297; // [rsp+BE8h] [rbp-5B0h]
  __int64 *v298; // [rsp+BF0h] [rbp-5A8h]
  __int64 v299; // [rsp+BF8h] [rbp-5A0h]
  __int64 *v300; // [rsp+C00h] [rbp-598h]
  __int64 v301; // [rsp+C08h] [rbp-590h]
  __int64 *v302; // [rsp+C10h] [rbp-588h]
  __int64 v303; // [rsp+C18h] [rbp-580h]
  __int64 *v304; // [rsp+C20h] [rbp-578h]
  __int64 v305; // [rsp+C28h] [rbp-570h]
  __int64 *v306; // [rsp+C30h] [rbp-568h]
  __int64 v307; // [rsp+C38h] [rbp-560h]
  __int64 *v308; // [rsp+C40h] [rbp-558h]
  __int64 v309; // [rsp+C48h] [rbp-550h]
  __int64 *v310; // [rsp+C50h] [rbp-548h]
  __int64 v311; // [rsp+C58h] [rbp-540h]
  __int64 *v312; // [rsp+C60h] [rbp-538h]
  __int64 v313; // [rsp+C68h] [rbp-530h]
  __int64 *v314; // [rsp+C70h] [rbp-528h]
  __int64 v315; // [rsp+C78h] [rbp-520h]
  __int64 *v316; // [rsp+C80h] [rbp-518h]
  __int64 v317; // [rsp+C88h] [rbp-510h]
  __int64 *v318; // [rsp+C90h] [rbp-508h]
  __int64 v319; // [rsp+C98h] [rbp-500h]
  __int64 *v320; // [rsp+CA0h] [rbp-4F8h]
  __int64 v321; // [rsp+CA8h] [rbp-4F0h]
  __int64 *v322; // [rsp+CB0h] [rbp-4E8h]
  __int64 v323; // [rsp+CB8h] [rbp-4E0h]
  __int64 *v324; // [rsp+CC0h] [rbp-4D8h]
  __int64 v325; // [rsp+CC8h] [rbp-4D0h]
  __int32 *v326; // [rsp+CD0h] [rbp-4C8h]
  __int64 v327; // [rsp+CD8h] [rbp-4C0h]
  __int64 *v328; // [rsp+CE0h] [rbp-4B8h]
  __int64 v329; // [rsp+CE8h] [rbp-4B0h]
  __int64 *v330; // [rsp+CF0h] [rbp-4A8h]
  __int64 v331; // [rsp+CF8h] [rbp-4A0h]
  __int64 *v332; // [rsp+D00h] [rbp-498h]
  __int64 v333; // [rsp+D08h] [rbp-490h]
  __int64 *v334; // [rsp+D10h] [rbp-488h]
  __int64 v335; // [rsp+D18h] [rbp-480h]
  __int64 *v336; // [rsp+D20h] [rbp-478h]
  __int64 v337; // [rsp+D28h] [rbp-470h]
  __int64 *v338; // [rsp+D30h] [rbp-468h]
  __int64 v339; // [rsp+D38h] [rbp-460h]
  __int64 *v340; // [rsp+D40h] [rbp-458h]
  __int64 v341; // [rsp+D48h] [rbp-450h]
  __int64 *v342; // [rsp+D50h] [rbp-448h]
  __int64 v343; // [rsp+D58h] [rbp-440h]
  void *v344; // [rsp+D60h] [rbp-438h] BYREF
  int v345; // [rsp+D68h] [rbp-430h]
  int v346; // [rsp+D6Ch] [rbp-42Ch]
  void *v347; // [rsp+D70h] [rbp-428h]
  int v348; // [rsp+D78h] [rbp-420h]
  int v349; // [rsp+D7Ch] [rbp-41Ch]
  __int64 *v350; // [rsp+D80h] [rbp-418h]
  __int64 v351; // [rsp+D88h] [rbp-410h]
  __int64 v352; // [rsp+D90h] [rbp-408h]
  __int64 v353; // [rsp+D98h] [rbp-400h]
  int *v354; // [rsp+DA0h] [rbp-3F8h]
  __int64 v355; // [rsp+DA8h] [rbp-3F0h]
  __int64 v356; // [rsp+DB0h] [rbp-3E8h]
  __int64 v357; // [rsp+DB8h] [rbp-3E0h]
  __int64 v358; // [rsp+DC0h] [rbp-3D8h]
  __int64 v359; // [rsp+DC8h] [rbp-3D0h]
  __int64 v360; // [rsp+DD0h] [rbp-3C8h]
  __int64 v361; // [rsp+DD8h] [rbp-3C0h]
  int *v362; // [rsp+DE0h] [rbp-3B8h]
  __int64 v363; // [rsp+DE8h] [rbp-3B0h]
  int *v364; // [rsp+DF0h] [rbp-3A8h]
  __int64 v365; // [rsp+DF8h] [rbp-3A0h]
  unsigned __int64 *v366; // [rsp+E00h] [rbp-398h]
  __int64 v367; // [rsp+E08h] [rbp-390h]
  int *v368; // [rsp+E10h] [rbp-388h]
  __int64 v369; // [rsp+E18h] [rbp-380h]
  __int64 *v370; // [rsp+E20h] [rbp-378h]
  __int64 v371; // [rsp+E28h] [rbp-370h]
  __int64 *v372; // [rsp+E30h] [rbp-368h]
  __int64 v373; // [rsp+E38h] [rbp-360h]
  __int64 *v374; // [rsp+E40h] [rbp-358h]
  __int64 v375; // [rsp+E48h] [rbp-350h]
  __int64 *v376; // [rsp+E50h] [rbp-348h]
  __int64 v377; // [rsp+E58h] [rbp-340h]
  __int64 *v378; // [rsp+E60h] [rbp-338h]
  __int64 v379; // [rsp+E68h] [rbp-330h]
  __int64 *v380; // [rsp+E70h] [rbp-328h]
  __int64 v381; // [rsp+E78h] [rbp-320h]
  __int64 *v382; // [rsp+E80h] [rbp-318h]
  __int64 v383; // [rsp+E88h] [rbp-310h]
  __int64 *v384; // [rsp+E90h] [rbp-308h]
  __int64 v385; // [rsp+E98h] [rbp-300h]
  __int64 *v386; // [rsp+EA0h] [rbp-2F8h]
  __int64 v387; // [rsp+EA8h] [rbp-2F0h]
  __int64 *v388; // [rsp+EB0h] [rbp-2E8h]
  __int64 v389; // [rsp+EB8h] [rbp-2E0h]
  __int64 *v390; // [rsp+EC0h] [rbp-2D8h]
  __int64 v391; // [rsp+EC8h] [rbp-2D0h]
  int *v392; // [rsp+ED0h] [rbp-2C8h]
  __int64 v393; // [rsp+ED8h] [rbp-2C0h]
  int *v394; // [rsp+EE0h] [rbp-2B8h]
  __int64 v395; // [rsp+EE8h] [rbp-2B0h]
  __int64 *v396; // [rsp+EF0h] [rbp-2A8h]
  __int64 v397; // [rsp+EF8h] [rbp-2A0h]
  int *v398; // [rsp+F00h] [rbp-298h]
  __int64 v399; // [rsp+F08h] [rbp-290h]
  int *v400; // [rsp+F10h] [rbp-288h]
  __int64 v401; // [rsp+F18h] [rbp-280h]
  int *v402; // [rsp+F20h] [rbp-278h]
  __int64 v403; // [rsp+F28h] [rbp-270h]
  int *v404; // [rsp+F30h] [rbp-268h]
  __int64 v405; // [rsp+F38h] [rbp-260h]
  __int64 *v406; // [rsp+F40h] [rbp-258h]
  __int64 v407; // [rsp+F48h] [rbp-250h]
  __int64 *v408; // [rsp+F50h] [rbp-248h]
  __int64 v409; // [rsp+F58h] [rbp-240h]
  __int64 *v410; // [rsp+F60h] [rbp-238h]
  __int64 v411; // [rsp+F68h] [rbp-230h]
  __int64 *v412; // [rsp+F70h] [rbp-228h]
  __int64 v413; // [rsp+F78h] [rbp-220h]
  __int64 *v414; // [rsp+F80h] [rbp-218h]
  __int64 v415; // [rsp+F88h] [rbp-210h]
  __int64 *v416; // [rsp+F90h] [rbp-208h]
  __int64 v417; // [rsp+F98h] [rbp-200h]
  __int64 *v418; // [rsp+FA0h] [rbp-1F8h]
  __int64 v419; // [rsp+FA8h] [rbp-1F0h]
  __int64 *v420; // [rsp+FB0h] [rbp-1E8h]
  __int64 v421; // [rsp+FB8h] [rbp-1E0h]
  __int64 *v422; // [rsp+FC0h] [rbp-1D8h]
  __int64 v423; // [rsp+FC8h] [rbp-1D0h]
  __int64 *v424; // [rsp+FD0h] [rbp-1C8h]
  __int64 v425; // [rsp+FD8h] [rbp-1C0h]
  __int64 *v426; // [rsp+FE0h] [rbp-1B8h]
  __int64 v427; // [rsp+FE8h] [rbp-1B0h]
  __int64 *v428; // [rsp+FF0h] [rbp-1A8h]
  __int64 v429; // [rsp+FF8h] [rbp-1A0h]
  __int64 *v430; // [rsp+1000h] [rbp-198h]
  __int64 v431; // [rsp+1008h] [rbp-190h]
  __int32 *v432; // [rsp+1010h] [rbp-188h]
  __int64 v433; // [rsp+1018h] [rbp-180h]
  __int16 *v434; // [rsp+1020h] [rbp-178h]
  __int64 v435; // [rsp+1028h] [rbp-170h]
  __int64 *v436; // [rsp+1030h] [rbp-168h]
  __int64 v437; // [rsp+1038h] [rbp-160h]
  int *v438; // [rsp+1040h] [rbp-158h]
  __int64 v439; // [rsp+1048h] [rbp-150h]
  int *v440; // [rsp+1050h] [rbp-148h]
  __int64 v441; // [rsp+1058h] [rbp-140h]
  int *v442; // [rsp+1060h] [rbp-138h]
  __int64 v443; // [rsp+1068h] [rbp-130h]
  int *v444; // [rsp+1070h] [rbp-128h]
  __int64 v445; // [rsp+1078h] [rbp-120h]
  __int16 *v446; // [rsp+1080h] [rbp-118h]
  __int64 v447; // [rsp+1088h] [rbp-110h]
  _DWORD *v448; // [rsp+1090h] [rbp-108h]
  int v449; // [rsp+1098h] [rbp-100h]
  int v450; // [rsp+109Ch] [rbp-FCh]
  __int16 *v451; // [rsp+10A0h] [rbp-F8h]
  __int64 v452; // [rsp+10A8h] [rbp-F0h]
  _DWORD *v453; // [rsp+10B0h] [rbp-E8h]
  int v454; // [rsp+10B8h] [rbp-E0h]
  int v455; // [rsp+10BCh] [rbp-DCh]
  __int16 *v456; // [rsp+10C0h] [rbp-D8h]
  __int64 v457; // [rsp+10C8h] [rbp-D0h]
  _DWORD *v458; // [rsp+10D0h] [rbp-C8h]
  int v459; // [rsp+10D8h] [rbp-C0h]
  int v460; // [rsp+10DCh] [rbp-BCh]
  __int16 *v461; // [rsp+10E0h] [rbp-B8h]
  __int64 v462; // [rsp+10E8h] [rbp-B0h]
  _DWORD *v463; // [rsp+10F0h] [rbp-A8h]
  int v464; // [rsp+10F8h] [rbp-A0h]
  int v465; // [rsp+10FCh] [rbp-9Ch]
  __int16 *v466; // [rsp+1100h] [rbp-98h]
  __int64 v467; // [rsp+1108h] [rbp-90h]
  _DWORD *v468; // [rsp+1110h] [rbp-88h]
  int v469; // [rsp+1118h] [rbp-80h]
  int v470; // [rsp+111Ch] [rbp-7Ch]
  __int16 *v471; // [rsp+1120h] [rbp-78h]
  __int64 v472; // [rsp+1128h] [rbp-70h]
  _DWORD *v473; // [rsp+1130h] [rbp-68h]
  int v474; // [rsp+1138h] [rbp-60h]
  int v475; // [rsp+113Ch] [rbp-5Ch]
  __int16 *v476; // [rsp+1140h] [rbp-58h]
  __int64 v477; // [rsp+1148h] [rbp-50h]
  _DWORD *v478; // [rsp+1150h] [rbp-48h]
  int v479; // [rsp+1158h] [rbp-40h]
  int v480; // [rsp+115Ch] [rbp-3Ch]

  v2 = a2;
  v149 = a2;
  v151 = a1;
  v124 = 0LL;
  v113 = MEMORY[0xFFFFF78000000320];
  memset(v157, 0, 0x68uLL);
  memset(v226, 0, sizeof(v226));
  v153 = 0LL;
  v154 = 0LL;
  v155 = 0LL;
  v3 = *(_QWORD **)(v2 + 9664);
  v181 = v3;
  v150 = *(_DWORD **)(v2 + 9672);
  v148 = *(_QWORD **)(v2 + 9680);
  v114 = 0LL;
  v67 = 0LL;
  v109 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v61 = 0;
  v117 = 0LL;
  v118 = 0LL;
  v116 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v59 = 0;
  v95 = 0LL;
  v57 = 0;
  v55 = 0;
  v51 = 0;
  v69 = 0;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  v115 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  v65 = 0;
  v63 = 0;
  v107 = 0uLL;
  v108 = 0uLL;
  if ( NtfsNumberProcessors )
  {
    v53 = *(_QWORD *)(v2 + 808) + 120LL;
    v109 = (unsigned int)NtfsNumberProcessors;
    v12 = *(_QWORD *)&v157[6];
    v11 = *((_QWORD *)&v157[5] + 1);
    v10 = *(_QWORD *)&v157[5];
    v9 = *((_QWORD *)&v157[4] + 1);
    v8 = *(_QWORD *)&v157[4];
    v7 = *((_QWORD *)&v157[3] + 1);
    v6 = *(_QWORD *)&v157[3];
    v5 = *((_QWORD *)&v157[2] + 1);
    v4 = *(_QWORD *)&v157[2];
    v13 = *((_QWORD *)&v157[1] + 1);
    v114 = *((_QWORD *)&v157[0] + 1);
    v105 = v226[61];
    v115 = v226[60];
    v104 = v226[59];
    v103 = v226[58];
    v102 = v226[57];
    v101 = v226[56];
    v100 = v226[55];
    v99 = v226[54];
    v98 = v226[53];
    v97 = v226[52];
    v96 = v226[51];
    v69 = v226[50];
    v95 = v226[46];
    v51 = v226[45];
    v55 = HIDWORD(v226[44]);
    v57 = v226[44];
    v59 = v226[43];
    v94 = v226[42];
    v93 = v226[41];
    v92 = v226[40];
    v91 = v226[39];
    v90 = v226[38];
    v89 = v226[37];
    v88 = v226[36];
    v87 = v226[35];
    v86 = v226[30];
    v85 = v226[29];
    v84 = v226[28];
    v83 = v226[27];
    v82 = v226[22];
    v81 = v226[21];
    v80 = v226[20];
    v79 = v226[19];
    v112 = v226[18];
    v111 = v226[17];
    v110 = v226[16];
    v122 = v226[15];
    v121 = v226[10];
    v120 = v226[9];
    v119 = v226[4];
    v116 = v226[3];
    v118 = v226[2];
    v117 = v226[1];
    v61 = v226[0];
    v108 = v155;
    v107 = v154;
    v63 = HIDWORD(v153);
    v65 = DWORD2(v153);
    v106 = v153;
    v43 = *(_QWORD *)&v157[1];
    v44 = *((_QWORD *)&v157[0] + 1);
    v45 = v226[61];
    v46 = v53;
    do
    {
      v114 = *(_QWORD *)(v46 - 112) + v44;
      *((_QWORD *)&v157[0] + 1) = v114;
      v43 += *(_QWORD *)(v53 - 104);
      *(_QWORD *)&v157[1] = v43;
      v13 += *(_QWORD *)(v53 - 96);
      v4 += *(_QWORD *)(v53 - 88);
      v5 += *(_QWORD *)(v53 - 80);
      v6 += *(_QWORD *)(v53 - 72);
      v7 += *(_QWORD *)(v53 - 64);
      v8 += *(_QWORD *)(v53 - 56);
      v9 += *(_QWORD *)(v53 - 48);
      v10 += *(_QWORD *)(v53 - 40);
      v11 += *(_QWORD *)(v53 - 32);
      v12 += *(_QWORD *)(v53 - 24);
      v61 += *(_DWORD *)(v53 - 16);
      LODWORD(v226[0]) = v61;
      v117 += *(_QWORD *)(v53 - 8);
      v226[1] = v117;
      v118 += *(_QWORD *)v53;
      v226[2] = v118;
      v116 += *(_QWORD *)(v53 + 8);
      v226[3] = v116;
      v119 += *(_QWORD *)(v53 + 16);
      v226[4] = v119;
      v120 += *(_QWORD *)(v53 + 56);
      v226[9] = v120;
      v121 += *(_QWORD *)(v53 + 64);
      v226[10] = v121;
      v122 += *(_QWORD *)(v53 + 104);
      v226[15] = v122;
      v110 += *(_QWORD *)(v53 + 112);
      v226[16] = v110;
      v111 += *(_QWORD *)(v53 + 120);
      v226[17] = v111;
      v112 += *(_QWORD *)(v53 + 128);
      v226[18] = v112;
      v79 += *(_QWORD *)(v53 + 136);
      v226[19] = v79;
      v80 += *(_QWORD *)(v53 + 144);
      v226[20] = v80;
      v81 += *(_QWORD *)(v53 + 152);
      v226[21] = v81;
      v82 += *(_QWORD *)(v53 + 160);
      v226[22] = v82;
      v83 += *(_QWORD *)(v53 + 200);
      v226[27] = v83;
      v84 += *(_QWORD *)(v53 + 208);
      v226[28] = v84;
      v85 += *(_QWORD *)(v53 + 216);
      v226[29] = v85;
      v86 += *(_QWORD *)(v53 + 224);
      v226[30] = v86;
      v87 += *(_QWORD *)(v53 + 264);
      v226[35] = v87;
      v88 += *(_QWORD *)(v53 + 272);
      v226[36] = v88;
      v89 += *(_QWORD *)(v53 + 280);
      v226[37] = v89;
      v90 += *(_QWORD *)(v53 + 288);
      v226[38] = v90;
      v91 += *(_QWORD *)(v53 + 296);
      v226[39] = v91;
      v92 += *(_QWORD *)(v53 + 304);
      v226[40] = v92;
      v93 += *(_QWORD *)(v53 + 312);
      v226[41] = v93;
      v94 += *(_QWORD *)(v53 + 320);
      v226[42] = v94;
      v59 += *(_DWORD *)(v53 + 328);
      LODWORD(v226[43]) = v59;
      v95 += *(_QWORD *)(v53 + 352);
      v226[46] = v95;
      v57 += *(_DWORD *)(v53 + 336);
      LODWORD(v226[44]) = v57;
      v55 += *(_DWORD *)(v53 + 340);
      HIDWORD(v226[44]) = v55;
      v51 += *(_DWORD *)(v53 + 344);
      LODWORD(v226[45]) = v51;
      v69 += *(_DWORD *)(v53 + 384);
      LODWORD(v226[50]) = v69;
      v96 += *(_QWORD *)(v53 + 392);
      v226[51] = v96;
      v97 += *(_QWORD *)(v53 + 400);
      v226[52] = v97;
      v98 += *(_QWORD *)(v53 + 408);
      v226[53] = v98;
      v99 += *(_QWORD *)(v53 + 416);
      v226[54] = v99;
      v100 += *(_QWORD *)(v53 + 424);
      v226[55] = v100;
      v101 += *(_QWORD *)(v53 + 432);
      v226[56] = v101;
      v102 += *(_QWORD *)(v53 + 440);
      v226[57] = v102;
      v103 += *(_QWORD *)(v53 + 448);
      v226[58] = v103;
      v104 += *(_QWORD *)(v53 + 456);
      v226[59] = v104;
      v115 += *(_QWORD *)(v53 + 464);
      v226[60] = v115;
      v45 += *(_QWORD *)(v53 + 472);
      v226[61] = v45;
      v106 += *(_QWORD *)(v53 + 480);
      *(_QWORD *)&v153 = v106;
      v65 += *(_DWORD *)(v53 + 488);
      DWORD2(v153) = v65;
      v63 += *(_DWORD *)(v53 + 492);
      HIDWORD(v153) = v63;
      *(_QWORD *)&v107 = *(_QWORD *)(v53 + 496) + v107;
      *(_QWORD *)&v154 = v107;
      *((_QWORD *)&v107 + 1) += *(_QWORD *)(v53 + 504);
      *((_QWORD *)&v154 + 1) = *((_QWORD *)&v107 + 1);
      *(_QWORD *)&v108 = *(_QWORD *)(v53 + 512) + v108;
      *(_QWORD *)&v155 = v108;
      *((_QWORD *)&v108 + 1) += *(_QWORD *)(v53 + 520);
      *((_QWORD *)&v155 + 1) = *((_QWORD *)&v108 + 1);
      v46 = v53 + 704;
      v53 += 704LL;
      v47 = v109-- == 1;
      v44 = v114;
    }
    while ( !v47 );
    *(_QWORD *)&v157[6] = v12;
    *((_QWORD *)&v157[5] + 1) = v11;
    *(_QWORD *)&v157[5] = v10;
    *((_QWORD *)&v157[4] + 1) = v9;
    *(_QWORD *)&v157[4] = v8;
    *((_QWORD *)&v157[3] + 1) = v7;
    *(_QWORD *)&v157[3] = v6;
    *((_QWORD *)&v157[2] + 1) = v5;
    *(_QWORD *)&v157[2] = v4;
    *((_QWORD *)&v157[1] + 1) = v13;
    v105 = v45;
    v67 = v43;
    v3 = v181;
    v2 = v149;
  }
  else
  {
    v13 = 0LL;
  }
  v227 = _InterlockedExchange64((volatile __int64 *)(v2 + 9344), 0LL);
  v228 = _InterlockedExchange64((volatile __int64 *)(v2 + 9352), 0LL);
  v229 = _InterlockedExchange64((volatile __int64 *)(v2 + 9360), 0LL);
  v230 = _InterlockedExchange64((volatile __int64 *)(v2 + 9368), 0LL);
  v231 = _InterlockedExchange64((volatile __int64 *)(v2 + 9376), 0LL);
  v232 = _InterlockedExchange64((volatile __int64 *)(v2 + 9384), 0LL);
  v233 = _InterlockedExchange64((volatile __int64 *)(v2 + 9392), 0LL);
  v234 = _InterlockedExchange64((volatile __int64 *)(v2 + 9400), 0LL);
  v235 = _InterlockedExchange64((volatile __int64 *)(v2 + 9408), 0LL);
  v236 = _InterlockedExchange64((volatile __int64 *)(v2 + 9416), 0LL);
  v237 = _InterlockedExchange64((volatile __int64 *)(v2 + 9424), 0LL);
  v238 = _InterlockedExchange64((volatile __int64 *)(v2 + 9432), 0LL);
  v239 = _InterlockedExchange64((volatile __int64 *)(v2 + 9440), 0LL);
  v240 = _InterlockedExchange64((volatile __int64 *)(v2 + 9448), 0LL);
  v241 = _InterlockedExchange64((volatile __int64 *)(v2 + 9456), 0LL);
  v113 = (unsigned int)dword_140099670 * (v113 - qword_1400994E0);
  v3[1] = v114 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 8LL);
  v3[2] = v67 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 16LL);
  v3[3] = v13 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 24LL);
  v3[4] = v4 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 32LL);
  v3[5] = v5 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 40LL);
  v3[6] = v6 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 48LL);
  v3[7] = v7 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 56LL);
  v3[8] = v8 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 64LL);
  v3[9] = v9 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 72LL);
  v3[10] = v10 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 80LL);
  v3[11] = v11 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 88LL);
  v3[12] = v12 - *(_QWORD *)(*(_QWORD *)(v2 + 9664) + 96LL);
  v14 = v150;
  *v150 = v61 - **(_DWORD **)(v2 + 9672);
  *((_QWORD *)v14 + 1) = v117 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 8LL);
  *((_QWORD *)v14 + 2) = v118 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 16LL);
  *((_QWORD *)v14 + 3) = v116 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 24LL);
  *((_QWORD *)v14 + 4) = v119 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 32LL);
  *((_QWORD *)v14 + 9) = v120 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 72LL);
  *((_QWORD *)v14 + 10) = v121 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 80LL);
  *((_QWORD *)v14 + 15) = v122 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 120LL);
  *((_QWORD *)v14 + 16) = v110 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 128LL);
  *((_QWORD *)v14 + 17) = v111 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 136LL);
  *((_QWORD *)v14 + 18) = v112 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 144LL);
  *((_QWORD *)v14 + 19) = v79 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 152LL);
  *((_QWORD *)v14 + 20) = v80 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 160LL);
  *((_QWORD *)v14 + 21) = v81 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 168LL);
  *((_QWORD *)v14 + 22) = v82 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 176LL);
  *((_QWORD *)v14 + 27) = v83 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 216LL);
  *((_QWORD *)v14 + 28) = v84 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 224LL);
  *((_QWORD *)v14 + 29) = v85 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 232LL);
  *((_QWORD *)v14 + 30) = v86 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 240LL);
  *((_QWORD *)v14 + 35) = v87 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 280LL);
  *((_QWORD *)v14 + 36) = v88 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 288LL);
  *((_QWORD *)v14 + 37) = v89 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 296LL);
  *((_QWORD *)v14 + 38) = v90 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 304LL);
  *((_QWORD *)v14 + 39) = v91 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 312LL);
  *((_QWORD *)v14 + 40) = v92 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 320LL);
  *((_QWORD *)v14 + 41) = v93 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 328LL);
  *((_QWORD *)v14 + 42) = v94 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 336LL);
  v14[86] = v59 - *(_DWORD *)(*(_QWORD *)(v2 + 9672) + 344LL);
  *((_QWORD *)v14 + 46) = v95 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 368LL);
  v14[88] = v57 - *(_DWORD *)(*(_QWORD *)(v2 + 9672) + 352LL);
  v14[89] = v55 - *(_DWORD *)(*(_QWORD *)(v2 + 9672) + 356LL);
  v14[90] = v51 - *(_DWORD *)(*(_QWORD *)(v2 + 9672) + 360LL);
  v14[100] = v69 - *(_DWORD *)(*(_QWORD *)(v2 + 9672) + 400LL);
  *((_QWORD *)v14 + 51) = v96 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 408LL);
  *((_QWORD *)v14 + 52) = v97 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 416LL);
  *((_QWORD *)v14 + 53) = v98 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 424LL);
  *((_QWORD *)v14 + 54) = v99 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 432LL);
  *((_QWORD *)v14 + 55) = v100 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 440LL);
  *((_QWORD *)v14 + 56) = v101 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 448LL);
  *((_QWORD *)v14 + 57) = v102 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 456LL);
  *((_QWORD *)v14 + 58) = v103 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 464LL);
  *((_QWORD *)v14 + 59) = v104 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 472LL);
  *((_QWORD *)v14 + 60) = v115 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 480LL);
  *((_QWORD *)v14 + 61) = v105 - *(_QWORD *)(*(_QWORD *)(v2 + 9672) + 488LL);
  v15 = v148;
  *v148 = v106 - **(_QWORD **)(v2 + 9680);
  *((_DWORD *)v15 + 2) = v65 - *(_DWORD *)(*(_QWORD *)(v2 + 9680) + 8LL);
  *((_DWORD *)v15 + 3) = v63 - *(_DWORD *)(*(_QWORD *)(v2 + 9680) + 12LL);
  v15[2] = v107 - *(_QWORD *)(*(_QWORD *)(v2 + 9680) + 16LL);
  v15[3] = *((_QWORD *)&v107 + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9680) + 24LL);
  v15[4] = v108 - *(_QWORD *)(*(_QWORD *)(v2 + 9680) + 32LL);
  v15[5] = *((_QWORD *)&v108 + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9680) + 40LL);
  v52 = _InterlockedExchange(&dword_1400994EC, 0);
  v149 = _InterlockedExchange64((volatile __int64 *)(v2 + 8568), 0LL);
  v70 = _InterlockedExchange((volatile __int32 *)(v2 + 8540), 0);
  v66 = _InterlockedExchange((volatile __int32 *)(v2 + 8544), 0);
  v64 = _InterlockedExchange((volatile __int32 *)(v2 + 8548), 0);
  v62 = _InterlockedExchange((volatile __int32 *)(v2 + 8552), 0);
  v60 = _InterlockedExchange((volatile __int32 *)(v2 + 8556), 0);
  v58 = _InterlockedExchange((volatile __int32 *)(v2 + 8560), 0);
  v56 = _InterlockedExchange((volatile __int32 *)(v2 + 8564), 0);
  v68 = _InterlockedExchange64((volatile __int64 *)(v2 + 8584), 0LL);
  *((_QWORD *)&v107 + 1) = _InterlockedExchange64((volatile __int64 *)(v2 + 8592), 0LL);
  *(_QWORD *)&v107 = _InterlockedExchange64((volatile __int64 *)(v2 + 8600), 0LL);
  v106 = _InterlockedExchange64((volatile __int64 *)(v2 + 8608), 0LL);
  v105 = _InterlockedExchange64((volatile __int64 *)(v2 + 8616), 0LL);
  v104 = _InterlockedExchange64((volatile __int64 *)(v2 + 8624), 0LL);
  v103 = _InterlockedExchange64((volatile __int64 *)(v2 + 8632), 0LL);
  v102 = _InterlockedExchange64((volatile __int64 *)(v2 + 8640), 0LL);
  v101 = _InterlockedExchange64((volatile __int64 *)(v2 + 8648), 0LL);
  v100 = _InterlockedExchange64((volatile __int64 *)(v2 + 8656), 0LL);
  v99 = _InterlockedExchange64((volatile __int64 *)(v2 + 8664), 0LL);
  v98 = _InterlockedExchange64((volatile __int64 *)(v2 + 8672), 0LL);
  v97 = _InterlockedExchange64((volatile __int64 *)(v2 + 8680), 0LL);
  v96 = _InterlockedExchange64((volatile __int64 *)(v2 + 8688), 0LL);
  v95 = _InterlockedExchange64((volatile __int64 *)(v2 + 8696), 0LL);
  v94 = _InterlockedExchange64((volatile __int64 *)(v2 + 8704), 0LL);
  v93 = _InterlockedExchange64((volatile __int64 *)(v2 + 8712), 0LL);
  v92 = _InterlockedExchange64((volatile __int64 *)(v2 + 8720), 0LL);
  v91 = _InterlockedExchange64((volatile __int64 *)(v2 + 8728), 0LL);
  v90 = _InterlockedExchange64((volatile __int64 *)(v2 + 8736), 0LL);
  v89 = _InterlockedExchange64((volatile __int64 *)(v2 + 8744), 0LL);
  v88 = _InterlockedExchange64((volatile __int64 *)(v2 + 8752), 0LL);
  v87 = _InterlockedExchange64((volatile __int64 *)(v2 + 8760), 0LL);
  v86 = _InterlockedExchange64((volatile __int64 *)(v2 + 8768), 0LL);
  v85 = _InterlockedExchange64((volatile __int64 *)(v2 + 8776), 0LL);
  v84 = _InterlockedExchange64((volatile __int64 *)(v2 + 8784), 0LL);
  v83 = _InterlockedExchange64((volatile __int64 *)(v2 + 8792), 0LL);
  v82 = _InterlockedExchange64((volatile __int64 *)(v2 + 8800), 0LL);
  v81 = _InterlockedExchange64((volatile __int64 *)(v2 + 8808), 0LL);
  v80 = _InterlockedExchange64((volatile __int64 *)(v2 + 8816), 0LL);
  v79 = _InterlockedExchange64((volatile __int64 *)(v2 + 8824), 0LL);
  v112 = _InterlockedExchange64((volatile __int64 *)(v2 + 8832), 0LL);
  v111 = _InterlockedExchange64((volatile __int64 *)(v2 + 8936), 0LL);
  v110 = _InterlockedExchange64((volatile __int64 *)(v2 + 8944), 0LL);
  v16 = _InterlockedExchange((volatile __int32 *)(v2 + 10608), 0);
  v17 = (__int64 *)(v2 + 9464);
  if ( v2 == -9464 || !*v17 )
  {
    PoolWithTag = 0LL;
    v123 = 0LL;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x400), 0xA18uLL, 0x6554744Eu);
    v123 = PoolWithTag;
    if ( PoolWithTag )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(v2 + 9512));
      v19 = *v17;
      if ( *v17 )
      {
        v20 = 0LL;
        for ( i = 0; i < *(_DWORD *)(v2 + 9504); ++i )
        {
          if ( (unsigned int)v20 >= 0x40 )
            break;
          v48 = 88LL * i;
          v49 = *(_DWORD *)(v48 + v19);
          if ( v49 == 1 || v49 == 3 )
          {
            *(_QWORD *)&PoolWithTag[2 * v20] = *(_QWORD *)(v48 + v19 + 8);
            *(_QWORD *)&PoolWithTag[2 * v20 + 128] = *(_QWORD *)(v48 + *v17 + 16);
            PoolWithTag[v20 + 256] = *(_DWORD *)(v48 + *v17 + 4);
            PoolWithTag[v20 + 384] = *(_DWORD *)(v48 + *v17 + 56);
            PoolWithTag[v20 + 512] = *(_DWORD *)(v48 + *v17 + 64);
            PoolWithTag[v20 + 448] = *(_DWORD *)(v48 + *v17 + 60);
            PoolWithTag[v20 + 576] = *(_DWORD *)(v48 + *v17 + 68);
            PoolWithTag[v20 + 320] = i;
            v20 = (unsigned int)(v20 + 1);
            v19 = *v17;
          }
        }
        PoolWithTag[640] = v20;
      }
      PoolWithTag[642] = _InterlockedExchange((volatile __int32 *)(v2 + 9472), 0);
      PoolWithTag[644] = _InterlockedExchange((volatile __int32 *)(v2 + 9480), 0);
      PoolWithTag[643] = _InterlockedExchange((volatile __int32 *)(v2 + 9476), 0);
      PoolWithTag[645] = _InterlockedExchange((volatile __int32 *)(v2 + 9484), 0);
      FsLibIoFailureResetTable(v2 + 9464);
      ExReleaseFastMutex((PFAST_MUTEX)(v2 + 9512));
      PoolWithTag = v123;
    }
    if ( PoolWithTag )
    {
      v22 = PoolWithTag[640];
      goto LABEL_12;
    }
  }
  LOWORD(v22) = 0;
LABEL_12:
  if ( !PoolWithTag )
    return;
  if ( (unsigned int)dword_1400961B8 > 5
    && (qword_1400961C8 & 0x400000000000LL) != 0
    && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
  {
    v218 = 0x1000000LL;
    v350 = &v218;
    v351 = 8LL;
    v352 = v2 + 7824;
    v353 = 16LL;
    v128 = *(_DWORD *)(v2 + 8536);
    v354 = &v128;
    v355 = 4LL;
    v356 = v2 + 8512;
    v357 = 16LL;
    v358 = v2 + 8528;
    v359 = 8LL;
    v360 = v2 + 7840;
    v361 = 16LL;
    v137 = dword_1400994C4;
    v362 = &v137;
    v363 = 4LL;
    v138 = TelemetryGlobalData;
    v364 = &v138;
    v365 = 4LL;
    v219 = v113;
    v366 = &v219;
    v367 = 8LL;
    v136 = *(_DWORD *)(v2 + 8956);
    v368 = &v136;
    v369 = 4LL;
    v223 = v3[1];
    v370 = &v223;
    v371 = 8LL;
    v224 = v3[3];
    v372 = &v224;
    v373 = 8LL;
    v158 = v3[4];
    v374 = &v158;
    v375 = 8LL;
    v159 = v3[5];
    v376 = &v159;
    v377 = 8LL;
    v160 = v3[6];
    v378 = &v160;
    v379 = 8LL;
    v161 = v3[7];
    v380 = &v161;
    v381 = 8LL;
    v162 = v3[8];
    v382 = &v162;
    v383 = 8LL;
    v163 = v3[9];
    v384 = &v163;
    v385 = 8LL;
    v164 = v3[10];
    v386 = &v164;
    v387 = 8LL;
    v165 = v3[11];
    v388 = &v165;
    v389 = 8LL;
    v166 = v3[12];
    v390 = &v166;
    v391 = 8LL;
    v140 = *v14;
    v392 = &v140;
    v393 = 4LL;
    v142 = v14[86];
    v394 = &v142;
    v395 = 4LL;
    v167 = *((_QWORD *)v14 + 46);
    v396 = &v167;
    v397 = 8LL;
    v143 = v14[88];
    v398 = &v143;
    v399 = 4LL;
    v144 = v14[89];
    v400 = &v144;
    v401 = 4LL;
    v145 = v14[90];
    v402 = &v145;
    v403 = 4LL;
    v146 = v14[100];
    v404 = &v146;
    v405 = 4LL;
    v168 = *((_QWORD *)v14 + 51);
    v406 = &v168;
    v407 = 8LL;
    v169 = *((_QWORD *)v14 + 52);
    v408 = &v169;
    v409 = 8LL;
    v170 = *((_QWORD *)v14 + 53);
    v410 = &v170;
    v411 = 8LL;
    v171 = *((_QWORD *)v14 + 54);
    v412 = &v171;
    v413 = 8LL;
    v172 = *((_QWORD *)v14 + 55);
    v414 = &v172;
    v415 = 8LL;
    v173 = *((_QWORD *)v14 + 56);
    v416 = &v173;
    v417 = 8LL;
    v174 = *v15;
    v418 = &v174;
    v419 = 8LL;
    v175 = *((unsigned int *)v15 + 2);
    v420 = &v175;
    v421 = 8LL;
    v176 = *((unsigned int *)v15 + 3);
    v422 = &v176;
    v423 = 8LL;
    v177 = v15[2];
    v424 = &v177;
    v425 = 8LL;
    v178 = v15[3];
    v426 = &v178;
    v427 = 8LL;
    v179 = v15[4];
    v428 = &v179;
    v429 = 8LL;
    v180 = v15[5];
    v430 = &v180;
    v431 = 8LL;
    v147 = v16;
    v432 = &v147;
    v433 = 4LL;
    v71 = 15;
    v434 = &v71;
    v435 = 2LL;
    v436 = &v227;
    v437 = 120LL;
    v152 = PoolWithTag[642];
    v438 = &v152;
    v439 = 4LL;
    v125 = PoolWithTag[644];
    v440 = &v125;
    v441 = 4LL;
    v126 = PoolWithTag[643];
    v442 = &v126;
    v443 = 4LL;
    v127 = PoolWithTag[645];
    v444 = &v127;
    v445 = 4LL;
    v72 = v22;
    v446 = &v72;
    v447 = 2LL;
    v448 = PoolWithTag;
    v449 = 8 * (unsigned __int16)v22;
    v450 = 0;
    v73 = v22;
    v451 = &v73;
    v452 = 2LL;
    v453 = PoolWithTag + 128;
    v454 = v449;
    v455 = 0;
    v74 = v22;
    v456 = &v74;
    v457 = 2LL;
    v458 = PoolWithTag + 256;
    v459 = 4 * (unsigned __int16)v22;
    v460 = 0;
    v75 = v22;
    v461 = &v75;
    v462 = 2LL;
    v463 = PoolWithTag + 384;
    v464 = v459;
    v465 = 0;
    v76 = v22;
    v466 = &v76;
    v467 = 2LL;
    v468 = PoolWithTag + 448;
    v469 = v459;
    v470 = 0;
    v77 = v22;
    v471 = &v77;
    v472 = 2LL;
    v473 = PoolWithTag + 512;
    v474 = v459;
    v475 = 0;
    v78 = v22;
    v476 = &v78;
    v477 = 2LL;
    v478 = PoolWithTag + 576;
    v479 = v459;
    v480 = 0;
    *(_DWORD *)&v220.Id = 184549376;
    *(_DWORD *)&v220.Level = 5;
    v220.Keyword = 0x400000000000LL;
    v344 = off_1400961C0;
    v345 = *(unsigned __int16 *)off_1400961C0;
    v346 = 2;
    v347 = &unk_140073069;
    v348 = 1163;
    v349 = 1;
    EtwWriteTransfer(qword_1400961D8, &v220, 0LL, 0LL, 0x40u, (PEVENT_DATA_DESCRIPTOR)&v344);
  }
  if ( v3[1]
    || v3[2]
    || v3[3]
    || v3[4]
    || v3[5]
    || v3[6]
    || v3[7]
    || v3[8]
    || v3[9]
    || v3[10]
    || v3[11]
    || v3[12]
    || *((_QWORD *)v14 + 1)
    || *((_QWORD *)v14 + 2)
    || *((_QWORD *)v14 + 3)
    || *((_QWORD *)v14 + 4)
    || *((_QWORD *)v14 + 9)
    || *((_QWORD *)v14 + 10)
    || *((_QWORD *)v14 + 15)
    || *((_QWORD *)v14 + 16)
    || *((_QWORD *)v14 + 17)
    || *((_QWORD *)v14 + 18)
    || *((_QWORD *)v14 + 19)
    || *((_QWORD *)v14 + 20)
    || *((_QWORD *)v14 + 21)
    || *((_QWORD *)v14 + 22)
    || *((_QWORD *)v14 + 27)
    || *((_QWORD *)v14 + 28)
    || *((_QWORD *)v14 + 29)
    || *((_QWORD *)v14 + 30)
    || *((_QWORD *)v14 + 35)
    || *((_QWORD *)v14 + 36)
    || *((_QWORD *)v14 + 37)
    || *((_QWORD *)v14 + 38)
    || *((_QWORD *)v14 + 39)
    || *((_QWORD *)v14 + 40)
    || *((_QWORD *)v14 + 41)
    || *((_QWORD *)v14 + 42)
    || *v14
    || v227
    || v228
    || v229
    || v230
    || v231
    || v232
    || v233
    || v234
    || v235
    || v236
    || v237
    || v238
    || v239
    || v240
    || v241
    || v14[100]
    || *((_QWORD *)v14 + 51)
    || *((_QWORD *)v14 + 52)
    || *((_QWORD *)v14 + 53)
    || *((_QWORD *)v14 + 57)
    || *((_QWORD *)v14 + 58)
    || *((_QWORD *)v14 + 54)
    || *((_QWORD *)v14 + 55)
    || *((_QWORD *)v14 + 56)
    || *((_QWORD *)v14 + 59)
    || *((_QWORD *)v14 + 60)
    || *((_QWORD *)v14 + 61) )
  {
    StringOut = 0LL;
    v124.Buffer = 0LL;
    *(_DWORD *)&v124.Length = 0;
    v54 = 0;
    DosName = 0LL;
    UnicodeString = 0LL;
    v31 = 1;
    if ( (*(_DWORD *)(v2 + 4) & 0x10000000) != 0 )
    {
      if ( !v151 || (v30 = *(_QWORD *)(v151 + 136), *(_BYTE *)(v30 + 28) != 13) || *(_BYTE *)(v30 + 29) != 1 )
        v31 = 0;
    }
    if ( *(_WORD *)(v2 + 7872) )
    {
LABEL_102:
      ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 7888), 1u);
      v23 = 3LL;
      if ( *(_WORD *)(v2 + 7872) && RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v2 + 7872), &StringOut) >= 0 )
      {
        v124 = StringOut;
        v54 = 1;
      }
      else
      {
        StringOut.Length = 0;
      }
      ExReleaseResourceLite((PERESOURCE)(v2 + 7888));
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      {
        v35 = *((_QWORD *)v14 + 54);
        v148 = (_QWORD *)v35;
        v36 = *((_QWORD *)v14 + 56);
        if ( v35 )
          v109 = (v36 / v35) >> 10;
        else
          v109 = 0LL;
        if ( v35 )
          v113 = 1000 * (*((_QWORD *)v14 + 55) / v35) / NtfsPerformanceFrequency.QuadPart;
        else
          v113 = 0LL;
        v37 = *((_QWORD *)v14 + 51);
        v150 = (_DWORD *)v37;
        if ( v37 )
          *((_QWORD *)&v108 + 1) = (*((_QWORD *)v14 + 53) / v37) >> 10;
        else
          *((_QWORD *)&v108 + 1) = 0LL;
        if ( v37 )
          *(_QWORD *)&v108 = 1000 * (*((_QWORD *)v14 + 52) / v37) / NtfsPerformanceFrequency.QuadPart;
        else
          *(_QWORD *)&v108 = 0LL;
        v151 = v36 >> 10;
        v38 = (unsigned int)v14[100];
        v39 = *((_QWORD *)v14 + 59);
        v50 = (unsigned __int64)(1000LL * *((_QWORD *)v14 + 55)) / NtfsPerformanceFrequency.QuadPart;
        McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          v39,
          v38,
          v50,
          v2 + 7824,
          v124.Length >> 1,
          (__int64)v124.Buffer,
          v3[1],
          v3[2],
          v3[3],
          v3[4],
          v3[5],
          v3[6],
          v3[7],
          v3[8],
          v3[9],
          v3[10],
          v3[11],
          v3[12],
          *((_QWORD *)v14 + 1),
          *((_QWORD *)v14 + 2),
          *((_QWORD *)v14 + 3),
          *((_QWORD *)v14 + 4),
          *((_QWORD *)v14 + 9),
          *((_QWORD *)v14 + 10),
          *((_QWORD *)v14 + 15),
          *((_QWORD *)v14 + 16),
          *((_QWORD *)v14 + 17),
          *((_QWORD *)v14 + 18),
          *((_QWORD *)v14 + 19),
          *((_QWORD *)v14 + 20),
          *((_QWORD *)v14 + 21),
          *((_QWORD *)v14 + 22),
          *((_QWORD *)v14 + 27),
          *((_QWORD *)v14 + 28),
          *((_QWORD *)v14 + 29),
          *((_QWORD *)v14 + 30),
          *((_QWORD *)v14 + 35),
          *((_QWORD *)v14 + 36),
          *((_QWORD *)v14 + 37),
          *((_QWORD *)v14 + 38),
          *((_QWORD *)v14 + 39),
          *((_QWORD *)v14 + 40),
          *((_QWORD *)v14 + 41),
          *((_QWORD *)v14 + 42),
          *v14,
          v227,
          v228,
          v229,
          v230,
          v231,
          v232,
          v233,
          v234,
          v235,
          v236,
          v237,
          v238,
          v239,
          v240,
          v241,
          v14[100],
          (char)v150,
          (unsigned __int64)(1000LL * *((_QWORD *)v14 + 52)) / NtfsPerformanceFrequency.QuadPart);
      }
      if ( v54 )
        RtlFreeUnicodeString(&v124);
      goto LABEL_81;
    }
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160)) && !v31 || KeAreAllApcsDisabled() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x36046Du);
      goto LABEL_102;
    }
    v32 = IoVolumeDeviceToDosName(*(PVOID *)(v2 + 224), &DosName);
    v33 = v32;
    if ( NtfsStatusDebugFlags )
    {
      v34 = v32 < 0;
      if ( !v32 )
      {
LABEL_101:
        if ( !v34 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 7888), 1u);
          if ( *(_WORD *)(v2 + 7872) )
          {
            p_DosName = &DosName;
          }
          else
          {
            UnicodeString = *(_UNICODE_STRING *)(v2 + 7872);
            *(_UNICODE_STRING *)(v2 + 7872) = DosName;
            p_DosName = &UnicodeString;
          }
          RtlFreeUnicodeString(p_DosName);
          ExReleaseResourceLite((PERESOURCE)(v2 + 7888));
        }
        goto LABEL_102;
      }
      if ( v32 != 294
        && (unsigned int)(v32 - 298) > 1
        && (unsigned int)v32 < 0xFFFFFFED
        && v32 != -1073741608
        && v32 != -1073741802
        && v32 != -1073741807
        && (unsigned int)(v32 + 2147483643) > 1
        && v32 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v32, 0x360469u);
      }
    }
    v34 = v33 < 0;
    goto LABEL_101;
  }
  v23 = 3LL;
LABEL_81:
  v24 = (void *)_InterlockedExchange64((volatile __int64 *)&v123, 0LL);
  if ( v24 )
    ExFreePoolWithTag(v24, 0);
  v25 = *(_QWORD *)(v2 + 9664);
  *(_OWORD *)v25 = v157[0];
  *(_OWORD *)(v25 + 16) = v157[1];
  *(_OWORD *)(v25 + 32) = v157[2];
  *(_OWORD *)(v25 + 48) = v157[3];
  *(_OWORD *)(v25 + 64) = v157[4];
  *(_OWORD *)(v25 + 80) = v157[5];
  *(_QWORD *)(v25 + 96) = *(_QWORD *)&v157[6];
  v26 = *(_OWORD **)(v2 + 9672);
  v27 = v226;
  do
  {
    *v26 = *v27;
    v26[1] = v27[1];
    v26[2] = v27[2];
    v26[3] = v27[3];
    v26[4] = v27[4];
    v26[5] = v27[5];
    v26[6] = v27[6];
    v26 += 8;
    *(v26 - 1) = v27[7];
    v27 += 8;
    --v23;
  }
  while ( v23 );
  *v26 = *v27;
  v26[1] = v27[1];
  v26[2] = v27[2];
  v26[3] = v27[3];
  v26[4] = v27[4];
  v26[5] = v27[5];
  v26[6] = v27[6];
  *(_DWORD *)(v2 + 8956) = 0;
  *(_BYTE *)(v2 + 9688) = 0;
  v28 = v149;
  if ( v149 > *(_QWORD *)(v2 + 8576)
    || v70
    || v66
    || v64
    || v62
    || v60
    || v58
    || v56
    || v68 > 0
    || *((__int64 *)&v107 + 1) > 0
    || (__int64)v107 > 0
    || v106 > 0
    || v105 > 0
    || v104 > 0
    || v103 > 0
    || v102 > 0
    || v101 > 0
    || v100 > 0
    || v99 > 0
    || v98 > 0
    || v97 > 0
    || v96 > 0
    || v95 > 0
    || v94 > 0
    || v93 > 0
    || v92 > 0
    || v91 > 0
    || v90 > 0
    || v89 > 0
    || v88 > 0
    || v87 > 0
    || v86 > 0
    || v85 > 0
    || v84 > 0
    || v83 > 0
    || v82 > 0
    || v81 > 0
    || v80 > 0
    || v79 > 0
    || v112 > 0
    || v52
    || v111 > 0
    || v110 > 0 )
  {
    if ( (unsigned int)dword_1400961B8 > 5
      && (qword_1400961C8 & 0x400000000000LL) != 0
      && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
    {
      v182 = 0x1000000LL;
      v248 = &v182;
      v249 = 8LL;
      v250 = v2 + 7824;
      v251 = 16LL;
      v141 = *(_DWORD *)(v2 + 8536);
      v252 = &v141;
      v253 = 4LL;
      v254 = v2 + 8512;
      v255 = 16LL;
      v256 = v2 + 8528;
      v257 = 8LL;
      v183 = v149;
      v258 = &v183;
      v259 = 8LL;
      v129 = v70;
      v260 = &v129;
      v261 = 4LL;
      v134 = v66;
      v262 = &v134;
      v263 = 4LL;
      v130 = v64;
      v264 = &v130;
      v265 = 4LL;
      v131 = v62;
      v266 = &v131;
      v267 = 4LL;
      v132 = v60;
      v268 = &v132;
      v269 = 4LL;
      v133 = v58;
      v270 = &v133;
      v271 = 4LL;
      v139 = v56;
      v272 = &v139;
      v273 = 4LL;
      v184 = v68;
      v274 = &v184;
      v275 = 8LL;
      v185 = *((_QWORD *)&v107 + 1);
      v276 = &v185;
      v277 = 8LL;
      v186 = v107;
      v278 = &v186;
      v279 = 8LL;
      v187 = v106;
      v280 = &v187;
      v281 = 8LL;
      v188 = v105;
      v282 = &v188;
      v283 = 8LL;
      v189 = v104;
      v284 = &v189;
      v285 = 8LL;
      v190 = v103;
      v286 = &v190;
      v287 = 8LL;
      v191 = v102;
      v288 = &v191;
      v289 = 8LL;
      v192 = v101;
      v290 = &v192;
      v291 = 8LL;
      v193 = v100;
      v292 = &v193;
      v293 = 8LL;
      v194 = v99;
      v294 = &v194;
      v295 = 8LL;
      v195 = v98;
      v296 = &v195;
      v297 = 8LL;
      v196 = v97;
      v298 = &v196;
      v299 = 8LL;
      v197 = v96;
      v300 = &v197;
      v301 = 8LL;
      v198 = v95;
      v302 = &v198;
      v303 = 8LL;
      v199 = v94;
      v304 = &v199;
      v305 = 8LL;
      v200 = v93;
      v306 = &v200;
      v307 = 8LL;
      v201 = v92;
      v308 = &v201;
      v309 = 8LL;
      v202 = v91;
      v310 = &v202;
      v311 = 8LL;
      v203 = v90;
      v312 = &v203;
      v313 = 8LL;
      v204 = v89;
      v314 = &v204;
      v315 = 8LL;
      v205 = v88;
      v316 = &v205;
      v317 = 8LL;
      v206 = v87;
      v318 = &v206;
      v319 = 8LL;
      v207 = v86;
      v320 = &v207;
      v321 = 8LL;
      v208 = v85;
      v322 = &v208;
      v323 = 8LL;
      v209 = v84;
      v324 = &v209;
      v325 = 8LL;
      v135 = v52;
      v326 = &v135;
      v327 = 4LL;
      v210 = v83;
      v328 = &v210;
      v329 = 8LL;
      v211 = v82;
      v330 = &v211;
      v331 = 8LL;
      v212 = v81;
      v332 = &v212;
      v333 = 8LL;
      v213 = v80;
      v334 = &v213;
      v335 = 8LL;
      v214 = v79;
      v336 = &v214;
      v337 = 8LL;
      v215 = v112;
      v338 = &v215;
      v339 = 8LL;
      v216 = v111;
      v340 = &v216;
      v341 = 8LL;
      v217 = v110;
      v342 = &v217;
      v343 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = off_1400961C0;
      v243 = *(unsigned __int16 *)off_1400961C0;
      v244 = 2;
      v245 = &unk_140073500;
      v246 = 1327;
      v247 = 1;
      EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 0x32u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    for ( j = *(_QWORD *)(v2 + 8576); v28 > j; j = *(_QWORD *)(v2 + 8576) )
      _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8576), v28, j);
  }
}
