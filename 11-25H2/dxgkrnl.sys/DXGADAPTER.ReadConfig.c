/*
 * XREFs of ?ReadConfig@DXGADAPTER@@AEAAXPEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 */

void __fastcall DXGADAPTER::ReadConfig(DXGADAPTER *this, struct _DXGK_ADAPTER_CAPS *a2)
{
  bool v4; // zf
  bool v5; // al
  bool v6; // al
  bool v7; // al
  bool v8; // al
  bool v9; // al
  bool v10; // al
  bool v11; // al
  char v12; // al
  bool v13; // al
  char v14; // al
  bool v15; // cf
  int v16; // eax
  bool v17; // al
  bool v18; // al
  bool v19; // al
  bool v20; // al
  char v21; // al
  char v22; // dl
  int v23; // r8d
  char v24; // al
  int v25; // eax
  bool v26; // al
  int v27; // eax
  char v28; // dl
  _DWORD *v29; // rcx
  _DWORD *v30; // r8
  char v31; // al
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v33; // [rsp+34h] [rbp-CCh] BYREF
  int v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  int v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h] BYREF
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+54h] [rbp-ACh] BYREF
  int v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+5Ch] [rbp-A4h] BYREF
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+64h] [rbp-9Ch] BYREF
  int v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+6Ch] [rbp-94h] BYREF
  int v48; // [rsp+70h] [rbp-90h] BYREF
  int v49; // [rsp+74h] [rbp-8Ch] BYREF
  int v50; // [rsp+78h] [rbp-88h] BYREF
  int v51; // [rsp+7Ch] [rbp-84h] BYREF
  int v52; // [rsp+80h] [rbp-80h] BYREF
  int v53; // [rsp+84h] [rbp-7Ch] BYREF
  int v54; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+8Ch] [rbp-74h] BYREF
  int v56; // [rsp+90h] [rbp-70h] BYREF
  int v57; // [rsp+94h] [rbp-6Ch] BYREF
  int v58; // [rsp+98h] [rbp-68h] BYREF
  int v59; // [rsp+9Ch] [rbp-64h] BYREF
  int v60; // [rsp+A0h] [rbp-60h] BYREF
  int v61; // [rsp+A4h] [rbp-5Ch] BYREF
  int v62; // [rsp+A8h] [rbp-58h] BYREF
  int v63; // [rsp+ACh] [rbp-54h] BYREF
  int v64; // [rsp+B0h] [rbp-50h] BYREF
  int v65; // [rsp+B4h] [rbp-4Ch] BYREF
  int v66; // [rsp+B8h] [rbp-48h] BYREF
  int v67; // [rsp+BCh] [rbp-44h] BYREF
  int v68; // [rsp+C0h] [rbp-40h] BYREF
  int v69; // [rsp+C4h] [rbp-3Ch] BYREF
  int v70; // [rsp+C8h] [rbp-38h] BYREF
  int v71; // [rsp+CCh] [rbp-34h] BYREF
  int v72; // [rsp+D0h] [rbp-30h] BYREF
  int v73; // [rsp+D4h] [rbp-2Ch] BYREF
  int v74; // [rsp+D8h] [rbp-28h] BYREF
  int v75; // [rsp+DCh] [rbp-24h] BYREF
  int v76; // [rsp+E0h] [rbp-20h] BYREF
  int v77; // [rsp+E4h] [rbp-1Ch] BYREF
  int v78; // [rsp+E8h] [rbp-18h] BYREF
  int v79; // [rsp+ECh] [rbp-14h] BYREF
  int v80; // [rsp+F0h] [rbp-10h] BYREF
  int v81; // [rsp+F4h] [rbp-Ch] BYREF
  int v82; // [rsp+F8h] [rbp-8h] BYREF
  int v83; // [rsp+FCh] [rbp-4h] BYREF
  int v84; // [rsp+100h] [rbp+0h] BYREF
  int v85; // [rsp+104h] [rbp+4h] BYREF
  int v86; // [rsp+108h] [rbp+8h] BYREF
  int v87; // [rsp+10Ch] [rbp+Ch] BYREF
  int v88; // [rsp+110h] [rbp+10h] BYREF
  int v89; // [rsp+114h] [rbp+14h] BYREF
  int v90; // [rsp+118h] [rbp+18h] BYREF
  int v91; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v92; // [rsp+120h] [rbp+20h] BYREF
  int v93; // [rsp+124h] [rbp+24h] BYREF
  int v94; // [rsp+128h] [rbp+28h] BYREF
  int v95; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v96; // [rsp+130h] [rbp+30h] BYREF
  int v97; // [rsp+134h] [rbp+34h] BYREF
  int v98; // [rsp+138h] [rbp+38h] BYREF
  int v99; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v100; // [rsp+140h] [rbp+40h] BYREF
  int v101; // [rsp+144h] [rbp+44h] BYREF
  int v102; // [rsp+148h] [rbp+48h] BYREF
  int v103; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v104; // [rsp+150h] [rbp+50h] BYREF
  int v105; // [rsp+154h] [rbp+54h] BYREF
  int v106; // [rsp+158h] [rbp+58h] BYREF
  int v107; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v108; // [rsp+160h] [rbp+60h] BYREF
  int v109; // [rsp+164h] [rbp+64h] BYREF
  int v110; // [rsp+168h] [rbp+68h] BYREF
  int v111; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v112; // [rsp+170h] [rbp+70h] BYREF
  int v113; // [rsp+174h] [rbp+74h] BYREF
  int v114; // [rsp+178h] [rbp+78h] BYREF
  int v115; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v116; // [rsp+180h] [rbp+80h] BYREF
  int v117; // [rsp+184h] [rbp+84h] BYREF
  int v118; // [rsp+188h] [rbp+88h] BYREF
  int v119; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v120; // [rsp+190h] [rbp+90h] BYREF
  int v121; // [rsp+194h] [rbp+94h] BYREF
  __int64 v122; // [rsp+198h] [rbp+98h] BYREF
  __int64 v123; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v124; // [rsp+1A8h] [rbp+A8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v126; // [rsp+1E8h] [rbp+E8h]
  int v127; // [rsp+1F0h] [rbp+F0h]
  const wchar_t *v128; // [rsp+1F8h] [rbp+F8h]
  int *v129; // [rsp+200h] [rbp+100h]
  int v130; // [rsp+208h] [rbp+108h]
  int *v131; // [rsp+210h] [rbp+110h]
  int v132; // [rsp+218h] [rbp+118h]
  __int64 v133; // [rsp+220h] [rbp+120h]
  int v134; // [rsp+228h] [rbp+128h]
  const wchar_t *v135; // [rsp+230h] [rbp+130h]
  int *v136; // [rsp+238h] [rbp+138h]
  int v137; // [rsp+240h] [rbp+140h]
  int *v138; // [rsp+248h] [rbp+148h]
  int v139; // [rsp+250h] [rbp+150h]
  __int64 v140; // [rsp+258h] [rbp+158h]
  int v141; // [rsp+260h] [rbp+160h]
  const wchar_t *v142; // [rsp+268h] [rbp+168h]
  __int64 *v143; // [rsp+270h] [rbp+170h]
  int v144; // [rsp+278h] [rbp+178h]
  __int64 *v145; // [rsp+280h] [rbp+180h]
  int v146; // [rsp+288h] [rbp+188h]
  __int64 v147; // [rsp+290h] [rbp+190h]
  int v148; // [rsp+298h] [rbp+198h]
  const wchar_t *v149; // [rsp+2A0h] [rbp+1A0h]
  int *v150; // [rsp+2A8h] [rbp+1A8h]
  int v151; // [rsp+2B0h] [rbp+1B0h]
  int *v152; // [rsp+2B8h] [rbp+1B8h]
  int v153; // [rsp+2C0h] [rbp+1C0h]
  __int64 v154; // [rsp+2C8h] [rbp+1C8h]
  int v155; // [rsp+2D0h] [rbp+1D0h]
  const wchar_t *v156; // [rsp+2D8h] [rbp+1D8h]
  int *v157; // [rsp+2E0h] [rbp+1E0h]
  int v158; // [rsp+2E8h] [rbp+1E8h]
  int *v159; // [rsp+2F0h] [rbp+1F0h]
  int v160; // [rsp+2F8h] [rbp+1F8h]
  __int64 v161; // [rsp+300h] [rbp+200h]
  int v162; // [rsp+308h] [rbp+208h]
  const wchar_t *v163; // [rsp+310h] [rbp+210h]
  int *v164; // [rsp+318h] [rbp+218h]
  int v165; // [rsp+320h] [rbp+220h]
  int *v166; // [rsp+328h] [rbp+228h]
  int v167; // [rsp+330h] [rbp+230h]
  __int64 v168; // [rsp+338h] [rbp+238h]
  int v169; // [rsp+340h] [rbp+240h]
  const wchar_t *v170; // [rsp+348h] [rbp+248h]
  int *v171; // [rsp+350h] [rbp+250h]
  int v172; // [rsp+358h] [rbp+258h]
  int *v173; // [rsp+360h] [rbp+260h]
  int v174; // [rsp+368h] [rbp+268h]
  __int64 v175; // [rsp+370h] [rbp+270h]
  int v176; // [rsp+378h] [rbp+278h]
  const wchar_t *v177; // [rsp+380h] [rbp+280h]
  int *v178; // [rsp+388h] [rbp+288h]
  int v179; // [rsp+390h] [rbp+290h]
  int *v180; // [rsp+398h] [rbp+298h]
  int v181; // [rsp+3A0h] [rbp+2A0h]
  __int64 v182; // [rsp+3A8h] [rbp+2A8h]
  int v183; // [rsp+3B0h] [rbp+2B0h]
  const wchar_t *v184; // [rsp+3B8h] [rbp+2B8h]
  int *v185; // [rsp+3C0h] [rbp+2C0h]
  int v186; // [rsp+3C8h] [rbp+2C8h]
  int *v187; // [rsp+3D0h] [rbp+2D0h]
  int v188; // [rsp+3D8h] [rbp+2D8h]
  __int64 v189; // [rsp+3E0h] [rbp+2E0h]
  int v190; // [rsp+3E8h] [rbp+2E8h]
  const wchar_t *v191; // [rsp+3F0h] [rbp+2F0h]
  int *v192; // [rsp+3F8h] [rbp+2F8h]
  int v193; // [rsp+400h] [rbp+300h]
  int *v194; // [rsp+408h] [rbp+308h]
  int v195; // [rsp+410h] [rbp+310h]
  __int64 v196; // [rsp+418h] [rbp+318h]
  int v197; // [rsp+420h] [rbp+320h]
  const wchar_t *v198; // [rsp+428h] [rbp+328h]
  int *v199; // [rsp+430h] [rbp+330h]
  int v200; // [rsp+438h] [rbp+338h]
  int *v201; // [rsp+440h] [rbp+340h]
  int v202; // [rsp+448h] [rbp+348h]
  __int64 v203; // [rsp+450h] [rbp+350h]
  int v204; // [rsp+458h] [rbp+358h]
  const wchar_t *v205; // [rsp+460h] [rbp+360h]
  int *v206; // [rsp+468h] [rbp+368h]
  int v207; // [rsp+470h] [rbp+370h]
  int *v208; // [rsp+478h] [rbp+378h]
  int v209; // [rsp+480h] [rbp+380h]
  __int64 v210; // [rsp+488h] [rbp+388h]
  int v211; // [rsp+490h] [rbp+390h]
  const wchar_t *v212; // [rsp+498h] [rbp+398h]
  int *v213; // [rsp+4A0h] [rbp+3A0h]
  int v214; // [rsp+4A8h] [rbp+3A8h]
  int *v215; // [rsp+4B0h] [rbp+3B0h]
  int v216; // [rsp+4B8h] [rbp+3B8h]
  __int64 v217; // [rsp+4C0h] [rbp+3C0h]
  int v218; // [rsp+4C8h] [rbp+3C8h]
  const wchar_t *v219; // [rsp+4D0h] [rbp+3D0h]
  int *v220; // [rsp+4D8h] [rbp+3D8h]
  int v221; // [rsp+4E0h] [rbp+3E0h]
  int *v222; // [rsp+4E8h] [rbp+3E8h]
  int v223; // [rsp+4F0h] [rbp+3F0h]
  __int64 v224; // [rsp+4F8h] [rbp+3F8h]
  int v225; // [rsp+500h] [rbp+400h]
  const wchar_t *v226; // [rsp+508h] [rbp+408h]
  int *v227; // [rsp+510h] [rbp+410h]
  int v228; // [rsp+518h] [rbp+418h]
  int *v229; // [rsp+520h] [rbp+420h]
  int v230; // [rsp+528h] [rbp+428h]
  __int64 v231; // [rsp+530h] [rbp+430h]
  int v232; // [rsp+538h] [rbp+438h]
  const wchar_t *v233; // [rsp+540h] [rbp+440h]
  int *v234; // [rsp+548h] [rbp+448h]
  int v235; // [rsp+550h] [rbp+450h]
  int *v236; // [rsp+558h] [rbp+458h]
  int v237; // [rsp+560h] [rbp+460h]
  __int64 v238; // [rsp+568h] [rbp+468h]
  int v239; // [rsp+570h] [rbp+470h]
  const wchar_t *v240; // [rsp+578h] [rbp+478h]
  int *v241; // [rsp+580h] [rbp+480h]
  int v242; // [rsp+588h] [rbp+488h]
  int *v243; // [rsp+590h] [rbp+490h]
  int v244; // [rsp+598h] [rbp+498h]
  __int64 v245; // [rsp+5A0h] [rbp+4A0h]
  int v246; // [rsp+5A8h] [rbp+4A8h]
  const wchar_t *v247; // [rsp+5B0h] [rbp+4B0h]
  int *v248; // [rsp+5B8h] [rbp+4B8h]
  int v249; // [rsp+5C0h] [rbp+4C0h]
  int *v250; // [rsp+5C8h] [rbp+4C8h]
  int v251; // [rsp+5D0h] [rbp+4D0h]
  __int64 v252; // [rsp+5D8h] [rbp+4D8h]
  int v253; // [rsp+5E0h] [rbp+4E0h]
  const wchar_t *v254; // [rsp+5E8h] [rbp+4E8h]
  int *v255; // [rsp+5F0h] [rbp+4F0h]
  int v256; // [rsp+5F8h] [rbp+4F8h]
  int *v257; // [rsp+600h] [rbp+500h]
  int v258; // [rsp+608h] [rbp+508h]
  __int64 v259; // [rsp+610h] [rbp+510h]
  int v260; // [rsp+618h] [rbp+518h]
  const wchar_t *v261; // [rsp+620h] [rbp+520h]
  int *v262; // [rsp+628h] [rbp+528h]
  int v263; // [rsp+630h] [rbp+530h]
  int *v264; // [rsp+638h] [rbp+538h]
  int v265; // [rsp+640h] [rbp+540h]
  __int64 v266; // [rsp+648h] [rbp+548h]
  int v267; // [rsp+650h] [rbp+550h]
  const wchar_t *v268; // [rsp+658h] [rbp+558h]
  int *v269; // [rsp+660h] [rbp+560h]
  int v270; // [rsp+668h] [rbp+568h]
  int *v271; // [rsp+670h] [rbp+570h]
  int v272; // [rsp+678h] [rbp+578h]
  __int64 v273; // [rsp+680h] [rbp+580h]
  int v274; // [rsp+688h] [rbp+588h]
  const wchar_t *v275; // [rsp+690h] [rbp+590h]
  int *v276; // [rsp+698h] [rbp+598h]
  int v277; // [rsp+6A0h] [rbp+5A0h]
  int *v278; // [rsp+6A8h] [rbp+5A8h]
  int v279; // [rsp+6B0h] [rbp+5B0h]
  __int64 v280; // [rsp+6B8h] [rbp+5B8h]
  int v281; // [rsp+6C0h] [rbp+5C0h]
  const wchar_t *v282; // [rsp+6C8h] [rbp+5C8h]
  int *v283; // [rsp+6D0h] [rbp+5D0h]
  int v284; // [rsp+6D8h] [rbp+5D8h]
  int *v285; // [rsp+6E0h] [rbp+5E0h]
  int v286; // [rsp+6E8h] [rbp+5E8h]
  __int64 v287; // [rsp+6F0h] [rbp+5F0h]
  int v288; // [rsp+6F8h] [rbp+5F8h]
  const wchar_t *v289; // [rsp+700h] [rbp+600h]
  int *v290; // [rsp+708h] [rbp+608h]
  int v291; // [rsp+710h] [rbp+610h]
  int *v292; // [rsp+718h] [rbp+618h]
  int v293; // [rsp+720h] [rbp+620h]
  __int64 v294; // [rsp+728h] [rbp+628h]
  int v295; // [rsp+730h] [rbp+630h]
  const wchar_t *v296; // [rsp+738h] [rbp+638h]
  int *v297; // [rsp+740h] [rbp+640h]
  int v298; // [rsp+748h] [rbp+648h]
  int *v299; // [rsp+750h] [rbp+650h]
  int v300; // [rsp+758h] [rbp+658h]
  __int64 v301; // [rsp+760h] [rbp+660h]
  int v302; // [rsp+768h] [rbp+668h]
  const wchar_t *v303; // [rsp+770h] [rbp+670h]
  int *v304; // [rsp+778h] [rbp+678h]
  int v305; // [rsp+780h] [rbp+680h]
  int *v306; // [rsp+788h] [rbp+688h]
  int v307; // [rsp+790h] [rbp+690h]
  __int64 v308; // [rsp+798h] [rbp+698h]
  int v309; // [rsp+7A0h] [rbp+6A0h]
  const wchar_t *v310; // [rsp+7A8h] [rbp+6A8h]
  int *v311; // [rsp+7B0h] [rbp+6B0h]
  int v312; // [rsp+7B8h] [rbp+6B8h]
  int *v313; // [rsp+7C0h] [rbp+6C0h]
  int v314; // [rsp+7C8h] [rbp+6C8h]
  __int64 v315; // [rsp+7D0h] [rbp+6D0h]
  int v316; // [rsp+7D8h] [rbp+6D8h]
  const wchar_t *v317; // [rsp+7E0h] [rbp+6E0h]
  int *v318; // [rsp+7E8h] [rbp+6E8h]
  int v319; // [rsp+7F0h] [rbp+6F0h]
  int *v320; // [rsp+7F8h] [rbp+6F8h]
  int v321; // [rsp+800h] [rbp+700h]
  __int64 v322; // [rsp+808h] [rbp+708h]
  int v323; // [rsp+810h] [rbp+710h]
  const wchar_t *v324; // [rsp+818h] [rbp+718h]
  int *v325; // [rsp+820h] [rbp+720h]
  int v326; // [rsp+828h] [rbp+728h]
  int *v327; // [rsp+830h] [rbp+730h]
  int v328; // [rsp+838h] [rbp+738h]
  __int64 v329; // [rsp+840h] [rbp+740h]
  int v330; // [rsp+848h] [rbp+748h]
  const wchar_t *v331; // [rsp+850h] [rbp+750h]
  int *v332; // [rsp+858h] [rbp+758h]
  int v333; // [rsp+860h] [rbp+760h]
  int *v334; // [rsp+868h] [rbp+768h]
  int v335; // [rsp+870h] [rbp+770h]
  __int64 v336; // [rsp+878h] [rbp+778h]
  int v337; // [rsp+880h] [rbp+780h]
  const wchar_t *v338; // [rsp+888h] [rbp+788h]
  int *v339; // [rsp+890h] [rbp+790h]
  int v340; // [rsp+898h] [rbp+798h]
  int *v341; // [rsp+8A0h] [rbp+7A0h]
  int v342; // [rsp+8A8h] [rbp+7A8h]
  __int64 v343; // [rsp+8B0h] [rbp+7B0h]
  int v344; // [rsp+8B8h] [rbp+7B8h]
  const wchar_t *v345; // [rsp+8C0h] [rbp+7C0h]
  int *v346; // [rsp+8C8h] [rbp+7C8h]
  int v347; // [rsp+8D0h] [rbp+7D0h]
  int *v348; // [rsp+8D8h] [rbp+7D8h]
  int v349; // [rsp+8E0h] [rbp+7E0h]
  __int64 v350; // [rsp+8E8h] [rbp+7E8h]
  int v351; // [rsp+8F0h] [rbp+7F0h]
  const wchar_t *v352; // [rsp+8F8h] [rbp+7F8h]
  unsigned int *v353; // [rsp+900h] [rbp+800h]
  int v354; // [rsp+908h] [rbp+808h]
  int *v355; // [rsp+910h] [rbp+810h]
  int v356; // [rsp+918h] [rbp+818h]
  __int64 v357; // [rsp+920h] [rbp+820h]
  int v358; // [rsp+928h] [rbp+828h]
  const wchar_t *v359; // [rsp+930h] [rbp+830h]
  int *v360; // [rsp+938h] [rbp+838h]
  int v361; // [rsp+940h] [rbp+840h]
  int *v362; // [rsp+948h] [rbp+848h]
  int v363; // [rsp+950h] [rbp+850h]
  __int64 v364; // [rsp+958h] [rbp+858h]
  int v365; // [rsp+960h] [rbp+860h]
  const wchar_t *v366; // [rsp+968h] [rbp+868h]
  int *v367; // [rsp+970h] [rbp+870h]
  int v368; // [rsp+978h] [rbp+878h]
  int *v369; // [rsp+980h] [rbp+880h]
  int v370; // [rsp+988h] [rbp+888h]
  __int64 v371; // [rsp+990h] [rbp+890h]
  int v372; // [rsp+998h] [rbp+898h]
  const wchar_t *v373; // [rsp+9A0h] [rbp+8A0h]
  int *v374; // [rsp+9A8h] [rbp+8A8h]
  int v375; // [rsp+9B0h] [rbp+8B0h]
  int *v376; // [rsp+9B8h] [rbp+8B8h]
  int v377; // [rsp+9C0h] [rbp+8C0h]
  __int64 v378; // [rsp+9C8h] [rbp+8C8h]
  int v379; // [rsp+9D0h] [rbp+8D0h]
  const wchar_t *v380; // [rsp+9D8h] [rbp+8D8h]
  int *v381; // [rsp+9E0h] [rbp+8E0h]
  int v382; // [rsp+9E8h] [rbp+8E8h]
  int *v383; // [rsp+9F0h] [rbp+8F0h]
  int v384; // [rsp+9F8h] [rbp+8F8h]
  __int64 v385; // [rsp+A00h] [rbp+900h]
  int v386; // [rsp+A08h] [rbp+908h]
  const wchar_t *v387; // [rsp+A10h] [rbp+910h]
  int *v388; // [rsp+A18h] [rbp+918h]
  int v389; // [rsp+A20h] [rbp+920h]
  int *v390; // [rsp+A28h] [rbp+928h]
  int v391; // [rsp+A30h] [rbp+930h]
  __int64 v392; // [rsp+A38h] [rbp+938h]
  int v393; // [rsp+A40h] [rbp+940h]
  const wchar_t *v394; // [rsp+A48h] [rbp+948h]
  int *v395; // [rsp+A50h] [rbp+950h]
  int v396; // [rsp+A58h] [rbp+958h]
  int *v397; // [rsp+A60h] [rbp+960h]
  int v398; // [rsp+A68h] [rbp+968h]
  __int64 v399; // [rsp+A70h] [rbp+970h]
  int v400; // [rsp+A78h] [rbp+978h]
  const wchar_t *v401; // [rsp+A80h] [rbp+980h]
  int *v402; // [rsp+A88h] [rbp+988h]
  int v403; // [rsp+A90h] [rbp+990h]
  int *v404; // [rsp+A98h] [rbp+998h]
  int v405; // [rsp+AA0h] [rbp+9A0h]
  __int64 v406; // [rsp+AA8h] [rbp+9A8h]
  int v407; // [rsp+AB0h] [rbp+9B0h]
  const wchar_t *v408; // [rsp+AB8h] [rbp+9B8h]
  int *v409; // [rsp+AC0h] [rbp+9C0h]
  int v410; // [rsp+AC8h] [rbp+9C8h]
  int *v411; // [rsp+AD0h] [rbp+9D0h]
  int v412; // [rsp+AD8h] [rbp+9D8h]
  __int64 v413; // [rsp+AE0h] [rbp+9E0h]
  int v414; // [rsp+AE8h] [rbp+9E8h]
  const wchar_t *v415; // [rsp+AF0h] [rbp+9F0h]
  int *v416; // [rsp+AF8h] [rbp+9F8h]
  int v417; // [rsp+B00h] [rbp+A00h]
  int *v418; // [rsp+B08h] [rbp+A08h]
  int v419; // [rsp+B10h] [rbp+A10h]
  __int64 v420; // [rsp+B18h] [rbp+A18h]
  int v421; // [rsp+B20h] [rbp+A20h]
  const wchar_t *v422; // [rsp+B28h] [rbp+A28h]
  int *v423; // [rsp+B30h] [rbp+A30h]
  int v424; // [rsp+B38h] [rbp+A38h]
  int *v425; // [rsp+B40h] [rbp+A40h]
  int v426; // [rsp+B48h] [rbp+A48h]
  __int64 v427; // [rsp+B50h] [rbp+A50h]
  int v428; // [rsp+B58h] [rbp+A58h]
  const wchar_t *v429; // [rsp+B60h] [rbp+A60h]
  int *v430; // [rsp+B68h] [rbp+A68h]
  int v431; // [rsp+B70h] [rbp+A70h]
  int *v432; // [rsp+B78h] [rbp+A78h]
  int v433; // [rsp+B80h] [rbp+A80h]
  __int64 v434; // [rsp+B88h] [rbp+A88h]
  int v435; // [rsp+B90h] [rbp+A90h]
  const wchar_t *v436; // [rsp+B98h] [rbp+A98h]
  int *v437; // [rsp+BA0h] [rbp+AA0h]
  int v438; // [rsp+BA8h] [rbp+AA8h]
  int *v439; // [rsp+BB0h] [rbp+AB0h]
  int v440; // [rsp+BB8h] [rbp+AB8h]
  __int64 v441; // [rsp+BC0h] [rbp+AC0h]
  int v442; // [rsp+BC8h] [rbp+AC8h]
  const wchar_t *v443; // [rsp+BD0h] [rbp+AD0h]
  int *v444; // [rsp+BD8h] [rbp+AD8h]
  int v445; // [rsp+BE0h] [rbp+AE0h]
  int *v446; // [rsp+BE8h] [rbp+AE8h]
  int v447; // [rsp+BF0h] [rbp+AF0h]
  __int64 v448; // [rsp+BF8h] [rbp+AF8h]
  int v449; // [rsp+C00h] [rbp+B00h]
  const wchar_t *v450; // [rsp+C08h] [rbp+B08h]
  int *v451; // [rsp+C10h] [rbp+B10h]
  int v452; // [rsp+C18h] [rbp+B18h]
  int *v453; // [rsp+C20h] [rbp+B20h]
  int v454; // [rsp+C28h] [rbp+B28h]
  __int64 v455; // [rsp+C30h] [rbp+B30h]
  int v456; // [rsp+C38h] [rbp+B38h]
  __int64 v457; // [rsp+C40h] [rbp+B40h]
  __int128 v458; // [rsp+C48h] [rbp+B48h]
  __int128 v459; // [rsp+C58h] [rbp+B58h]

  v123 = 16LL;
  v77 = 0;
  v122 = 1395864371LL;
  v124 = 1395864371LL;
  v66 = 0;
  v78 = 0;
  v83 = 7000;
  v45 = 7000;
  v109 = 30000;
  v53 = 30000;
  v110 = 5000;
  v54 = 5000;
  v111 = 500;
  v67 = 0;
  v82 = 0;
  v68 = 0;
  v80 = 0;
  v39 = 0;
  v35 = 0;
  v34 = 0;
  v36 = 0;
  v32 = 0;
  v79 = 1;
  v37 = 1;
  v81 = 0;
  v38 = 0;
  v84 = 0;
  v40 = 0;
  v85 = 0;
  v41 = 0;
  v86 = 0;
  v42 = 0;
  v87 = 0;
  v43 = 0;
  v88 = 0;
  v44 = 0;
  v89 = 1;
  v46 = 1;
  v90 = 0;
  v74 = 0;
  v91 = 0;
  v47 = 0;
  v93 = 0;
  v48 = 0;
  v92 = 0;
  v49 = 0;
  v94 = 0;
  v75 = 0;
  v95 = 1;
  v69 = 1;
  v96 = 0;
  v70 = 0;
  v98 = 0;
  v97 = 0;
  v99 = 0;
  v72 = 0;
  v101 = 0;
  v100 = 0;
  v102 = 0;
  v73 = 0;
  v103 = 0;
  v71 = 0;
  v104 = 0;
  v50 = 0;
  v105 = 0;
  v51 = 0;
  v106 = 0;
  v76 = 0;
  v107 = 1;
  v33 = 1;
  v108 = 0;
  v52 = 0;
  v55 = 500;
  v112 = 0;
  v56 = 0;
  v113 = 0;
  QueryTable.Name = L"ForceDirectFlip";
  v65 = 0;
  QueryTable.EntryContext = &v66;
  QueryTable.DefaultData = &v77;
  v128 = L"DisableOverlays";
  v129 = &v67;
  v131 = &v78;
  v135 = L"EnableOfferReclaimOnDriver";
  v136 = &v37;
  v138 = &v79;
  v142 = L"LeanMemoryLimit";
  v143 = &v123;
  v145 = &v122;
  v149 = L"ForceEnableDxgMms2";
  v150 = &v39;
  v152 = &v80;
  v156 = L"ContextNoPatchMode";
  v157 = &v38;
  v114 = 2;
  v57 = 2;
  v115 = 1;
  v58 = 1;
  v116 = 0;
  v59 = 0;
  v117 = 0;
  v60 = 0;
  v118 = 1;
  v61 = 1;
  v119 = 1;
  v62 = 1;
  v120 = 1;
  v63 = 1;
  v121 = 1;
  v64 = 1;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v126 = 0LL;
  v127 = 288;
  v130 = 67108868;
  v132 = 4;
  v133 = 0LL;
  v134 = 288;
  v137 = 67108868;
  v139 = 4;
  v140 = 0LL;
  v141 = 288;
  v144 = 184549387;
  v146 = 8;
  v147 = 0LL;
  v148 = 288;
  v151 = 67108868;
  v153 = 4;
  v154 = 0LL;
  v155 = 288;
  v158 = 67108868;
  v159 = &v81;
  v160 = 4;
  v164 = &v34;
  v161 = 0LL;
  v166 = &v35;
  v171 = &v32;
  v173 = &v36;
  v177 = L"Force32BitFences";
  v178 = &v68;
  v180 = &v82;
  v184 = L"InitialPagingQueueFenceValue";
  v185 = &v45;
  v187 = &v83;
  v191 = L"ForceInitPagingProcessVaSpace";
  v192 = &v40;
  v194 = &v84;
  v198 = L"DisableGdiContextGpuVa";
  v199 = &v41;
  v201 = &v85;
  v205 = L"DisablePagingContextGpuVa";
  v206 = &v42;
  v208 = &v86;
  v212 = L"DisableMonitoredFenceGpuVa";
  v213 = &v43;
  v162 = 288;
  v163 = L"ForceToMapGpuVa";
  v165 = 67108868;
  v167 = 4;
  v168 = 0LL;
  v169 = 288;
  v170 = L"ForceAccessedPhysically";
  v172 = 67108868;
  v174 = 4;
  v175 = 0LL;
  v176 = 288;
  v179 = 67108868;
  v181 = 4;
  v182 = 0LL;
  v183 = 288;
  v186 = 67108868;
  v188 = 4;
  v189 = 0LL;
  v190 = 288;
  v193 = 67108868;
  v195 = 4;
  v196 = 0LL;
  v197 = 288;
  v200 = 67108868;
  v202 = 4;
  v203 = 0LL;
  v204 = 288;
  v207 = 67108868;
  v209 = 4;
  v210 = 0LL;
  v211 = 288;
  v214 = 67108868;
  v216 = 4;
  v215 = &v87;
  v219 = L"ForceExplicitResidencyNotification";
  v220 = &v44;
  v222 = &v88;
  v227 = &v34;
  v229 = &v35;
  v234 = &v32;
  v236 = &v36;
  v240 = L"DriverManagesResidencyOverride";
  v241 = &v46;
  v243 = &v89;
  v247 = L"GdiPhysicalAdapterIndex";
  v248 = &v74;
  v250 = &v90;
  v254 = L"ForceReplicateGdiContent";
  v255 = &v47;
  v257 = &v91;
  v261 = L"EnableTimedCalls";
  v262 = &v49;
  v264 = &v92;
  v268 = L"CreateGdiPrimaryOnSlaveGpu";
  v269 = &v48;
  v271 = &v93;
  v217 = 0LL;
  v218 = 288;
  v221 = 67108868;
  v223 = 4;
  v224 = 0LL;
  v225 = 288;
  v226 = L"ForceToMapGpuVa";
  v228 = 67108868;
  v230 = 4;
  v231 = 0LL;
  v232 = 288;
  v233 = L"ForceAccessedPhysically";
  v235 = 67108868;
  v237 = 4;
  v238 = 0LL;
  v239 = 288;
  v242 = 67108868;
  v244 = 4;
  v245 = 0LL;
  v246 = 288;
  v249 = 67108868;
  v251 = 4;
  v252 = 0LL;
  v253 = 288;
  v256 = 67108868;
  v258 = 4;
  v259 = 0LL;
  v260 = 288;
  v263 = 67108868;
  v265 = 4;
  v266 = 0LL;
  v267 = 288;
  v270 = 67108868;
  v272 = 4;
  v273 = 0LL;
  v275 = L"ForceSurpriseRemovalSupport";
  v276 = &v75;
  v278 = &v94;
  v282 = L"EnableDecodeMPO";
  v283 = &v69;
  v285 = &v95;
  v289 = L"DisableBadDriverCheckForHwProtection";
  v290 = &v70;
  v292 = &v96;
  v296 = L"ForceSecondaryMPOSupport";
  v297 = &v97;
  v299 = &v98;
  v303 = L"ForceSecondaryIFlipSupport";
  v304 = &v72;
  v306 = &v99;
  v310 = L"EnablePanelFitterSupport";
  v311 = &v100;
  v313 = &v101;
  v317 = L"EnableMultiPlaneOverlay3DDIs";
  v318 = &v73;
  v320 = &v102;
  v324 = L"DisableSecondaryIFlipSupport";
  v325 = &v71;
  v327 = &v103;
  v274 = 288;
  v277 = 67108868;
  v279 = 4;
  v280 = 0LL;
  v281 = 288;
  v284 = 67108868;
  v286 = 4;
  v287 = 0LL;
  v288 = 288;
  v291 = 67108868;
  v293 = 4;
  v294 = 0LL;
  v295 = 288;
  v298 = 67108868;
  v300 = 4;
  v301 = 0LL;
  v302 = 288;
  v305 = 67108868;
  v307 = 4;
  v308 = 0LL;
  v309 = 288;
  v312 = 67108868;
  v314 = 4;
  v315 = 0LL;
  v316 = 288;
  v319 = 67108868;
  v321 = 4;
  v322 = 0LL;
  v323 = 288;
  v326 = 67108868;
  v328 = 4;
  v329 = 0LL;
  v330 = 288;
  v331 = L"EnableWDDM23Synchronization";
  v332 = &v50;
  v334 = &v104;
  v338 = L"IoMmuFlags";
  v339 = &v51;
  v341 = &v105;
  v345 = L"DisableMultiSourceMPOCheck";
  v346 = &v76;
  v348 = &v106;
  v352 = L"DriverStoreCopyMode";
  v353 = &v33;
  v355 = &v107;
  v359 = L"ForceVariableRefresh";
  v360 = &v52;
  v362 = &v108;
  v366 = L"DeadlockTimeout";
  v367 = &v53;
  v369 = &v109;
  v373 = L"DeadlockPulse";
  v374 = &v54;
  v376 = &v110;
  v380 = L"DeadlockPulseTolerance";
  v381 = &v55;
  v383 = &v111;
  v333 = 67108868;
  v335 = 4;
  v336 = 0LL;
  v337 = 288;
  v340 = 67108868;
  v342 = 4;
  v343 = 0LL;
  v344 = 288;
  v347 = 67108868;
  v349 = 4;
  v350 = 0LL;
  v351 = 288;
  v354 = 67108868;
  v356 = 4;
  v357 = 0LL;
  v358 = 288;
  v361 = 67108868;
  v363 = 4;
  v364 = 0LL;
  v365 = 288;
  v368 = 67108868;
  v370 = 4;
  v371 = 0LL;
  v372 = 288;
  v375 = 67108868;
  v377 = 4;
  v378 = 0LL;
  v379 = 288;
  v382 = 67108868;
  v384 = 4;
  v385 = 0LL;
  v386 = 288;
  v389 = 67108868;
  v387 = L"DisableIndependentVidPnVSync";
  v388 = &v56;
  v390 = &v112;
  v394 = L"NumVirtualFunctions";
  v395 = &v65;
  v397 = &v113;
  v401 = L"CrtcPhaseFrames";
  v402 = &v57;
  v404 = &v114;
  v408 = L"EnableFbrValidation";
  v409 = &v58;
  v411 = &v115;
  v415 = L"DisableBoostedVSyncVirtualization";
  v416 = &v59;
  v418 = &v116;
  v422 = L"EnableBasicRenderGpuPv";
  v423 = &v60;
  v425 = &v117;
  v429 = L"KnownProcessBoostMode";
  v430 = &v61;
  v432 = &v118;
  v436 = L"SmallQuantumMode";
  v437 = &v62;
  v439 = &v119;
  v391 = 4;
  v392 = 0LL;
  v393 = 288;
  v396 = 67108868;
  v398 = 4;
  v399 = 0LL;
  v400 = 288;
  v403 = 67108868;
  v405 = 4;
  v406 = 0LL;
  v407 = 288;
  v410 = 67108868;
  v412 = 4;
  v413 = 0LL;
  v414 = 288;
  v417 = 67108868;
  v419 = 4;
  v420 = 0LL;
  v421 = 288;
  v424 = 67108868;
  v426 = 4;
  v427 = 0LL;
  v428 = 288;
  v431 = 67108868;
  v433 = 4;
  v434 = 0LL;
  v435 = 288;
  v438 = 67108868;
  v440 = 4;
  v441 = 0LL;
  v442 = 288;
  v443 = L"HighPriorityCompletionMode";
  v445 = 67108868;
  v447 = 4;
  v444 = &v63;
  v452 = 67108868;
  v446 = &v120;
  v454 = 4;
  v450 = L"GpuPriorityChangeMode";
  v448 = 0LL;
  v451 = &v64;
  v453 = &v121;
  v449 = 288;
  v455 = 0LL;
  v456 = 0;
  v457 = 0LL;
  v458 = 0LL;
  v459 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  v4 = v39 == 0;
  *((_BYTE *)this + 3069) = v37 != 0;
  *((_DWORD *)this + 770) = v38;
  *((_QWORD *)this + 384) = v124;
  v5 = !v4;
  v4 = v32 == 0;
  *((_BYTE *)this + 3084) = v5;
  v6 = !v4;
  v4 = v40 == 0;
  *((_BYTE *)this + 3085) = v6;
  v7 = !v4;
  v4 = v41 == 0;
  *((_BYTE *)this + 3087) = v7;
  v8 = !v4;
  v4 = v42 == 0;
  *((_BYTE *)this + 3088) = v8;
  v9 = !v4;
  v4 = v43 == 0;
  *((_BYTE *)this + 3089) = v9;
  v10 = !v4;
  v4 = v44 == 0;
  *((_BYTE *)this + 3090) = v10;
  v11 = !v4;
  v4 = v46 == 0;
  *((_BYTE *)this + 3086) = v11;
  *((_DWORD *)this + 785) = v45;
  *((_BYTE *)this + 3091) = !v4;
  if ( v47 || (v12 = 0, (*((_DWORD *)this + 629) & 0x100) != 0) )
  {
    v12 = 1;
  }
  v4 = v48 == 0;
  *((_BYTE *)this + 3070) = v12;
  v13 = !v4;
  v4 = v49 == 0;
  *((_BYTE *)this + 3071) = v13;
  DXGADAPTER::Config = !v4 | DXGADAPTER::Config & 0xFE;
  if ( !v50 || (v14 = 1, *((int *)this + 696) < 8704) )
  {
    v14 = 0;
  }
  v15 = v33 < 2;
  *((_BYTE *)this + 3100) = v14;
  *((_DWORD *)this + 777) = v51;
  v16 = 2;
  if ( v15 )
  {
    v16 = v33;
  }
  v4 = v52 == 0;
  *((_DWORD *)this + 778) = v16;
  v17 = !v4;
  v4 = v56 == 0;
  *((_BYTE *)this + 3116) = v17;
  *((_DWORD *)this + 1238) = v53;
  *((_DWORD *)this + 1239) = v54;
  *((_DWORD *)this + 1240) = v55;
  v18 = !v4;
  v4 = v58 == 0;
  *((_BYTE *)this + 3268) = v18;
  *((_DWORD *)this + 1116) = v57;
  v19 = !v4;
  v4 = v59 == 0;
  *((_BYTE *)this + 3117) = v19;
  v20 = !v4;
  v4 = g_OSTestSigningEnabled == 0;
  *((_BYTE *)this + 3118) = v20;
  if ( v4 || (v21 = 1, !v60) )
  {
    v21 = 0;
  }
  *((_BYTE *)this + 3119) = v21;
  *((_DWORD *)this + 781) = v61;
  *((_DWORD *)this + 782) = v62;
  *((_DWORD *)this + 783) = v63;
  *((_DWORD *)this + 784) = v64;
  if ( v65 )
  {
    *((_DWORD *)this + 1212) = v65;
  }
  if ( v66 )
  {
    *((_BYTE *)this + 2987) = 1;
  }
  if ( v67 )
  {
    *((_BYTE *)this + 2988) = 0;
  }
  if ( v68 )
  {
    *((_DWORD *)this + 628) |= 0x20u;
  }
  if ( *((_BYTE *)this + 2988) )
  {
    if ( *((_BYTE *)this + 3066) )
    {
      *((_DWORD *)this + 748) = 2;
    }
  }
  else
  {
    *((_DWORD *)this + 748) = 1;
  }
  if ( *((int *)this + 696) < 4608 )
  {
    *((_BYTE *)this + 3069) = 0;
  }
  if ( !DXGADAPTER::IsDxgmms2(this) )
  {
    *((_BYTE *)this + 3091) = 0;
  }
  if ( !v69 || (v24 = 1, !v22) )
  {
    v24 = 0;
  }
  v4 = v70 == 0;
  *((_BYTE *)this + 3092) = v24;
  *((_BYTE *)this + 3095) = 0;
  *((_BYTE *)this + 3093) = !v4;
  if ( !v71 && (*((_DWORD *)this + 627) & 0x10) != 0 )
  {
    v25 = *((_DWORD *)this + 696);
    if ( v25 < 8448 )
    {
      if ( v25 >= 0x2000 )
      {
        *((_BYTE *)this + 3095) = v72 != 0;
      }
    }
    else
    {
      *((_BYTE *)this + 3095) = 1;
    }
  }
  v4 = *((_QWORD *)this + 80) == 0LL;
  *((_BYTE *)this + 3097) = 0;
  *((_BYTE *)this + 3104) = !v4;
  v26 = 0;
  if ( *((_QWORD *)this + 129) )
  {
    v27 = *((_DWORD *)this + 696);
    v26 = v27 >= v23 || v27 >= 8448 && ((*((_DWORD *)this + 111) & 0x200) != 0 || v73);
    *((_BYTE *)this + 3097) = v26;
  }
  v28 = *((_BYTE *)this + 2988);
  if ( v28 && !v26 && !*((_QWORD *)this + 109) && !*((_QWORD *)this + 125) )
  {
    *((_BYTE *)this + 2988) = 0;
    v28 = 0;
  }
  *((_BYTE *)this + 3098) = 0;
  if ( v26 && *((_DWORD *)this + 696) >= v23 && (*((_QWORD *)this + 153) || *((_QWORD *)this + 154)) )
  {
    v29 = (_DWORD *)((char *)this + 3020);
    *((_BYTE *)this + 3098) = 1;
    v30 = (_DWORD *)((char *)this + 3020);
  }
  else
  {
    v29 = (_DWORD *)((char *)this + 3020);
    v30 = (_DWORD *)((char *)this + 3020);
    if ( !v26 )
    {
      *v29 = 1;
      goto LABEL_59;
    }
  }
  if ( !*v29 )
  {
    *v30 = 1;
  }
LABEL_59:
  *((_BYTE *)this + 3096) = v26;
  if ( !v26 || (v31 = 1, !v28) )
  {
    v31 = 0;
  }
  *((_BYTE *)this + 3094) = v31;
  if ( *((_DWORD *)this + 74) > 1u )
  {
    *((_DWORD *)this + 799) = v74;
  }
  if ( v75 )
  {
    *(_BYTE *)a2 |= 0x10u;
  }
  *((_BYTE *)this + 3099) = v76 != 0;
}
