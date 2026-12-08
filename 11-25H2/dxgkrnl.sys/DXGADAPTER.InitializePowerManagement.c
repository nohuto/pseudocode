/*
 * XREFs of ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DestroySerializeFStateTransitWorker@DXGADAPTER@@QEAAXXZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?InitializePowerManagement@ADAPTER_DISPLAY@@QEAAJXZ
 *     ?InitializePowerManagement@ADAPTER_RENDER@@QEAAJXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?SetPowerComponentResidencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     DpiEnablePowerManagement
 *     DpiGetPnpRegistryKeyName
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGADAPTER::InitializePowerManagement(DXGADAPTER *this, __int64 a2, __int64 a3)
{
  unsigned __int8 *v3; // rbx
  __int64 v5; // rsi
  unsigned int v6; // r13d
  bool v7; // cc
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  bool v11; // zf
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int NumDifferentPhysicalAdapters; // r12d
  unsigned int v15; // edx
  __int64 v16; // rax
  DXGADAPTER *v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  SIZE_T v21; // rax
  PVOID v22; // rax
  const wchar_t *v23; // r9
  PO_FX_DEVICE_V1 *v24; // rax
  __int64 v25; // r8
  PO_FX_DEVICE_V1 *v26; // r14
  unsigned int v27; // esi
  unsigned int v28; // ebx
  __int64 v29; // rax
  unsigned int v30; // edx
  unsigned int v31; // ecx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  __int16 v35; // dx
  __int64 v36; // rsi
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // r12
  const wchar_t *v40; // r9
  int v41; // eax
  void *v42; // rcx
  char *v43; // r9
  PO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK *v44; // rdx
  __int64 v45; // rax
  unsigned int v46; // r9d
  unsigned int v47; // ecx
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // rcx
  __int64 v50; // rax
  SIZE_T v51; // rax
  PVOID v52; // rax
  unsigned int v53; // edx
  __int64 j; // r8
  __int64 v55; // r10
  __int64 v56; // r9
  unsigned int v57; // edx
  unsigned int v58; // ecx
  unsigned int v59; // eax
  __int64 v60; // rbx
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rsi
  unsigned int v65; // eax
  __int64 v66; // rax
  unsigned int v67; // ecx
  __int64 v68; // rdx
  __int64 v69; // rax
  void *v70; // rcx
  unsigned int v71; // eax
  unsigned int v72; // edx
  __int64 v73; // r8
  __int64 v74; // r10
  __int64 v75; // rax
  unsigned int v76; // ebx
  __int64 v77; // r9
  unsigned int k; // ecx
  __int64 v79; // r10
  __int64 v80; // rsi
  unsigned int v81; // r11d
  __int64 v82; // r12
  __int64 v83; // rbx
  __int64 v84; // rbx
  __int64 v85; // rbx
  ADAPTER_RENDER *v86; // rcx
  int v87; // eax
  __int64 v88; // r15
  const wchar_t *v89; // r9
  ADAPTER_DISPLAY *v90; // rcx
  int v91; // eax
  NTSTATUS v92; // eax
  ULONG TimeIncrement; // eax
  __int64 v94; // rcx
  unsigned __int64 v95; // r9
  __int64 v96; // rax
  unsigned __int64 v97; // rtt
  __int64 v98; // rdx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rax
  unsigned __int64 v108; // rtt
  __int64 v109; // rax
  unsigned __int64 v110; // rtt
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rax
  unsigned __int64 v114; // rtt
  __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rax
  __int64 v133; // r12
  __int64 v134; // rsi
  __int64 v135; // rbx
  DXGADAPTER *v136; // rdx
  int v137; // ecx
  int v138; // ecx
  int v139; // ecx
  int v140; // ecx
  int v141; // ecx
  int v142; // ecx
  DXGADAPTER *v143; // rcx
  unsigned int v144; // edx
  ULONGLONG v145; // r8
  DXGADAPTER **v146; // rcx
  __int64 v147; // rax
  DXGADAPTER **v148; // rcx
  unsigned __int64 v149; // rcx
  unsigned int v150; // eax
  unsigned __int64 *v151; // rdx
  __int64 v152; // r8
  unsigned __int64 v153; // rax
  unsigned int i; // edx
  unsigned int v155; // edx
  ULONGLONG v156; // r8
  __int64 v157; // rcx
  __int64 v158; // rax
  __int64 v159; // rbx
  __int64 v160; // rsi
  NTSTATUS v161; // eax
  int v162; // eax
  POHANDLE v163; // rcx
  PVOID Environment; // [rsp+28h] [rbp-E0h]
  char v165; // [rsp+58h] [rbp-B0h]
  unsigned int v166; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v167; // [rsp+60h] [rbp-A8h]
  BOOL v168; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v169; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v170; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v171; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v172; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v173; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v174; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v175; // [rsp+80h] [rbp-88h]
  int v176; // [rsp+84h] [rbp-84h]
  unsigned int v177; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v178; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v179; // [rsp+90h] [rbp-78h] BYREF
  int v180; // [rsp+94h] [rbp-74h] BYREF
  int v181; // [rsp+98h] [rbp-70h] BYREF
  int v182; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v183; // [rsp+A0h] [rbp-68h] BYREF
  int v184; // [rsp+A4h] [rbp-64h] BYREF
  int v185; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v186; // [rsp+ACh] [rbp-5Ch] BYREF
  unsigned int v187; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v188; // [rsp+B4h] [rbp-54h] BYREF
  unsigned int v189; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v190; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v191; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v192; // [rsp+C4h] [rbp-44h] BYREF
  unsigned int v193; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v194; // [rsp+CCh] [rbp-3Ch] BYREF
  unsigned int v195; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v196; // [rsp+D4h] [rbp-34h] BYREF
  unsigned int v197; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v198; // [rsp+DCh] [rbp-2Ch] BYREF
  unsigned int v199; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v200; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v201; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v202; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v203; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v204; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v205; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v206; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v207; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v208; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v209; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v210; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v211; // [rsp+110h] [rbp+8h] BYREF
  int v212; // [rsp+114h] [rbp+Ch] BYREF
  int v213; // [rsp+118h] [rbp+10h] BYREF
  int v214; // [rsp+11Ch] [rbp+14h] BYREF
  int v215; // [rsp+120h] [rbp+18h] BYREF
  int v216; // [rsp+124h] [rbp+1Ch] BYREF
  int v217; // [rsp+128h] [rbp+20h] BYREF
  int v218; // [rsp+12Ch] [rbp+24h] BYREF
  int v219; // [rsp+130h] [rbp+28h] BYREF
  int v220; // [rsp+134h] [rbp+2Ch] BYREF
  int v221; // [rsp+138h] [rbp+30h] BYREF
  int v222; // [rsp+13Ch] [rbp+34h] BYREF
  int v223; // [rsp+140h] [rbp+38h] BYREF
  int v224; // [rsp+144h] [rbp+3Ch] BYREF
  int v225; // [rsp+148h] [rbp+40h] BYREF
  int v226; // [rsp+14Ch] [rbp+44h] BYREF
  int v227; // [rsp+150h] [rbp+48h] BYREF
  int v228; // [rsp+154h] [rbp+4Ch] BYREF
  int v229; // [rsp+158h] [rbp+50h] BYREF
  int v230; // [rsp+15Ch] [rbp+54h] BYREF
  int v231; // [rsp+160h] [rbp+58h] BYREF
  int v232; // [rsp+164h] [rbp+5Ch] BYREF
  int v233; // [rsp+168h] [rbp+60h] BYREF
  int v234; // [rsp+16Ch] [rbp+64h] BYREF
  int v235; // [rsp+170h] [rbp+68h] BYREF
  int v236; // [rsp+174h] [rbp+6Ch] BYREF
  int v237; // [rsp+178h] [rbp+70h] BYREF
  int v238; // [rsp+17Ch] [rbp+74h] BYREF
  int v239; // [rsp+180h] [rbp+78h] BYREF
  int v240; // [rsp+184h] [rbp+7Ch] BYREF
  int v241; // [rsp+188h] [rbp+80h] BYREF
  int v242; // [rsp+18Ch] [rbp+84h] BYREF
  int v243; // [rsp+190h] [rbp+88h] BYREF
  int v244; // [rsp+194h] [rbp+8Ch] BYREF
  int v245; // [rsp+198h] [rbp+90h] BYREF
  int v246; // [rsp+19Ch] [rbp+94h] BYREF
  int v247; // [rsp+1A0h] [rbp+98h] BYREF
  int v248; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v249; // [rsp+1A8h] [rbp+A0h] BYREF
  int v250; // [rsp+1ACh] [rbp+A4h] BYREF
  int v251; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v252; // [rsp+1B4h] [rbp+ACh] BYREF
  __int64 v253; // [rsp+1B8h] [rbp+B0h]
  void *v254; // [rsp+1C0h] [rbp+B8h]
  __int64 v255; // [rsp+1C8h] [rbp+C0h] BYREF
  PPO_FX_COMPONENT_ACTIVE_CONDITION_CALLBACK *v256; // [rsp+1D0h] [rbp+C8h]
  struct _DXGKARG_QUERYADAPTERINFO v257; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v258; // [rsp+208h] [rbp+100h]
  __int64 v259; // [rsp+210h] [rbp+108h]
  struct _DXGKARG_QUERYADAPTERINFO v260; // [rsp+218h] [rbp+110h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+248h] [rbp+140h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+278h] [rbp+170h] BYREF
  __int64 v263; // [rsp+2B0h] [rbp+1A8h]
  int v264; // [rsp+2B8h] [rbp+1B0h]
  __int64 v265; // [rsp+2C0h] [rbp+1B8h]
  __int128 v266; // [rsp+2C8h] [rbp+1C0h]
  __int128 v267; // [rsp+2D8h] [rbp+1D0h]
  _RTL_QUERY_REGISTRY_TABLE v268; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v269; // [rsp+320h] [rbp+218h]
  int v270; // [rsp+328h] [rbp+220h]
  __int64 v271; // [rsp+330h] [rbp+228h]
  __int128 v272; // [rsp+338h] [rbp+230h]
  __int128 v273; // [rsp+348h] [rbp+240h]
  _RTL_QUERY_REGISTRY_TABLE v274; // [rsp+358h] [rbp+250h] BYREF
  __int64 v275; // [rsp+390h] [rbp+288h]
  int v276; // [rsp+398h] [rbp+290h]
  const wchar_t *v277; // [rsp+3A0h] [rbp+298h]
  int *v278; // [rsp+3A8h] [rbp+2A0h]
  int v279; // [rsp+3B0h] [rbp+2A8h]
  int *v280; // [rsp+3B8h] [rbp+2B0h]
  int v281; // [rsp+3C0h] [rbp+2B8h]
  __int64 v282; // [rsp+3C8h] [rbp+2C0h]
  int v283; // [rsp+3D0h] [rbp+2C8h]
  const wchar_t *v284; // [rsp+3D8h] [rbp+2D0h]
  unsigned int *v285; // [rsp+3E0h] [rbp+2D8h]
  int v286; // [rsp+3E8h] [rbp+2E0h]
  int *v287; // [rsp+3F0h] [rbp+2E8h]
  int v288; // [rsp+3F8h] [rbp+2F0h]
  __int64 v289; // [rsp+400h] [rbp+2F8h]
  int v290; // [rsp+408h] [rbp+300h]
  const wchar_t *v291; // [rsp+410h] [rbp+308h]
  unsigned int *v292; // [rsp+418h] [rbp+310h]
  int v293; // [rsp+420h] [rbp+318h]
  int *v294; // [rsp+428h] [rbp+320h]
  int v295; // [rsp+430h] [rbp+328h]
  __int64 v296; // [rsp+438h] [rbp+330h]
  int v297; // [rsp+440h] [rbp+338h]
  const wchar_t *v298; // [rsp+448h] [rbp+340h]
  unsigned int *v299; // [rsp+450h] [rbp+348h]
  int v300; // [rsp+458h] [rbp+350h]
  int *v301; // [rsp+460h] [rbp+358h]
  int v302; // [rsp+468h] [rbp+360h]
  __int64 v303; // [rsp+470h] [rbp+368h]
  int v304; // [rsp+478h] [rbp+370h]
  const wchar_t *v305; // [rsp+480h] [rbp+378h]
  unsigned int *v306; // [rsp+488h] [rbp+380h]
  int v307; // [rsp+490h] [rbp+388h]
  int *v308; // [rsp+498h] [rbp+390h]
  int v309; // [rsp+4A0h] [rbp+398h]
  __int64 v310; // [rsp+4A8h] [rbp+3A0h]
  int v311; // [rsp+4B0h] [rbp+3A8h]
  const wchar_t *v312; // [rsp+4B8h] [rbp+3B0h]
  unsigned int *v313; // [rsp+4C0h] [rbp+3B8h]
  int v314; // [rsp+4C8h] [rbp+3C0h]
  int *v315; // [rsp+4D0h] [rbp+3C8h]
  int v316; // [rsp+4D8h] [rbp+3D0h]
  __int64 v317; // [rsp+4E0h] [rbp+3D8h]
  int v318; // [rsp+4E8h] [rbp+3E0h]
  const wchar_t *v319; // [rsp+4F0h] [rbp+3E8h]
  unsigned int *v320; // [rsp+4F8h] [rbp+3F0h]
  int v321; // [rsp+500h] [rbp+3F8h]
  int *v322; // [rsp+508h] [rbp+400h]
  int v323; // [rsp+510h] [rbp+408h]
  __int64 v324; // [rsp+518h] [rbp+410h]
  int v325; // [rsp+520h] [rbp+418h]
  const wchar_t *v326; // [rsp+528h] [rbp+420h]
  unsigned int *v327; // [rsp+530h] [rbp+428h]
  int v328; // [rsp+538h] [rbp+430h]
  int *v329; // [rsp+540h] [rbp+438h]
  int v330; // [rsp+548h] [rbp+440h]
  __int64 v331; // [rsp+550h] [rbp+448h]
  int v332; // [rsp+558h] [rbp+450h]
  const wchar_t *v333; // [rsp+560h] [rbp+458h]
  unsigned int *v334; // [rsp+568h] [rbp+460h]
  int v335; // [rsp+570h] [rbp+468h]
  int *v336; // [rsp+578h] [rbp+470h]
  int v337; // [rsp+580h] [rbp+478h]
  __int64 v338; // [rsp+588h] [rbp+480h]
  int v339; // [rsp+590h] [rbp+488h]
  const wchar_t *v340; // [rsp+598h] [rbp+490h]
  int *v341; // [rsp+5A0h] [rbp+498h]
  int v342; // [rsp+5A8h] [rbp+4A0h]
  int *v343; // [rsp+5B0h] [rbp+4A8h]
  int v344; // [rsp+5B8h] [rbp+4B0h]
  __int64 v345; // [rsp+5C0h] [rbp+4B8h]
  int v346; // [rsp+5C8h] [rbp+4C0h]
  const wchar_t *v347; // [rsp+5D0h] [rbp+4C8h]
  unsigned int *v348; // [rsp+5D8h] [rbp+4D0h]
  int v349; // [rsp+5E0h] [rbp+4D8h]
  int *v350; // [rsp+5E8h] [rbp+4E0h]
  int v351; // [rsp+5F0h] [rbp+4E8h]
  __int64 v352; // [rsp+5F8h] [rbp+4F0h]
  int v353; // [rsp+600h] [rbp+4F8h]
  const wchar_t *v354; // [rsp+608h] [rbp+500h]
  int *v355; // [rsp+610h] [rbp+508h]
  int v356; // [rsp+618h] [rbp+510h]
  int *v357; // [rsp+620h] [rbp+518h]
  int v358; // [rsp+628h] [rbp+520h]
  __int64 v359; // [rsp+630h] [rbp+528h]
  int v360; // [rsp+638h] [rbp+530h]
  const wchar_t *v361; // [rsp+640h] [rbp+538h]
  unsigned int *v362; // [rsp+648h] [rbp+540h]
  int v363; // [rsp+650h] [rbp+548h]
  int *v364; // [rsp+658h] [rbp+550h]
  int v365; // [rsp+660h] [rbp+558h]
  __int64 v366; // [rsp+668h] [rbp+560h]
  int v367; // [rsp+670h] [rbp+568h]
  const wchar_t *v368; // [rsp+678h] [rbp+570h]
  unsigned int *v369; // [rsp+680h] [rbp+578h]
  int v370; // [rsp+688h] [rbp+580h]
  int *v371; // [rsp+690h] [rbp+588h]
  int v372; // [rsp+698h] [rbp+590h]
  __int64 v373; // [rsp+6A0h] [rbp+598h]
  int v374; // [rsp+6A8h] [rbp+5A0h]
  const wchar_t *v375; // [rsp+6B0h] [rbp+5A8h]
  unsigned int *v376; // [rsp+6B8h] [rbp+5B0h]
  int v377; // [rsp+6C0h] [rbp+5B8h]
  int *v378; // [rsp+6C8h] [rbp+5C0h]
  int v379; // [rsp+6D0h] [rbp+5C8h]
  __int64 v380; // [rsp+6D8h] [rbp+5D0h]
  int v381; // [rsp+6E0h] [rbp+5D8h]
  const wchar_t *v382; // [rsp+6E8h] [rbp+5E0h]
  unsigned int *v383; // [rsp+6F0h] [rbp+5E8h]
  int v384; // [rsp+6F8h] [rbp+5F0h]
  int *v385; // [rsp+700h] [rbp+5F8h]
  int v386; // [rsp+708h] [rbp+600h]
  __int64 v387; // [rsp+710h] [rbp+608h]
  int v388; // [rsp+718h] [rbp+610h]
  const wchar_t *v389; // [rsp+720h] [rbp+618h]
  unsigned int *v390; // [rsp+728h] [rbp+620h]
  int v391; // [rsp+730h] [rbp+628h]
  int *v392; // [rsp+738h] [rbp+630h]
  int v393; // [rsp+740h] [rbp+638h]
  __int64 v394; // [rsp+748h] [rbp+640h]
  int v395; // [rsp+750h] [rbp+648h]
  const wchar_t *v396; // [rsp+758h] [rbp+650h]
  unsigned int *v397; // [rsp+760h] [rbp+658h]
  int v398; // [rsp+768h] [rbp+660h]
  int *v399; // [rsp+770h] [rbp+668h]
  int v400; // [rsp+778h] [rbp+670h]
  __int64 v401; // [rsp+780h] [rbp+678h]
  int v402; // [rsp+788h] [rbp+680h]
  const wchar_t *v403; // [rsp+790h] [rbp+688h]
  unsigned int *v404; // [rsp+798h] [rbp+690h]
  int v405; // [rsp+7A0h] [rbp+698h]
  int *v406; // [rsp+7A8h] [rbp+6A0h]
  int v407; // [rsp+7B0h] [rbp+6A8h]
  __int64 v408; // [rsp+7B8h] [rbp+6B0h]
  int v409; // [rsp+7C0h] [rbp+6B8h]
  const wchar_t *v410; // [rsp+7C8h] [rbp+6C0h]
  unsigned int *v411; // [rsp+7D0h] [rbp+6C8h]
  int v412; // [rsp+7D8h] [rbp+6D0h]
  int *v413; // [rsp+7E0h] [rbp+6D8h]
  int v414; // [rsp+7E8h] [rbp+6E0h]
  __int64 v415; // [rsp+7F0h] [rbp+6E8h]
  int v416; // [rsp+7F8h] [rbp+6F0h]
  const wchar_t *v417; // [rsp+800h] [rbp+6F8h]
  int *v418; // [rsp+808h] [rbp+700h]
  int v419; // [rsp+810h] [rbp+708h]
  int *v420; // [rsp+818h] [rbp+710h]
  int v421; // [rsp+820h] [rbp+718h]
  __int64 v422; // [rsp+828h] [rbp+720h]
  int v423; // [rsp+830h] [rbp+728h]
  const wchar_t *v424; // [rsp+838h] [rbp+730h]
  int *v425; // [rsp+840h] [rbp+738h]
  int v426; // [rsp+848h] [rbp+740h]
  int *v427; // [rsp+850h] [rbp+748h]
  int v428; // [rsp+858h] [rbp+750h]
  __int64 v429; // [rsp+860h] [rbp+758h]
  int v430; // [rsp+868h] [rbp+760h]
  const wchar_t *v431; // [rsp+870h] [rbp+768h]
  int *v432; // [rsp+878h] [rbp+770h]
  int v433; // [rsp+880h] [rbp+778h]
  int *v434; // [rsp+888h] [rbp+780h]
  int v435; // [rsp+890h] [rbp+788h]
  __int64 v436; // [rsp+898h] [rbp+790h]
  int v437; // [rsp+8A0h] [rbp+798h]
  const wchar_t *v438; // [rsp+8A8h] [rbp+7A0h]
  unsigned int *v439; // [rsp+8B0h] [rbp+7A8h]
  int v440; // [rsp+8B8h] [rbp+7B0h]
  int *v441; // [rsp+8C0h] [rbp+7B8h]
  int v442; // [rsp+8C8h] [rbp+7C0h]
  __int64 v443; // [rsp+8D0h] [rbp+7C8h]
  int v444; // [rsp+8D8h] [rbp+7D0h]
  const wchar_t *v445; // [rsp+8E0h] [rbp+7D8h]
  unsigned int *v446; // [rsp+8E8h] [rbp+7E0h]
  int v447; // [rsp+8F0h] [rbp+7E8h]
  int *v448; // [rsp+8F8h] [rbp+7F0h]
  int v449; // [rsp+900h] [rbp+7F8h]
  __int64 v450; // [rsp+908h] [rbp+800h]
  int v451; // [rsp+910h] [rbp+808h]
  const wchar_t *v452; // [rsp+918h] [rbp+810h]
  unsigned int *v453; // [rsp+920h] [rbp+818h]
  int v454; // [rsp+928h] [rbp+820h]
  int *v455; // [rsp+930h] [rbp+828h]
  int v456; // [rsp+938h] [rbp+830h]
  __int64 v457; // [rsp+940h] [rbp+838h]
  int v458; // [rsp+948h] [rbp+840h]
  const wchar_t *v459; // [rsp+950h] [rbp+848h]
  unsigned int *v460; // [rsp+958h] [rbp+850h]
  int v461; // [rsp+960h] [rbp+858h]
  int *v462; // [rsp+968h] [rbp+860h]
  int v463; // [rsp+970h] [rbp+868h]
  __int64 v464; // [rsp+978h] [rbp+870h]
  int v465; // [rsp+980h] [rbp+878h]
  const wchar_t *v466; // [rsp+988h] [rbp+880h]
  unsigned int *v467; // [rsp+990h] [rbp+888h]
  int v468; // [rsp+998h] [rbp+890h]
  int *v469; // [rsp+9A0h] [rbp+898h]
  int v470; // [rsp+9A8h] [rbp+8A0h]
  __int64 v471; // [rsp+9B0h] [rbp+8A8h]
  int v472; // [rsp+9B8h] [rbp+8B0h]
  const wchar_t *v473; // [rsp+9C0h] [rbp+8B8h]
  unsigned int *v474; // [rsp+9C8h] [rbp+8C0h]
  int v475; // [rsp+9D0h] [rbp+8C8h]
  int *v476; // [rsp+9D8h] [rbp+8D0h]
  int v477; // [rsp+9E0h] [rbp+8D8h]
  __int64 v478; // [rsp+9E8h] [rbp+8E0h]
  int v479; // [rsp+9F0h] [rbp+8E8h]
  const wchar_t *v480; // [rsp+9F8h] [rbp+8F0h]
  unsigned int *v481; // [rsp+A00h] [rbp+8F8h]
  int v482; // [rsp+A08h] [rbp+900h]
  int *v483; // [rsp+A10h] [rbp+908h]
  int v484; // [rsp+A18h] [rbp+910h]
  __int64 v485; // [rsp+A20h] [rbp+918h]
  int v486; // [rsp+A28h] [rbp+920h]
  const wchar_t *v487; // [rsp+A30h] [rbp+928h]
  unsigned int *v488; // [rsp+A38h] [rbp+930h]
  int v489; // [rsp+A40h] [rbp+938h]
  int *v490; // [rsp+A48h] [rbp+940h]
  int v491; // [rsp+A50h] [rbp+948h]
  __int64 v492; // [rsp+A58h] [rbp+950h]
  int v493; // [rsp+A60h] [rbp+958h]
  const wchar_t *v494; // [rsp+A68h] [rbp+960h]
  unsigned int *v495; // [rsp+A70h] [rbp+968h]
  int v496; // [rsp+A78h] [rbp+970h]
  int *v497; // [rsp+A80h] [rbp+978h]
  int v498; // [rsp+A88h] [rbp+980h]
  __int64 v499; // [rsp+A90h] [rbp+988h]
  int v500; // [rsp+A98h] [rbp+990h]
  const wchar_t *v501; // [rsp+AA0h] [rbp+998h]
  unsigned int *v502; // [rsp+AA8h] [rbp+9A0h]
  int v503; // [rsp+AB0h] [rbp+9A8h]
  int *v504; // [rsp+AB8h] [rbp+9B0h]
  int v505; // [rsp+AC0h] [rbp+9B8h]
  __int64 v506; // [rsp+AC8h] [rbp+9C0h]
  int v507; // [rsp+AD0h] [rbp+9C8h]
  const wchar_t *v508; // [rsp+AD8h] [rbp+9D0h]
  unsigned int *v509; // [rsp+AE0h] [rbp+9D8h]
  int v510; // [rsp+AE8h] [rbp+9E0h]
  int *v511; // [rsp+AF0h] [rbp+9E8h]
  int v512; // [rsp+AF8h] [rbp+9F0h]
  __int64 v513; // [rsp+B00h] [rbp+9F8h]
  int v514; // [rsp+B08h] [rbp+A00h]
  const wchar_t *v515; // [rsp+B10h] [rbp+A08h]
  unsigned int *v516; // [rsp+B18h] [rbp+A10h]
  int v517; // [rsp+B20h] [rbp+A18h]
  int *v518; // [rsp+B28h] [rbp+A20h]
  int v519; // [rsp+B30h] [rbp+A28h]
  __int64 v520; // [rsp+B38h] [rbp+A30h]
  int v521; // [rsp+B40h] [rbp+A38h]
  const wchar_t *v522; // [rsp+B48h] [rbp+A40h]
  unsigned int *v523; // [rsp+B50h] [rbp+A48h]
  int v524; // [rsp+B58h] [rbp+A50h]
  int *v525; // [rsp+B60h] [rbp+A58h]
  int v526; // [rsp+B68h] [rbp+A60h]
  __int64 v527; // [rsp+B70h] [rbp+A68h]
  int v528; // [rsp+B78h] [rbp+A70h]
  const wchar_t *v529; // [rsp+B80h] [rbp+A78h]
  unsigned int *v530; // [rsp+B88h] [rbp+A80h]
  int v531; // [rsp+B90h] [rbp+A88h]
  int *v532; // [rsp+B98h] [rbp+A90h]
  int v533; // [rsp+BA0h] [rbp+A98h]
  __int64 v534; // [rsp+BA8h] [rbp+AA0h]
  int v535; // [rsp+BB0h] [rbp+AA8h]
  const wchar_t *v536; // [rsp+BB8h] [rbp+AB0h]
  unsigned int *v537; // [rsp+BC0h] [rbp+AB8h]
  int v538; // [rsp+BC8h] [rbp+AC0h]
  int *v539; // [rsp+BD0h] [rbp+AC8h]
  int v540; // [rsp+BD8h] [rbp+AD0h]
  __int64 v541; // [rsp+BE0h] [rbp+AD8h]
  int v542; // [rsp+BE8h] [rbp+AE0h]
  __int64 v543; // [rsp+BF0h] [rbp+AE8h]
  __int128 v544; // [rsp+BF8h] [rbp+AF0h]
  __int128 v545; // [rsp+C08h] [rbp+B00h]
  _DWORD v546[64]; // [rsp+C18h] [rbp+B10h] BYREF
  WCHAR Path[264]; // [rsp+D18h] [rbp+C10h] BYREF

  v3 = (unsigned __int8 *)this + 2989;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &Dxgk_PowerManagementSupport, a3, this, *v3);
  }
  if ( !*v3 )
  {
    WdLogSingleEntry0(3LL, a2, a3);
    WdLogGlobalForLineNumber = 4766;
    return 0LL;
  }
  v235 = 0;
  v214 = -1;
  v177 = -1;
  v215 = 2000;
  v218 = 35000;
  v188 = 35000;
  v178 = 2000;
  v220 = 50000;
  LODWORD(v5) = 0;
  v191 = 50000;
  v6 = 0;
  v219 = 2000;
  v221 = 100000;
  v192 = 100000;
  v226 = 300000;
  v210 = 300000;
  v227 = 17000;
  v209 = 17000;
  v222 = 200;
  v185 = 200;
  v223 = 200;
  v189 = 200;
  v225 = 100;
  v224 = 100;
  v228 = 25000;
  v211 = 25000;
  v230 = 300;
  v172 = 300;
  v231 = 700;
  v171 = 700;
  v232 = 900;
  v170 = 900;
  v233 = 500;
  v169 = 500;
  v239 = 140000;
  v198 = 140000;
  v240 = 200000;
  v200 = 200000;
  v241 = 250000;
  v201 = 250000;
  v242 = 250000;
  v202 = 250000;
  v190 = 2000;
  v229 = 2000;
  v193 = 2000;
  v243 = 10000;
  v216 = 80;
  v186 = 80;
  v217 = 15000;
  v187 = 15000;
  v234 = 3;
  v184 = 3;
  v182 = 0;
  v236 = 0;
  v183 = 0;
  v237 = 80;
  v194 = 80;
  v238 = 80000;
  v196 = 80000;
  v7 = *((_DWORD *)this + 763) < 2400;
  v195 = 10000;
  v244 = 60000;
  v197 = 60000;
  v245 = 60000;
  v199 = 60000;
  v247 = 30000;
  v204 = 30000;
  v250 = 30000;
  v207 = 30000;
  v179 = 1;
  v168 = 1;
  v212 = 1;
  v180 = 1;
  v246 = 15000;
  v203 = 15000;
  v249 = 15000;
  v206 = 15000;
  v251 = 80000;
  v208 = 80000;
  v248 = 80;
  v205 = 80;
  v213 = 0;
  v181 = 0;
  if ( v7 )
  {
    QueryTable.Name = L"UseSelfRefreshVRAMInS3";
    QueryTable.Flags = 288;
    QueryTable.DefaultType = 67108868;
    QueryTable.EntryContext = &v168;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.DefaultData = &v179;
    QueryTable.DefaultLength = 4;
    v263 = 0LL;
    v264 = 0;
    v265 = 0LL;
    v266 = 0LL;
    v267 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Power", &QueryTable, 0LL, 0LL);
  }
  else
  {
    v168 = (*((_DWORD *)this + 629) & 0x1000) == 0;
  }
  v274.QueryRoutine = 0LL;
  v274.Name = L"EnableRuntimePowerManagement";
  v274.EntryContext = &v180;
  v274.DefaultData = &v212;
  v277 = L"DisableDevicePowerRequired";
  v278 = &v181;
  v280 = &v213;
  v284 = L"DefaultLatencyToleranceOther";
  v285 = &v177;
  v287 = &v214;
  v291 = L"DefaultExpectedResidency";
  v292 = &v178;
  v294 = &v215;
  v298 = L"DefaultLatencyToleranceIdle0";
  v299 = &v186;
  v301 = &v216;
  v305 = L"DefaultLatencyToleranceIdle1";
  v306 = &v187;
  v308 = &v217;
  v312 = L"DefaultLatencyToleranceNoContext";
  v313 = &v188;
  v315 = &v218;
  v319 = L"DefaultLatencyToleranceIdle0MonitorOff";
  v320 = &v190;
  v322 = &v219;
  v274.Flags = 288;
  v274.DefaultType = 67108868;
  v274.DefaultLength = 4;
  v275 = 0LL;
  v276 = 288;
  v279 = 67108868;
  v281 = 4;
  v282 = 0LL;
  v283 = 288;
  v286 = 67108868;
  v288 = 4;
  v289 = 0LL;
  v290 = 288;
  v293 = 67108868;
  v295 = 4;
  v296 = 0LL;
  v297 = 288;
  v300 = 67108868;
  v302 = 4;
  v303 = 0LL;
  v304 = 288;
  v307 = 67108868;
  v309 = 4;
  v310 = 0LL;
  v311 = 288;
  v314 = 67108868;
  v316 = 4;
  v317 = 0LL;
  v318 = 288;
  v321 = 67108868;
  v323 = 4;
  v324 = 0LL;
  v325 = 288;
  v326 = L"DefaultLatencyToleranceIdle1MonitorOff";
  v327 = &v191;
  v329 = &v220;
  v333 = L"DefaultLatencyToleranceNoContextMonitorOff";
  v334 = &v192;
  v336 = &v221;
  v340 = L"DefaultLatencyToleranceTimerPeriod";
  v341 = &v185;
  v343 = &v222;
  v347 = L"DefaultIdleThresholdIdle0";
  v348 = &v189;
  v350 = &v223;
  v354 = L"DefaultIdleThresholdIdle0MonitorOff";
  v355 = &v224;
  v357 = &v225;
  v361 = L"MonitorLatencyTolerance";
  v362 = &v210;
  v364 = &v226;
  v368 = L"MonitorRefreshLatencyTolerance";
  v369 = &v209;
  v371 = &v227;
  v375 = L"DefaultPowerNotRequiredTimeout";
  v376 = &v211;
  v378 = &v228;
  v328 = 67108868;
  v330 = 4;
  v331 = 0LL;
  v332 = 288;
  v335 = 67108868;
  v337 = 4;
  v338 = 0LL;
  v339 = 288;
  v342 = 67108868;
  v344 = 4;
  v345 = 0LL;
  v346 = 288;
  v349 = 67108868;
  v351 = 4;
  v352 = 0LL;
  v353 = 288;
  v356 = 67108868;
  v358 = 4;
  v359 = 0LL;
  v360 = 288;
  v363 = 67108868;
  v365 = 4;
  v366 = 0LL;
  v367 = 288;
  v370 = 67108868;
  v372 = 4;
  v373 = 0LL;
  v374 = 288;
  v377 = 67108868;
  v379 = 4;
  v380 = 0LL;
  v381 = 288;
  v384 = 67108868;
  v382 = L"DefaultActiveIdleThreshold";
  v383 = &v193;
  v385 = &v229;
  v389 = L"ulow";
  v390 = &v172;
  v392 = &v230;
  v396 = L"uhigh";
  v397 = &v171;
  v399 = &v231;
  v403 = L"uglitch";
  v404 = &v170;
  v406 = &v232;
  v410 = L"uideal";
  v411 = &v169;
  v413 = &v233;
  v417 = L"lowdebounce";
  v418 = &v184;
  v420 = &v234;
  v424 = L"EnablePODebounce";
  v425 = &v182;
  v427 = &v235;
  v431 = L"DisablePStateManagement";
  v432 = &v183;
  v434 = &v236;
  v386 = 4;
  v387 = 0LL;
  v388 = 288;
  v391 = 67108868;
  v393 = 4;
  v394 = 0LL;
  v395 = 288;
  v398 = 67108868;
  v400 = 4;
  v401 = 0LL;
  v402 = 288;
  v405 = 67108868;
  v407 = 4;
  v408 = 0LL;
  v409 = 288;
  v412 = 67108868;
  v414 = 4;
  v415 = 0LL;
  v416 = 288;
  v419 = 67108868;
  v421 = 4;
  v422 = 0LL;
  v423 = 288;
  v426 = 67108868;
  v428 = 4;
  v429 = 0LL;
  v430 = 288;
  v433 = 67108868;
  v435 = 4;
  v436 = 0LL;
  v437 = 288;
  v438 = L"DefaultD3TransitionLatencyActivelyUsed";
  v439 = &v194;
  v441 = &v237;
  v445 = L"DefaultD3TransitionLatencyIdleShortTime";
  v446 = &v196;
  v448 = &v238;
  v452 = L"DefaultD3TransitionLatencyIdleLongTime";
  v453 = &v198;
  v455 = &v239;
  v459 = L"DefaultD3TransitionLatencyIdleVeryLongTime";
  v460 = &v200;
  v462 = &v240;
  v466 = L"DefaultD3TransitionLatencyIdleNoContext";
  v467 = &v201;
  v469 = &v241;
  v473 = L"DefaultD3TransitionLatencyIdleMonitorOff";
  v474 = &v202;
  v476 = &v242;
  v480 = L"DefaultD3TransitionIdleShortTimeThreshold";
  v481 = &v195;
  v483 = &v243;
  v487 = L"DefaultD3TransitionIdleLongTimeThreshold";
  v488 = &v197;
  v490 = &v244;
  v494 = L"DefaultD3TransitionIdleVeryLongTimeThreshold";
  v440 = 67108868;
  v442 = 4;
  v443 = 0LL;
  v444 = 288;
  v447 = 67108868;
  v449 = 4;
  v450 = 0LL;
  v451 = 288;
  v454 = 67108868;
  v456 = 4;
  v457 = 0LL;
  v458 = 288;
  v461 = 67108868;
  v463 = 4;
  v464 = 0LL;
  v465 = 288;
  v468 = 67108868;
  v470 = 4;
  v471 = 0LL;
  v472 = 288;
  v475 = 67108868;
  v477 = 4;
  v478 = 0LL;
  v479 = 288;
  v482 = 67108868;
  v484 = 4;
  v485 = 0LL;
  v486 = 288;
  v489 = 67108868;
  v491 = 4;
  v492 = 0LL;
  v493 = 288;
  v496 = 67108868;
  v495 = &v199;
  v500 = 288;
  v497 = &v245;
  v503 = 67108868;
  v501 = L"DefaultLatencyToleranceMemory";
  v507 = 288;
  v502 = &v203;
  v504 = &v246;
  v508 = L"DefaultLatencyToleranceMemoryNoContext";
  v509 = &v204;
  v511 = &v247;
  v515 = L"DefaultMemoryRefreshLatencyToleranceActivelyUsed";
  v516 = &v205;
  v518 = &v248;
  v522 = L"DefaultMemoryRefreshLatencyToleranceIdleShortTime";
  v523 = &v206;
  v525 = &v249;
  v529 = L"DefaultMemoryRefreshLatencyToleranceNoContext";
  v530 = &v207;
  v532 = &v250;
  v536 = L"DefaultMemoryRefreshLatencyToleranceMonitorOff";
  v537 = &v208;
  v510 = 67108868;
  v514 = 288;
  v517 = 67108868;
  v521 = 288;
  v524 = 67108868;
  v528 = 288;
  v531 = 67108868;
  v535 = 288;
  v538 = 67108868;
  v539 = &v251;
  v498 = 4;
  v499 = 0LL;
  v505 = 4;
  v506 = 0LL;
  v512 = 4;
  v513 = 0LL;
  v519 = 4;
  v520 = 0LL;
  v526 = 4;
  v527 = 0LL;
  v533 = 4;
  v534 = 0LL;
  v540 = 4;
  v541 = 0LL;
  v542 = 0;
  v543 = 0LL;
  v544 = 0LL;
  v545 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v274, 0LL, 0LL);
  if ( *((int *)this + 763) < 2400 )
  {
    v9 = *((_QWORD *)this + 27);
    v255 = 0LL;
    if ( (int)DpiGetPnpRegistryKeyName(v9, 2, &v255) >= 0
      && (int)RtlStringCbCopyW((char *)Path, 0x208uLL, *(char **)(v255 + 8)) >= 0
      && (int)RtlStringCbCatW(Path, v10, (char *)L"\\DxgkSettings") >= 0 )
    {
      v268.QueryRoutine = 0LL;
      v268.Flags = 288;
      v268.Name = L"UseSelfRefreshVRAMInS3";
      v268.DefaultType = 67108868;
      v268.EntryContext = &v168;
      v268.DefaultLength = 4;
      v268.DefaultData = &v179;
      v269 = 0LL;
      v270 = 0;
      v271 = 0LL;
      v272 = 0LL;
      v273 = 0LL;
      RtlQueryRegistryValuesEx(0, Path, &v268, 0LL, 0LL);
    }
  }
  if ( !v180 )
  {
    return 0LL;
  }
  v11 = !v168;
  *((_BYTE *)this + 204) = v181 != 0;
  *((_BYTE *)this + 207) = !v11;
  v12 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
  v13 = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 28LL);
  if ( v13 < 0x5019 )
  {
    NumDifferentPhysicalAdapters = 1;
  }
  else
  {
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  }
  v166 = NumDifferentPhysicalAdapters;
  v15 = 0;
  v173 = 0;
  v16 = 0LL;
  while ( v15 < NumDifferentPhysicalAdapters )
  {
    v260.pOutputData = &v546[v16];
    memset(&v260, 0, 24);
    v260.Type = DXGKQAITYPE_NUMPOWERCOMPONENTS;
    *(_OWORD *)&v260.OutputDataSize = 0LL;
    v260.OutputDataSize = 4;
    if ( DXGADAPTER::IsDxgmms2(this) && v13 >= 0x5019 )
    {
      v260.InputDataSize = 4;
      v260.pInputData = &v173;
    }
    v19 = DXGADAPTER::DdiQueryAdapterInfo(v17, &v260, v18);
    v5 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, v19);
      WdLogGlobalForLineNumber = 4963;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DdiQueryAdapterInfo failed. Adapter: 0x%p Status: 0x%I64x",
        (__int64)this,
        v5,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v5;
    }
    v6 += v546[v173];
    v15 = v173 + 1;
    v173 = v15;
    v16 = v15;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    LODWORD(Environment) = v5;
    McTemplateK0pqq_EtwWriteTransfer(v12, &Dxgk_PowerManagementComponents, v8, this, Environment, v6);
  }
  if ( !v6 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 4978;
    return 0LL;
  }
  if ( v6 > 0xFFFF )
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 4984;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport returned invalid number of power components:0x%I64x",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v5) = -1073741811;
    goto LABEL_212;
  }
  *((_DWORD *)this + 854) = v6;
  v21 = 520LL * v6;
  if ( !is_mul_ok(v6, 0x208uLL) )
  {
    v21 = -1LL;
  }
  v22 = operator new[](v21, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 409) = v22;
  if ( !v22 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v23 = L"Adapter 0x%I64x: Out of memory allocating m_pPowerComponents";
    WdLogGlobalForLineNumber = 4994;
LABEL_36:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v23, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v5) = -1073741801;
    goto LABEL_212;
  }
  v24 = (PO_FX_DEVICE_V1 *)operator new[](312 * v6 + 160, 0x4B677844u, POOL_FLAG_PAGED);
  v26 = v24;
  if ( !v24 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v23 = L"Adapter 0x%I64x: Out of memory allocating pRegistrationInfo";
    WdLogGlobalForLineNumber = 5011;
    goto LABEL_36;
  }
  v24->Version = 3;
  v24->ComponentActiveConditionCallback = (PPO_FX_COMPONENT_ACTIVE_CONDITION_CALLBACK)2;
  v27 = 0;
  v24[1].Version = v6;
  *(_QWORD *)&v24->Components[0].Id.Data1 = DxgkPowerRuntimeDeviceDirectedPowerUpCallback;
  v24->Components[0].IdleStates = (PPO_FX_COMPONENT_IDLE_STATE)this;
  v256 = &v24[1].ComponentActiveConditionCallback + 7 * v6;
  *(_QWORD *)v24->Components[0].Id.Data4 = DxgkPowerRuntimeDeviceDirectedPowerDownCallback;
  v28 = 0;
  v174 = 0;
  v24->DevicePowerRequiredCallback = (PPO_FX_DEVICE_POWER_REQUIRED_CALLBACK)DxgkPowerRuntimeComponentIdleStateCallback;
  v24->ComponentIdleConditionCallback = (PPO_FX_COMPONENT_IDLE_CONDITION_CALLBACK)DxgkPowerRuntimeComponentActiveCallback;
  v24->ComponentIdleStateCallback = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)DxgkPowerRuntimeComponentIdleCallback;
  v24->DevicePowerNotRequiredCallback = (PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK)DxgkPowerRuntimeDevicePowerRequiredCallback;
  v24->PowerControlCallback = (PPO_FX_POWER_CONTROL_CALLBACK)DxgkPowerRuntimeDevicePowerNotRequiredCallback;
  v24->DeviceContext = DxgkPowerRuntimeControlCallback;
  v254 = &v24[2 * v6 + 1].ComponentActiveConditionCallback + 7 * v6;
  v29 = 0LL;
  memset(&v257, 0, sizeof(v257));
  v30 = 0;
  v257.Type = DXGKQAITYPE_POWERCOMPONENTINFO;
  v257.InputDataSize = 4;
  v257.OutputDataSize = 336;
  while ( 1 )
  {
    v167 = v30;
    v176 = v29;
    if ( (unsigned int)v29 >= NumDifferentPhysicalAdapters )
    {
      break;
    }
    v259 = v29;
    v31 = 0;
    *((_WORD *)this + v29 + 1644) = v28;
    while ( 1 )
    {
      v175 = v31;
      if ( v31 >= v546[v29] )
      {
        break;
      }
      v253 = 56LL * v28;
      v252 = v31 + v30;
      v257.pInputData = &v252;
      v32 = *((_QWORD *)this + 409);
      v258 = 520LL * v28;
      v257.pOutputData = (void *)(v32 + 8 + v258);
      v33 = DXGADAPTER::DdiQueryAdapterInfo(this, &v257, v25);
      v5 = v33;
      if ( v33 < 0 )
      {
        WdLogSingleEntry2(2LL, v28, v33);
        WdLogGlobalForLineNumber = 5078;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Miniport failed QueryAdapterInfo(DXGKQAITYPE_POWERCOMPONENTINFO). Component: 0x%I64x, Status: 0x%I64x",
          v28,
          v5,
          0LL,
          0LL,
          0LL);
        goto LABEL_211;
      }
      v34 = v258;
      v35 = v175;
      *(_DWORD *)(v258 + *((_QWORD *)this + 409)) = v28;
      *(_WORD *)(v34 + *((_QWORD *)this + 409) + 4) = v35;
      *(_WORD *)(v34 + *((_QWORD *)this + 409) + 6) = v176;
      v36 = v34 + *((_QWORD *)this + 409);
      v37 = v253;
      *(_DWORD *)((char *)&v26[1].DevicePowerRequiredCallback + v253 + 4) = *(_DWORD *)(v36 + 8);
      if ( (unsigned int)(*(_DWORD *)(v36 + 8) - 1) > 7 )
      {
        WdLogSingleEntry3(2LL, v28, *(unsigned int *)(v36 + 8), 0LL);
        v50 = *(unsigned int *)(v36 + 8);
        WdLogGlobalForLineNumber = 5092;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Miniport returned invalid number of F states for component:0x%I64x 0x%I64x",
          v28,
          v50,
          0LL,
          0LL,
          0LL);
        goto LABEL_103;
      }
      *(_OWORD *)((char *)&v26[1].ComponentActiveConditionCallback + v37) = *(_OWORD *)(v36 + 220);
      *(_BYTE *)(v36 + 275) = 0;
      v38 = *(_DWORD *)(v36 + 216);
      if ( v38 >= 0x20 )
      {
        WdLogSingleEntry2(2LL, v28, 2LL);
        WdLogGlobalForLineNumber = 5106;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Reserved flags are not zero. Component:0x%I64x",
          v28,
          2LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_103;
      }
      v39 = v37;
      if ( (v38 & 4) != 0 )
      {
        *(PPO_FX_COMPONENT_IDLE_STATE_CALLBACK *)((char *)&v26[1].ComponentIdleStateCallback + v37) = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)(*(unsigned __int64 *)((char *)&v26[1].ComponentIdleStateCallback + v37) | 1);
      }
      if ( !v182 )
      {
        *(PPO_FX_COMPONENT_IDLE_STATE_CALLBACK *)((char *)&v26[1].ComponentIdleStateCallback + v37) = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)(*(unsigned __int64 *)((char *)&v26[1].ComponentIdleStateCallback + v37) | 2);
      }
      if ( (*(_DWORD *)(v36 + 216) & 0x10) != 0 )
      {
        if ( ((*(_DWORD *)(v36 + 208) - 3) & 0xFFFFFFFB) != 0 )
        {
          WdLogSingleEntry1(2LL, v28);
          v40 = L"Power component ActiveInD3 flag can only be used with DXGK_POWER_COMPONENT_MEMORY and DXGK_POWER_COMPONE"
                 "NT_SHARED. Component:0x%I64x";
          WdLogGlobalForLineNumber = 5125;
          goto LABEL_56;
        }
        if ( *(_DWORD *)(v36 + 8) != 2 )
        {
          WdLogSingleEntry1(2LL, v28);
          v40 = L"F state count must be 2 when the ActiveInD3 flag is set. Component:0x%I64x";
          WdLogGlobalForLineNumber = 5131;
          goto LABEL_56;
        }
        if ( *(_QWORD *)(v36 + 40) )
        {
          WdLogSingleEntry1(2LL, v28);
          v40 = L"TransitionLatency for the F1 state must be 0 when the ActiveInD3 flag is set. Component:0x%I64x";
          WdLogGlobalForLineNumber = 5137;
          goto LABEL_56;
        }
        if ( *(_DWORD *)(v36 + 276) )
        {
          WdLogSingleEntry1(2LL, v28);
          v40 = L"Provider count must be 0 when the ActiveInD3 flag is set. Component:0x%I64x";
          WdLogGlobalForLineNumber = 5143;
LABEL_56:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v40, v28, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_57;
        }
      }
      else if ( *(_DWORD *)(v36 + 276) > 0x10u )
      {
        WdLogSingleEntry2(2LL, v28, 3LL);
        WdLogGlobalForLineNumber = 5151;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid component ProviderCount. Component:0x%I64x",
          v28,
          3LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_57;
      }
      v41 = *(_DWORD *)(v36 + 208);
      if ( v41 == 4 )
      {
        if ( *((_DWORD *)this + 856) != -1 )
        {
          WdLogSingleEntry1(2LL, v28);
          v40 = L"DXGK_POWER_COMPONENT_MEMORY_REFRESH component is defined second time. Component:0x%I64x";
          WdLogGlobalForLineNumber = 5191;
          goto LABEL_56;
        }
        *((_DWORD *)this + 856) = v28;
      }
      else if ( v41 == 6 )
      {
        if ( *((_DWORD *)this + 855) == -1 )
        {
          *((_DWORD *)this + 855) = v28;
          *((_QWORD *)this + 454) = *((_QWORD *)this + 409) + 520LL * v28;
          if ( *(_DWORD *)(v36 + 8) == 2 )
          {
            *((_BYTE *)this + 3712) = 1;
          }
          else if ( *(_DWORD *)(v36 + 8) > 2u )
          {
            WdLogSingleEntry1(2LL, v28);
            v40 = L"F state count for the DXGK_POWER_COMPONENT_D3_TRANSITION component must be 1 or 2. Component:0x%I64x";
            WdLogGlobalForLineNumber = 5181;
            goto LABEL_56;
          }
        }
        else
        {
          WdLogSingleEntry1(3LL, v28);
          WdLogGlobalForLineNumber = 5165;
        }
      }
      v42 = v254;
      *(_DWORD *)((char *)&v26[1].PowerControlCallback + v39) = *(_DWORD *)(v36 + 276);
      memmove(v42, (const void *)(v36 + 280), 4LL * *(unsigned int *)(v36 + 276));
      v43 = (char *)v254;
      v44 = (PO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK *)v256;
      *(PVOID *)((char *)&v26[1].DeviceContext + v39) = v254;
      v45 = *(unsigned int *)(v36 + 276);
      *(PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK *)((char *)&v26[1].DevicePowerNotRequiredCallback + v39) = v44;
      v25 = 0LL;
      v254 = &v43[4 * v45];
      while ( (unsigned int)v25 < *(_DWORD *)(v36 + 8) )
      {
        *(_QWORD *)v44 = *(_QWORD *)(v36 + 24LL * (unsigned int)v25 + 16);
        *((_QWORD *)v44 + 1) = *(_QWORD *)(v36 + 24LL * (unsigned int)v25 + 24);
        *((_DWORD *)v44 + 4) = *(_DWORD *)(v36 + 24LL * (unsigned int)v25 + 32);
        if ( *(_QWORD *)(v36 + 24LL * (unsigned int)v25 + 16) == -1LL )
        {
          *(_QWORD *)v44 = -1LL;
        }
        if ( *(_QWORD *)(v36 + 24LL * (unsigned int)v25 + 24) == -1LL )
        {
          *((_QWORD *)v44 + 1) = -1LL;
        }
        if ( *(_DWORD *)(v36 + 24LL * (unsigned int)v25 + 32) == -1 )
        {
          *((_DWORD *)v44 + 4) = -1;
        }
        if ( (_DWORD)v25 )
        {
          v46 = *(_DWORD *)(v36 + 24LL * (unsigned int)v25 + 32);
          if ( v46 != -1 )
          {
            v47 = *(_DWORD *)(v36 + 24 * ((unsigned int)(v25 - 1) + 1LL) + 8);
            if ( v47 != -1 && v46 > v47 )
            {
              WdLogSingleEntry2(2LL, v28, 5LL);
              WdLogGlobalForLineNumber = 5255;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"NominalPower must be decreasing for higher F states. Component:0x%I64x",
                v28,
                5LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_57;
            }
          }
          v48 = *(_QWORD *)(v36 + 24LL * (unsigned int)v25 + 16);
          if ( v48 != -1LL )
          {
            v49 = *(_QWORD *)(v36 + 24LL * (unsigned int)(v25 - 1) + 16);
            if ( v49 != -1LL && v48 < v49 )
            {
              WdLogSingleEntry2(2LL, v28, 6LL);
              WdLogGlobalForLineNumber = 5263;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"TransitionLatency must be increasing for higher F states. Component:0x%I64x",
                v28,
                6LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_57;
            }
          }
        }
        else
        {
          if ( ((*(_QWORD *)(v36 + 16) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0
            || ((*(_QWORD *)(v36 + 24) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            WdLogSingleEntry2(2LL, v28, 3LL);
            WdLogGlobalForLineNumber = 5238;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"TransitionLatency and ResidencyRequirement must be zero for the F0 state. Component:0x%I64x",
              v28,
              3LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_57;
          }
          if ( !*(_DWORD *)(v36 + 32) )
          {
            WdLogSingleEntry2(2LL, v28, 4LL);
            WdLogGlobalForLineNumber = 5244;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"NominalPower must not be zero for the F0 state. Component:0x%I64x",
              v28,
              4LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_57;
          }
        }
        v44 = (PO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK *)((char *)v44 + 24);
        v256 = (PPO_FX_COMPONENT_ACTIVE_CONDITION_CALLBACK *)v44;
        v25 = (unsigned int)(v25 + 1);
      }
      v11 = *(_DWORD *)(v36 + 208) == 0;
      v27 = v174;
      if ( v11 )
      {
        v27 = ++v174;
      }
      v30 = v167;
      v31 = v175 + 1;
      v29 = v259;
      ++v28;
    }
    NumDifferentPhysicalAdapters = v166;
    v29 = (unsigned int)(v176 + 1);
    v30 += 0x10000;
  }
  if ( *((_DWORD *)this + 856) == -1 && !*((_BYTE *)this + 3712) )
  {
    *((_QWORD *)this + 454) = 0LL;
  }
  if ( *((int *)this + 763) < 1300 || !v27 || v183 )
  {
LABEL_151:
    v86 = (ADAPTER_RENDER *)*((_QWORD *)this + 397);
    *((_DWORD *)this + 926) = v185;
    if ( v86 )
    {
      v87 = ADAPTER_RENDER::InitializePowerManagement(v86);
      v5 = v87;
      if ( v87 < 0 )
      {
        v88 = 7LL;
        WdLogSingleEntry2(2LL, v87, 7LL);
        v89 = L"InitializePowerManagement failed for render adapter:0x%I64x";
        WdLogGlobalForLineNumber = 5472;
LABEL_210:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v89, v5, v88, 0LL, 0LL, 0LL);
        goto LABEL_211;
      }
    }
    v90 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 396);
    if ( v90 )
    {
      v91 = ADAPTER_DISPLAY::InitializePowerManagement(v90);
      v5 = v91;
      if ( v91 < 0 )
      {
        v88 = 8LL;
        WdLogSingleEntry2(2LL, v91, 8LL);
        v89 = L"InitializePowerManagement failed for display adapter:0x%I64x";
        WdLogGlobalForLineNumber = 5482;
        goto LABEL_210;
      }
    }
    v92 = PoFxRegisterDevice(*((PDEVICE_OBJECT *)this + 27), v26, (POHANDLE *)this + 410);
    v5 = v92;
    if ( v92 < 0 )
    {
      WdLogSingleEntry1(2LL, v92);
      WdLogGlobalForLineNumber = 5490;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"PoFxRegisterDevice failed with status:0x%I64x",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_211;
    }
    KeInitializeEvent((PRKEVENT)((char *)this + 3440), SynchronizationEvent, 0);
    *((_QWORD *)this + 466) = (char *)this + 3720;
    *((_QWORD *)this + 465) = (char *)this + 3720;
    *((_BYTE *)this + 3708) = 0;
    TimeIncrement = KeQueryTimeIncrement();
    v94 = v186;
    v95 = TimeIncrement;
    *((_QWORD *)this + 436) = 0LL;
    *((_QWORD *)this + 438) = 0LL;
    *((_QWORD *)this + 442) = 0LL;
    *((_QWORD *)this + 444) = 0LL;
    *((_QWORD *)this + 433) = 10 * v94;
    v96 = v188;
    *((_QWORD *)this + 435) = 10LL * v187;
    v97 = 10000LL * v189;
    *((_QWORD *)this + 437) = 10 * v96;
    v98 = (unsigned int)(v97 / v95);
    v99 = v190;
    *((_QWORD *)this + 434) = v98;
    *((_QWORD *)this + 440) = v98;
    v100 = 5 * v99;
    v101 = v191;
    *((_QWORD *)this + 439) = 2 * v100;
    v102 = 5 * v101;
    v103 = v192;
    *((_QWORD *)this + 441) = 2 * v102;
    v104 = 5 * v103;
    v105 = v193;
    *((_QWORD *)this + 443) = 2 * v104;
    *((_QWORD *)this + 445) = (char *)this + 3464;
    v106 = 5 * v105;
    v107 = v194;
    *((_QWORD *)this + 477) = 2 * v106;
    v108 = 10000LL * v195;
    *((_QWORD *)this + 446) = 10 * v107;
    v109 = v196;
    *((_QWORD *)this + 447) = (unsigned int)(v108 / v95);
    v110 = 10000LL * v197;
    *((_QWORD *)this + 448) = 10 * v109;
    v111 = v198;
    *((_QWORD *)this + 449) = (unsigned int)(v110 / v95);
    v112 = 5 * v111;
    v113 = 10000LL * v199;
    *((_QWORD *)this + 450) = 2 * v112;
    v114 = v113;
    v115 = v200;
    *((_QWORD *)this + 451) = (unsigned int)(v114 / v95);
    *((_QWORD *)this + 453) = 0LL;
    v165 = 0;
    v116 = 5 * v115;
    v117 = v201;
    *((_QWORD *)this + 452) = 2 * v116;
    v118 = 5 * v117;
    v119 = v202;
    *((_QWORD *)this + 455) = 2 * v118;
    v120 = 5 * v119;
    v121 = v203;
    *((_QWORD *)this + 456) = 2 * v120;
    v122 = 5 * v121;
    v123 = v204;
    *((_QWORD *)this + 457) = 2 * v122;
    v124 = 5 * v123;
    v125 = v205;
    *((_QWORD *)this + 458) = 2 * v124;
    v126 = 5 * v125;
    v127 = v206;
    *((_QWORD *)this + 459) = 2 * v126;
    v128 = 5 * v127;
    v129 = v207;
    *((_QWORD *)this + 460) = 2 * v128;
    v130 = 5 * v129;
    v131 = v208;
    *((_QWORD *)this + 461) = 2 * v130;
    *((_QWORD *)this + 462) = 10 * v131;
    *((_QWORD *)this + 471) = (char *)this + 3760;
    *((_QWORD *)this + 470) = (char *)this + 3760;
    KeInitializeSpinLock((PKSPIN_LOCK)this + 476);
    v132 = 0LL;
    v167 = 0;
    while ( 1 )
    {
      v133 = *((_QWORD *)this + 409);
      v134 = 520 * v132;
      v135 = 520 * v132 + v133;
      *(_BYTE *)(v135 + 356) = 1;
      v136 = (DXGADAPTER *)(v135 + 424);
      *(_OWORD *)(v135 + 424) = 0LL;
      v137 = *(_DWORD *)(v135 + 208);
      if ( !v137 )
      {
        *(_BYTE *)(v135 + 357) = 1;
        v148 = (DXGADAPTER **)*((_QWORD *)this + 475);
        if ( *v148 != (DXGADAPTER *)((char *)this + 3792) )
        {
LABEL_207:
          __fastfail(3u);
        }
        *(_QWORD *)(v135 + 432) = v148;
        *(_QWORD *)v136 = (char *)this + 3792;
        *v148 = v136;
        v149 = 0LL;
        *((_QWORD *)this + 475) = v136;
        v150 = *(_DWORD *)(v135 + 8);
        if ( v150 > 1 )
        {
          v151 = (unsigned __int64 *)(v135 + 40);
          v152 = v150 - 1;
          do
          {
            v153 = *v151;
            v151 += 3;
            if ( v149 >= v153 )
            {
              v153 = v149;
            }
            v149 = v153;
            --v152;
          }
          while ( v152 );
        }
        *(_DWORD *)(v135 + 388) = 1;
        for ( i = 0; ; ++i )
        {
          if ( i >= 2 )
          {
            goto LABEL_190;
          }
          if ( *((_QWORD *)this + 2 * i + 433) >= v149 )
          {
            break;
          }
        }
        *(_DWORD *)(v135 + 388) = i;
LABEL_190:
        v155 = *(_DWORD *)(v135 + 4);
        *(_DWORD *)(v135 + 384) = 2;
        DXGADAPTER::SetPowerComponentLatencyCB(this, v155, *(_QWORD *)(*((_QWORD *)this + 445) + 32LL));
        ++*((_DWORD *)this + 858);
        goto LABEL_191;
      }
      v138 = v137 - 1;
      if ( !v138 )
      {
        break;
      }
      v139 = v138 - 1;
      if ( !v139 )
      {
        v147 = v209;
LABEL_178:
        v144 = *(_DWORD *)(v135 + 4);
        v145 = 10 * v147;
        v143 = this;
LABEL_169:
        DXGADAPTER::SetPowerComponentLatencyCB(v143, v144, v145);
        goto LABEL_191;
      }
      v140 = v139 - 1;
      if ( !v140 )
      {
        v146 = (DXGADAPTER **)*((_QWORD *)this + 473);
        if ( *v146 != (DXGADAPTER *)((char *)this + 3776) )
        {
          goto LABEL_207;
        }
        *(_QWORD *)v136 = (char *)this + 3776;
        *(_QWORD *)(v135 + 432) = v146;
        *v146 = v136;
        *((_QWORD *)this + 473) = v136;
        if ( (*(_DWORD *)(v135 + 216) & 0x10) != 0 )
        {
          *(_BYTE *)(v135 + 360) = 1;
        }
        goto LABEL_191;
      }
      v141 = v140 - 1;
      if ( v141 )
      {
        v142 = v141 - 2;
        if ( v142 )
        {
          if ( v142 == 1 )
          {
            v165 = 1;
            if ( (*(_DWORD *)(v135 + 216) & 0x10) != 0 )
            {
              *(_BYTE *)(v135 + 360) = 1;
              *(_BYTE *)(v135 + 356) = 0;
              *(_DWORD *)(v135 + 344) = 1;
            }
            goto LABEL_191;
          }
          v143 = this;
          v144 = *(_DWORD *)(v135 + 4);
          if ( v177 == -1 )
          {
            v145 = -1LL;
          }
          else
          {
            v145 = 10LL * v177;
          }
          goto LABEL_169;
        }
      }
LABEL_191:
      if ( v178 == -1 )
      {
        v156 = -1LL;
      }
      else
      {
        v156 = 10000LL * v178;
      }
      DXGADAPTER::SetPowerComponentResidencyCB(this, *(_DWORD *)(v135 + 4), v156);
      KeInitializeSpinLock((PKSPIN_LOCK)(v135 + 504));
      if ( *(_DWORD *)(v135 + 8) <= 1u || (v157 = *(_QWORD *)(v135 + 48), v157 == -1) )
      {
        v158 = *((_QWORD *)this + 477);
      }
      else
      {
        v158 = *((_QWORD *)this + 477);
        if ( v157 > v158 )
        {
          v158 = *(_QWORD *)(v135 + 48);
        }
      }
      *(_QWORD *)(v134 + v133 + 496) = v158;
      v132 = v167 + 1;
      v167 = v132;
      if ( (unsigned int)v132 >= v6 )
      {
        DXGADAPTER::UpdateLatencyTolerances(this);
        PoFxSetDeviceIdleTimeout(*((POHANDLE *)this + 410), 10LL * v211);
        if ( *((_DWORD *)this + 105) == 1297040209 && *((_DWORD *)this + 696) == 4608 )
        {
          KeInitializeEvent((PRKEVENT)this + 165, SynchronizationEvent, 0);
          KeInitializeEvent((PRKEVENT)this + 166, SynchronizationEvent, 0);
          KeInitializeEvent((PRKEVENT)this + 167, SynchronizationEvent, 0);
          KeInitializeSpinLock((PKSPIN_LOCK)this + 504);
          *((_QWORD *)this + 507) = (char *)this + 4048;
          *((_QWORD *)this + 506) = (char *)this + 4048;
          InitializeSListHead((PSLIST_HEADER)this + 254);
          v159 = 0LL;
          v88 = 8LL;
          v160 = 8LL;
          do
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)this + 254, (PSLIST_ENTRY)((char *)this + v159 + 4096));
            v159 += 32LL;
            --v160;
          }
          while ( v160 );
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v161 = PsCreateSystemThread(
                   (PHANDLE)this + 510,
                   0x1FFFFFu,
                   &ObjectAttributes,
                   0LL,
                   0LL,
                   (PKSTART_ROUTINE)DXGADAPTER::PowerRuntimeComponentIdleStateCallbackThread,
                   this);
          v5 = v161;
          if ( v161 < 0 )
          {
            WdLogSingleEntry2(2LL, v161, 8LL);
            v89 = L"InitializePowerManagement failed to create worker thread for display adapter:0x%I64x";
            WdLogGlobalForLineNumber = 5742;
            goto LABEL_210;
          }
        }
        v162 = DpiEnablePowerManagement(*((_QWORD *)this + 27), *((_QWORD *)this + 410), v165);
        v5 = v162;
        if ( v162 < 0 )
        {
          DXGADAPTER::DestroySerializeFStateTransitWorker(this);
          v88 = 9LL;
          WdLogSingleEntry2(2LL, v5, 9LL);
          v89 = L"Port power management enable failed:0x%I64x";
          WdLogGlobalForLineNumber = 5757;
          goto LABEL_210;
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
        return 0LL;
      }
    }
    v147 = v210;
    goto LABEL_178;
  }
  if ( v172 > 0x3E8 || v171 > 0x3E8 || v170 > 0x3E8 || v169 > 0x3E8 || v172 >= v169 || v169 >= v171 || v171 >= v170 )
  {
    WdLogSingleEntry4(2LL, v172, v171, v170, v169);
    WdLogGlobalForLineNumber = 5312;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"P-State engine regkey validation error - low: 0x%I64x high: 0x%I64x glitch: 0x%I64x ideal: 0x%I64x",
      v172,
      v171,
      v170,
      v169,
      0LL);
    goto LABEL_57;
  }
  v51 = 248LL * v27;
  v257.Type = DXGKQAITYPE_POWERCOMPONENTPSTATEINFO;
  v257.OutputDataSize = 136;
  if ( !is_mul_ok(v27, 0xF8uLL) )
  {
    v51 = -1LL;
  }
  v52 = operator new[](v51, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 559) = v52;
  *((_DWORD *)this + 1120) = v27;
  if ( !v52 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    WdLogGlobalForLineNumber = 5328;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x: Out of memory allocating m_NodePStateData",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v5) = -1073741801;
    goto LABEL_211;
  }
  v53 = 0;
  for ( j = 0LL; v53 < *((_DWORD *)this + 854); ++v53 )
  {
    v55 = *((_QWORD *)this + 409);
    v56 = 520LL * v53;
    if ( !*(_DWORD *)(v56 + v55 + 208) )
    {
      *(_QWORD *)(v56 + v55 + 512) = *((_QWORD *)this + 559) + 248LL * (unsigned int)j;
      j = (unsigned int)(j + 1);
    }
  }
  v57 = 0;
  *((_DWORD *)this + 1172) = v170;
  v58 = 0;
  *((_DWORD *)this + 1173) = v171;
  *((_DWORD *)this + 1174) = v172;
  *((_DWORD *)this + 1175) = v169;
  *((_DWORD *)this + 1176) = v184;
  v59 = 0;
  while ( 1 )
  {
    v166 = v57;
    if ( v59 >= v6 )
    {
      break;
    }
    v60 = *(_QWORD *)(520LL * v58 + *((_QWORD *)this + 409) + 512);
    if ( v60 )
    {
      v257.pOutputData = *(void **)(520LL * v58 + *((_QWORD *)this + 409) + 512);
      v257.pInputData = &v166;
      v61 = DXGADAPTER::DdiQueryAdapterInfo(this, &v257, j);
      v64 = v61;
      if ( v61 < 0 )
      {
        v66 = WdLogNewEntry5_WdTrace(v63, v62);
        *(_QWORD *)(v66 + 24) = v166;
        v67 = 0;
        *(_QWORD *)(v66 + 32) = v64;
        for ( WdLogGlobalForLineNumber = 5378; v67 < *((_DWORD *)this + 854); ++v67 )
        {
          v68 = 520LL * v67;
          v69 = *((_QWORD *)this + 409);
          if ( !*(_DWORD *)(v68 + v69 + 208) )
          {
            *(_QWORD *)(v68 + v69 + 512) = 0LL;
          }
        }
        v70 = (void *)*((_QWORD *)this + 559);
        *((_DWORD *)this + 1120) = 0;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v70);
        *((_QWORD *)this + 559) = 0LL;
        break;
      }
      v65 = v166;
      *(_QWORD *)(v60 + 136) = this;
      *(_DWORD *)(v60 + 144) = v65;
      *(_QWORD *)(v60 + 152) = v60;
      KeInitializeSpinLock((PKSPIN_LOCK)(v60 + 160));
      *(_DWORD *)(v60 + 244) = -1;
      *(_BYTE *)(v60 + 240) = 0;
      v57 = v166;
    }
    v59 = ++v57;
    v58 = v57;
  }
  v71 = *((_DWORD *)this + 1120);
  v72 = 0;
  v167 = v71;
LABEL_138:
  if ( v72 >= v71 )
  {
    goto LABEL_151;
  }
  v73 = *((_QWORD *)this + 559);
  v74 = v72;
  v75 = 248LL * v72;
  v76 = *(_DWORD *)(v75 + v73);
  v77 = *(unsigned int *)(v75 + v73 + 144);
  if ( v76 > 0x20 )
  {
    v85 = *(unsigned int *)(v75 + v73 + 144);
    WdLogSingleEntry1(2LL, v85);
    WdLogGlobalForLineNumber = 5433;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"P-State StateCount cannot be larger than DXGK_MAX_P_STATES. Component:0x%I64x",
      v85,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_57;
  }
  for ( k = 0; ; ++k )
  {
    if ( k >= v76 )
    {
      v71 = v167;
      ++v72;
      goto LABEL_138;
    }
    v79 = 62 * v74;
    v80 = k;
    v81 = *(_DWORD *)(v73 + 4 * (k + v79) + 4);
    if ( !v81 )
    {
      v84 = *(unsigned int *)(v75 + v73 + 144);
      WdLogSingleEntry2(2LL, v77, k);
      WdLogGlobalForLineNumber = 5446;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"P-State cannot specify 0 operating frequency. Component:0x%I64x, P-State:0x%I64x",
        v84,
        v80,
        0LL,
        0LL,
        0LL);
LABEL_57:
      LODWORD(v5) = -1073741811;
      goto LABEL_211;
    }
    if ( k )
    {
      v82 = k - 1;
      if ( v81 > *(_DWORD *)(v73 + 4 * (v79 + v82) + 4) )
      {
        break;
      }
    }
    v74 = v72;
  }
  v83 = *(unsigned int *)(v75 + v73 + 144);
  WdLogSingleEntry3(2LL, v77, k, k - 1);
  WdLogGlobalForLineNumber = 5456;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"P-States must have monotonically decreasing operating frequency. Component:0x%I64x, P-State1:0x%I64x, P-State2:0x%I64x",
    v83,
    v80,
    v82,
    0LL,
    0LL);
LABEL_103:
  LODWORD(v5) = -1073741811;
LABEL_211:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
LABEL_212:
  v163 = (POHANDLE)*((_QWORD *)this + 410);
  if ( v163 )
  {
    PoFxUnregisterDevice(v163);
    *((_QWORD *)this + 410) = 0LL;
  }
  return (unsigned int)v5;
}
