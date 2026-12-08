/*
 * XREFs of ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CopyTo@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?IsUserOOBE@@YA_NXZ
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::SubscribeToServices(CDesktopPositioner *this, struct IServiceProvider *a2)
{
  __int128 v2; // xmm1
  struct IServiceProvider *v3; // rsi
  CDesktopPositioner *v4; // r13
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  _QWORD *v6; // r12
  int v7; // edi
  __int64 v8; // rdx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  _QWORD *v13; // r15
  __int64 *v14; // rax
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v19; // rcx
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CloudPCHelpers *v21; // rcx
  int *v22; // rdi
  int v23; // eax
  _BYTE *v24; // rsi
  int v25; // r12d
  int v26; // ecx
  unsigned int v27; // r14d
  unsigned int v28; // ebx
  _BYTE *v29; // r13
  unsigned __int8 *v30; // r15
  __int64 v31; // rdi
  int v32; // r11d
  int v33; // r10d
  int v34; // ebx
  unsigned int v35; // r9d
  int v36; // ebx
  unsigned int v37; // r9d
  int v38; // ebx
  int v39; // r9d
  unsigned int v40; // ebx
  int v41; // r9d
  int v42; // ebx
  int v43; // r9d
  unsigned int v44; // ebx
  int v45; // r9d
  int v46; // ebx
  unsigned int v47; // r14d
  int v48; // ebx
  int v49; // r14d
  int v50; // edx
  int v51; // r14d
  unsigned int v52; // ebx
  int v53; // r14d
  int v54; // ebx
  int v55; // r14d
  unsigned int v56; // ebx
  int v57; // r14d
  unsigned __int64 v58; // rax
  char v59; // cl
  int v60; // r12d
  HMODULE *v61; // rbx
  __int64 v62; // rsi
  void * near **v63; // rax
  unsigned int (__fastcall **v64)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v65; // rdx
  unsigned int v66; // r13d
  const WCHAR *v67; // rdx
  __int64 v68; // rax
  unsigned int v69; // r14d
  _BYTE *v70; // rsi
  char *v71; // rbx
  __int64 v72; // rcx
  unsigned __int64 v73; // rcx
  unsigned int v74; // eax
  const CHAR *v75; // rdx
  __int64 v76; // rax
  void **v77; // rdx
  int v78; // eax
  HANDLE v79; // rax
  int v80; // r14d
  signed int LastError; // ebx
  __int64 v82; // r12
  wchar_t *v83; // rax
  bool v84; // sf
  wchar_t *v85; // rsi
  __int64 i; // r9
  wchar_t *v87; // r8
  signed int v88; // eax
  unsigned int (__fastcall *v89)(WARBIRD_DELAY_LOAD *__hidden, int); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v91; // r12
  wchar_t *v92; // rax
  bool v93; // sf
  wchar_t *v94; // rsi
  __int64 j; // r9
  wchar_t *v96; // r8
  signed int v97; // eax
  HANDLE CurrentProcess; // rax
  UINT v99; // r13d
  __int64 v100; // rsi
  HLOCAL v101; // rax
  SIZE_T v102; // r11
  int v103; // r12d
  __int32 v104; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v106; // rax
  HANDLE v107; // rax
  WCHAR *v108; // r9
  UINT v109; // ebx
  WCHAR *v110; // r13
  HANDLE v111; // rax
  HANDLE v112; // rax
  HANDLE v113; // rax
  HANDLE v114; // rax
  DWORD ModuleFileNameW; // eax
  NTSTATUS v116; // eax
  NTSTATUS v117; // eax
  UINT v118; // r10d
  NTSTATUS v119; // eax
  UINT v120; // r9d
  UINT v121; // r10d
  int v122; // r11d
  NTSTATUS v123; // eax
  UINT v124; // r10d
  int v125; // r11d
  NTSTATUS v126; // eax
  size_t v127; // rdx
  int v128; // r9d
  NTSTATUS v129; // eax
  UINT v130; // r10d
  NTSTATUS v131; // eax
  UINT v132; // r10d
  int v133; // r9d
  NTSTATUS v134; // eax
  int v135; // r9d
  UINT v136; // ebx
  HANDLE v137; // rax
  LPVOID v138; // rax
  UINT v139; // r11d
  _DWORD *v140; // r9
  int v141; // r10d
  UINT v142; // eax
  int v143; // r9d
  UINT v144; // r11d
  UINT *v145; // r9
  ULONGLONG v146; // r9
  _DWORD *v147; // r9
  const void *v148; // r10
  UINT v149; // eax
  LPCWSTR v150; // r9
  UINT v151; // r11d
  UINT *v152; // r10
  ULONGLONG v153; // r10
  _DWORD *v154; // r10
  size_t v155; // rdx
  int v156; // r9d
  UINT *v157; // r9
  UINT v158; // r10d
  ULONGLONG v159; // r9
  int v160; // r10d
  _DWORD *v161; // r9
  UINT v162; // r11d
  int v163; // r9d
  UINT *v164; // r9
  UINT m; // ebx
  ULONGLONG v166; // r9
  _DWORD *v167; // r9
  __int64 v168; // r10
  int v169; // r9d
  UINT v170; // r10d
  UINT v171; // r11d
  UINT v172; // r11d
  int v173; // r9d
  UINT v174; // r10d
  UINT *v175; // r9
  UINT v176; // r10d
  ULONGLONG v177; // r9
  int v178; // r10d
  UINT *v179; // r9
  UINT *v180; // r9
  UINT v181; // r10d
  ULONGLONG v182; // r9
  int v183; // r10d
  UINT *v184; // r9
  UINT v185; // ecx
  UINT v186; // r9d
  UINT v187; // r10d
  UINT v188; // r10d
  UINT v189; // r10d
  UINT v190; // r10d
  UINT v191; // r11d
  NTSTATUS v192; // r12d
  UINT v193; // ecx
  UINT v194; // ebx
  HANDLE v195; // rax
  _DWORD *v196; // rax
  _DWORD *v197; // rbx
  unsigned int v198; // r9d
  void *v199; // rcx
  ULONGLONG v200; // rcx
  const WCHAR *v201; // rbx
  HANDLE v202; // rax
  unsigned __int8 *v203; // r12
  char *v204; // r8
  unsigned __int8 v205; // al
  unsigned __int64 v206; // rcx
  unsigned __int8 *v207; // r10
  int v208; // r9d
  int v209; // r11d
  unsigned int v210; // ecx
  char v211; // al
  void *v212; // rdx
  int v213; // esi
  int v214; // r8d
  int v215; // ecx
  signed int v216; // r8d
  unsigned int v217; // edi
  unsigned int v218; // r13d
  char v219; // dl
  int v220; // r8d
  unsigned __int8 *v221; // rdx
  unsigned int v222; // r14d
  int v223; // edi
  int v224; // r15d
  unsigned __int64 v225; // r13
  unsigned int v226; // eax
  int v227; // ebx
  int v228; // r11d
  int v229; // r10d
  int v230; // r9d
  int v231; // r14d
  int v232; // r9d
  int v233; // r14d
  int v234; // r9d
  unsigned int v235; // r14d
  int v236; // r9d
  int v237; // r14d
  int v238; // r9d
  int v239; // r14d
  int v240; // r9d
  int v241; // r14d
  unsigned int v242; // r9d
  unsigned int v243; // r14d
  int v244; // r9d
  int v245; // r14d
  int v246; // r9d
  int v247; // r14d
  int v248; // r9d
  int v249; // r14d
  int v250; // r9d
  int v251; // r14d
  unsigned int v252; // r9d
  int v253; // r14d
  int v254; // r9d
  HANDLE v255; // rax
  _DWORD *v256; // rax
  HANDLE v257; // rax
  void *v258; // rcx
  HANDLE v259; // rax
  LPVOID v260; // rax
  _OWORD *v261; // rcx
  HANDLE v262; // rax
  LPVOID v263; // rax
  int v264; // r12d
  _QWORD *v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  _DWORD *v270; // rcx
  HANDLE v271; // rax
  UINT v272; // r11d
  NTSTATUS v273; // r12d
  __int64 v274; // r10
  UINT v275; // r11d
  __int64 v276; // r10
  UINT v277; // ebx
  HANDLE v278; // rax
  _DWORD *v279; // rbx
  const void **v280; // r10
  __int64 v281; // r10
  ULONGLONG v282; // rcx
  __int64 v283; // r10
  __int64 v284; // r10
  ULONGLONG v285; // rcx
  __int64 v286; // r10
  HANDLE v287; // rax
  NTSTATUS v288; // eax
  void *v289; // r11
  int v290; // r10d
  UINT v291; // ecx
  void *v292; // r9
  _DWORD *v293; // r10
  void *v294; // r11
  int v295; // eax
  UINT *v296; // rcx
  ULONGLONG v297; // r10
  unsigned int v298; // r9d
  UINT v299; // ebx
  void *v300; // r11
  ULONGLONG v301; // rcx
  unsigned int v302; // r9d
  unsigned int v303; // r10d
  int v304; // r9d
  UINT v305; // r10d
  void *v306; // r11
  UINT v307; // r10d
  UINT v308; // r10d
  UINT v309; // r9d
  void *v310; // r11
  void *v311; // rbx
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  HANDLE v319; // rax
  HANDLE v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  UINT v324; // ebx
  HANDLE v325; // rax
  int *v326; // rax
  int *v327; // r10
  unsigned __int16 *v328; // rbx
  signed int v329; // eax
  FARPROC v330; // rax
  int v331; // eax
  unsigned int v332; // r9d
  NTSTATUS v333; // r12d
  int v334; // r10d
  int v335; // r9d
  ULONGLONG v336; // r11
  UINT v337; // r11d
  int v338; // r9d
  int v339; // r9d
  SIZE_T v340; // r10
  UINT v341; // r10d
  int v342; // r9d
  UINT v343; // r9d
  int v344; // r9d
  int v345; // r10d
  int v346; // r11d
  HANDLE v347; // rax
  unsigned __int16 *v348; // rdx
  HANDLE v349; // rax
  void *v350; // rax
  const WCHAR *v351; // rbx
  HANDLE v352; // rax
  void *v353; // rax
  HANDLE v354; // rax
  void *v355; // rax
  HANDLE v356; // rax
  HANDLE v357; // rax
  HANDLE v358; // rax
  HANDLE v359; // rax
  unsigned __int16 *v360; // r9
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  char *v365; // r12
  int v366; // ebx
  _DWORD *v367; // rax
  unsigned __int8 v368; // dl
  _DWORD *v369; // rcx
  const WCHAR *v370; // rax
  int v371; // r15d
  int v372; // r13d
  int v373; // ecx
  unsigned int v374; // r12d
  unsigned int v375; // ecx
  unsigned int v376; // ebx
  int v377; // edx
  unsigned int v378; // ebx
  int v379; // r9d
  unsigned int v380; // r13d
  _BYTE *v381; // rdx
  unsigned __int8 *v382; // rcx
  int v383; // esi
  size_t v384; // r15
  int v385; // edi
  int v386; // r11d
  int v387; // r10d
  int v388; // r12d
  int v389; // ebx
  int v390; // r12d
  unsigned int v391; // ebx
  int v392; // r12d
  int v393; // ebx
  unsigned int v394; // r12d
  int v395; // ebx
  int v396; // r12d
  int v397; // ebx
  unsigned int v398; // r12d
  int v399; // ebx
  int v400; // r12d
  unsigned int v401; // ebx
  int v402; // r12d
  int v403; // ebx
  int v404; // r12d
  int v405; // ebx
  unsigned int v406; // r12d
  int v407; // ebx
  int v408; // r12d
  int v409; // ebx
  unsigned int v410; // r12d
  int v411; // ebx
  size_t v412; // rax
  _DWORD *i4; // r10
  unsigned __int16 *v414; // r11
  NTSTATUS v415; // r12d
  void *v416; // r10
  unsigned __int16 *v417; // r11
  _DWORD *v418; // r9
  const WCHAR *v419; // rcx
  void *v420; // rdx
  void *v421; // r10
  unsigned __int16 *v422; // r11
  _DWORD *v423; // r9
  _DWORD *v424; // r9
  __int64 v425; // r9
  void *v426; // r10
  unsigned __int16 *v427; // r11
  ULONGLONG v428; // r10
  ULONGLONG v429; // r9
  ULONGLONG v430; // r11
  UINT *v431; // r9
  ULONGLONG v432; // r10
  UINT v433; // r11d
  ULONGLONG v434; // r9
  UINT v435; // ecx
  HANDLE v436; // rax
  void *v437; // r9
  int v438; // r9d
  ULONGLONG v439; // r10
  unsigned int v440; // ebx
  int *v441; // r12
  ULONGLONG v442; // rcx
  int v443; // r9d
  ULONGLONG v444; // r11
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r9d
  LPVOID *v448; // rax
  unsigned int *v449; // rcx
  unsigned int v450; // r11d
  unsigned int v451; // ebx
  int v452; // r11d
  void *v453; // r10
  int v454; // r11d
  __int32 *v455; // rax
  unsigned int *v456; // rcx
  unsigned int v457; // r11d
  unsigned int v458; // ebx
  int v459; // r11d
  int v460; // r11d
  ULONGLONG v461; // rax
  unsigned int *v462; // rcx
  unsigned int v463; // r11d
  unsigned int v464; // ebx
  int v465; // r11d
  int v466; // r11d
  unsigned int *v467; // rax
  int *v468; // rcx
  unsigned int v469; // r11d
  NTSTATUS v470; // eax
  void *v471; // r11
  UINT *v472; // rbx
  void *v473; // rax
  unsigned int v474; // edi
  int v475; // eax
  char *v476; // rax
  int v477; // ecx
  unsigned int v478; // r14d
  unsigned int v479; // esi
  _BYTE *v480; // r15
  unsigned __int8 *v481; // rdi
  __int64 v482; // r13
  int v483; // ebx
  int v484; // r11d
  int v485; // r10d
  int v486; // esi
  unsigned int v487; // r9d
  int v488; // esi
  unsigned int v489; // r9d
  int v490; // esi
  int v491; // r9d
  unsigned int v492; // esi
  int v493; // r9d
  int v494; // esi
  int v495; // r9d
  unsigned int v496; // esi
  int v497; // edx
  int v498; // esi
  unsigned int v499; // r14d
  int v500; // esi
  int v501; // r14d
  int v502; // esi
  int v503; // r14d
  unsigned int v504; // r8d
  int v505; // r14d
  int v506; // r8d
  int v507; // r14d
  unsigned int v508; // r8d
  int v509; // r14d
  unsigned __int64 v510; // rax
  char v511; // cl
  const WCHAR *v512; // rbx
  int v513; // r13d
  HMODULE *v514; // rbx
  __int64 v515; // r13
  void * near **v516; // rax
  unsigned int (__fastcall **v517)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v518; // rdx
  const WCHAR *v519; // rdx
  __int64 v520; // rax
  const WCHAR *v521; // rbx
  HMODULE *v522; // r8
  __int64 v523; // rcx
  unsigned __int64 v524; // rcx
  unsigned int v525; // ecx
  unsigned int i3; // eax
  const CHAR *v527; // rdx
  __int64 v528; // rax
  void **v529; // rax
  HANDLE v530; // rax
  int v531; // eax
  char *v532; // rax
  int v533; // ecx
  unsigned int v534; // esi
  unsigned int v535; // r14d
  _BYTE *v536; // r15
  unsigned __int8 *v537; // rdi
  __int64 v538; // r13
  int v539; // ebx
  int v540; // r11d
  int v541; // r10d
  int v542; // r14d
  unsigned int v543; // r9d
  int v544; // r14d
  unsigned int v545; // r9d
  int v546; // r14d
  int v547; // r9d
  unsigned int v548; // r14d
  int v549; // r9d
  int v550; // r14d
  int v551; // r9d
  unsigned int v552; // r14d
  int v553; // edx
  int v554; // r14d
  unsigned int v555; // esi
  int v556; // r14d
  int v557; // esi
  int v558; // r14d
  int v559; // esi
  unsigned int v560; // r14d
  int v561; // esi
  int v562; // r14d
  int v563; // esi
  unsigned int v564; // r14d
  int v565; // esi
  unsigned __int64 v566; // rax
  char v567; // cl
  const WCHAR *v568; // rbx
  int v569; // r13d
  HMODULE *v570; // rbx
  __int64 v571; // r13
  void * near **v572; // rax
  unsigned int (__fastcall **v573)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v574; // rdx
  const WCHAR *v575; // rdx
  __int64 v576; // rax
  const WCHAR *v577; // rbx
  HMODULE *v578; // r8
  __int64 v579; // rcx
  unsigned __int64 v580; // rcx
  unsigned int v581; // ecx
  unsigned int i2; // eax
  const CHAR *v583; // rdx
  __int64 v584; // rax
  void **v585; // rax
  HANDLE v586; // rax
  _DWORD *v587; // rbx
  signed int v588; // eax
  signed int v589; // r13d
  signed int v590; // eax
  bool v591; // sf
  void *v592; // rax
  void *v593; // rax
  _DWORD *v594; // rdi
  _DWORD *v595; // rax
  WARBIRD_DELAY_LOAD *v596; // rbx
  _DWORD *v597; // rsi
  unsigned int mm; // r14d
  __int64 v599; // rax
  unsigned int v600; // eax
  unsigned int v601; // edi
  __int64 v602; // rdx
  unsigned int nn; // ecx
  __int64 v604; // rdi
  const wchar_t *v605; // rcx
  const wchar_t **v606; // rdx
  __int64 v607; // r8
  __int64 v608; // rax
  unsigned __int16 *v609; // rbx
  char *v610; // rax
  unsigned int v611; // r11d
  char *v612; // r8
  int v613; // ebx
  unsigned int v614; // r13d
  _BYTE *v615; // rsi
  unsigned __int8 *v616; // r14
  __int64 v617; // r15
  int v618; // r10d
  int v619; // r9d
  int v620; // r8d
  int v621; // r11d
  unsigned int v622; // edi
  int v623; // r11d
  unsigned int v624; // edi
  int v625; // r11d
  int v626; // edi
  unsigned int v627; // r11d
  int v628; // edi
  int v629; // r11d
  int v630; // edi
  unsigned int v631; // r11d
  int v632; // edi
  int v633; // r11d
  unsigned int v634; // r13d
  int v635; // r11d
  int v636; // r13d
  int v637; // ecx
  int v638; // r13d
  unsigned int v639; // r11d
  int v640; // r13d
  int v641; // r11d
  int v642; // r13d
  unsigned int v643; // r11d
  int v644; // r13d
  unsigned __int64 v645; // rax
  __m128 v646; // xmm1
  WCHAR *v647; // r10
  __m128 v648; // xmm0
  __m128 v649; // xmm1
  __m128 v650; // xmm1
  __m128 v651; // xmm1
  unsigned __int64 v652; // rcx
  WCHAR **v653; // rdx
  __int64 v654; // r8
  unsigned int i1; // ecx
  __int64 v656; // rax
  void *v657; // rax
  void **v658; // rbx
  unsigned int v659; // eax
  unsigned int v660; // ecx
  __int64 v661; // rax
  __int64 v662; // r9
  int v663; // eax
  LPVOID v664; // rax
  __int64 v665; // r9
  signed int v666; // eax
  void **v667; // rax
  __int64 v668; // rcx
  _WORD *v669; // rdi
  __int64 v670; // rcx
  void **v671; // rax
  void **v672; // rax
  void **v673; // rax
  signed int v674; // eax
  unsigned int v675; // edi
  unsigned __int16 *v676; // rax
  bool v677; // sf
  int v678; // eax
  HMODULE *v679; // rdi
  __int64 v680; // rbx
  void * near **v681; // rax
  unsigned int (__fastcall **v682)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v683; // rdx
  unsigned int v684; // edi
  int v685; // ebx
  __int64 v686; // rax
  __int64 v687; // rax
  bool v688; // sf
  signed int v689; // eax
  __int64 v690; // rax
  int v691; // ebx
  signed int v692; // eax
  unsigned int v693; // edx
  int v694; // eax
  __int32 v695; // ebx
  void *v696; // rdi
  int v697; // edi
  void *v698; // rdi
  int v699; // edi
  int v700; // edi
  __int64 v701; // rdx
  __int64 v702; // rdi
  bool v703; // sf
  __int64 v704; // rax
  bool v705; // sf
  void *v706; // rdi
  __int64 v707; // rbx
  int v708; // edi
  int v709; // eax
  unsigned __int64 v710; // rdx
  __int32 v711; // edx
  int v712; // r13d
  int v713; // ebx
  CToastCenterExperienceManager *v714; // rax
  int v715; // edx
  int v716; // ecx
  CToastCenterExperienceManager *v717; // rax
  int v718; // edi
  int v719; // eax
  void *v720; // rdi
  __int64 v721; // rax
  __int64 v722; // rax
  WARBIRD_DELAY_LOAD *v723; // rbx
  __int64 v724; // rax
  __int64 v725; // rdi
  signed int v726; // edi
  bool v727; // sf
  int v728; // eax
  SIZE_T v729; // rcx
  unsigned int (__fastcall *v730)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v731; // rax
  __int32 v732; // r8d
  __int32 v733; // r10d
  __int32 v734; // r9d
  __int32 v735; // edx
  int v736; // ecx
  int v737; // r11d
  ULONGLONG v738; // r8
  __int64 v739; // rdi
  unsigned __int16 *v740; // rax
  int v741; // r15d
  unsigned __int8 *v742; // r9
  char *v743; // r10
  int v744; // r8d
  void *v745; // rdi
  __int64 v746; // rax
  __int64 v747; // rax
  WARBIRD_DELAY_LOAD *v748; // rbx
  __int64 v749; // rax
  __int64 v750; // rdi
  signed int v751; // edi
  bool v752; // sf
  int v753; // eax
  SIZE_T v754; // rcx
  unsigned int (__fastcall *v755)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v756; // rax
  int v757; // eax
  __int32 v758; // r8d
  __int32 v759; // r9d
  __int32 v760; // edx
  __int32 v761; // r10d
  int v762; // ecx
  int v763; // r11d
  ULONGLONG v764; // rdx
  __int64 v765; // rdi
  unsigned __int16 *v766; // rax
  int v767; // r8d
  unsigned __int8 *v768; // r9
  char *v769; // r10
  int v770; // r8d
  WARBIRD_DELAY_LOAD *v771; // rdi
  CToastCenterExperienceManager *v772; // r13
  char v773; // al
  unsigned __int32 v774; // ebx
  __int32 v775; // edx
  int v776; // edi
  int v777; // r13d
  __int32 v778; // edi
  int v779; // r13d
  __int64 v780; // rax
  __int64 v781; // rax
  void *v782; // rcx
  __int64 v783; // rcx
  __int64 v784; // rcx
  __int64 v785; // rcx
  int v786; // eax
  HMODULE *v787; // rdi
  __int64 v788; // rbx
  void * near **v789; // rax
  unsigned int (__fastcall **v790)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v791; // rdx
  int v792; // eax
  char *v793; // rbx
  int v794; // r15d
  int v795; // r13d
  unsigned int v796; // esi
  unsigned int v797; // r11d
  _BYTE *v798; // r14
  unsigned __int8 *v799; // rcx
  __int64 v800; // rbx
  int v801; // r10d
  int v802; // r9d
  int v803; // r11d
  unsigned int v804; // r8d
  int v805; // r11d
  unsigned int v806; // r8d
  int v807; // r11d
  int v808; // r8d
  unsigned int v809; // r11d
  int v810; // r8d
  int v811; // r11d
  int v812; // r8d
  unsigned int v813; // r11d
  int v814; // r8d
  int v815; // r11d
  unsigned int v816; // esi
  int v817; // r11d
  int v818; // esi
  int v819; // r11d
  int v820; // esi
  unsigned int v821; // r11d
  int v822; // esi
  int v823; // r11d
  int v824; // esi
  unsigned int v825; // r11d
  int v826; // esi
  unsigned __int64 v827; // rax
  char v828; // cl
  const WCHAR *v829; // rbx
  int v830; // r13d
  HMODULE *v831; // rdi
  __int64 v832; // rbx
  void * near **v833; // rax
  unsigned int (__fastcall **v834)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v835; // rdx
  __int64 v836; // rcx
  __int32 v837; // edi
  __int64 v838; // rax
  signed int v839; // edi
  bool v840; // sf
  int v841; // eax
  SIZE_T v842; // rcx
  unsigned int (__fastcall *v843)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v844; // rax
  int v845; // r8d
  int v846; // r9d
  int v847; // ecx
  int v848; // r10d
  int v849; // edx
  int v850; // r11d
  ULONGLONG v851; // rdx
  __int64 v852; // rdi
  unsigned __int16 *v853; // rax
  int v854; // r8d
  int v855; // r14d
  unsigned __int8 *v856; // r9
  char *v857; // r10
  int v858; // r8d
  void *v859; // rdi
  bool v860; // zf
  __int64 v861; // rax
  __int64 v862; // rcx
  __int64 v863; // rax
  signed int v864; // edi
  bool v865; // sf
  int v866; // eax
  SIZE_T v867; // rcx
  unsigned int (__fastcall *v868)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v869; // rax
  int v870; // eax
  int v871; // r9d
  int v872; // r10d
  int v873; // ecx
  __int32 v874; // r8d
  int v875; // edx
  int v876; // r11d
  ULONGLONG v877; // rdx
  __int64 v878; // rdi
  unsigned __int16 *v879; // rax
  int v880; // esi
  int v881; // r8d
  unsigned __int8 *v882; // r9
  char *v883; // r10
  int v884; // r8d
  const WCHAR *v885; // rdx
  __int64 v886; // rax
  const WCHAR *v887; // rbx
  char *v888; // rdi
  __int64 v889; // rcx
  unsigned __int64 v890; // rcx
  unsigned int v891; // ecx
  unsigned int kk; // eax
  const CHAR *v893; // rdx
  __int64 v894; // rax
  void **v895; // rax
  HANDLE v896; // rax
  __int64 v897; // rbx
  int v898; // eax
  HMODULE *v899; // rdi
  void * near **v900; // rax
  unsigned int (__fastcall **v901)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v902; // rdx
  void *v903; // rbx
  HANDLE v904; // rax
  _OWORD *v905; // r13
  HANDLE v906; // rax
  _QWORD *v907; // rax
  UINT v908; // r10d
  UINT v909; // r9d
  UINT v910; // r10d
  UINT v911; // r9d
  UINT v912; // r10d
  UINT v913; // edi
  HANDLE v914; // rax
  LPVOID v915; // rax
  UINT *v916; // r9
  UINT v917; // r10d
  unsigned int v918; // r9d
  UINT v919; // r10d
  UINT *v920; // r10
  ULONGLONG v921; // r10
  int v922; // r11d
  NTSTATUS v923; // eax
  _DWORD *v924; // r10
  unsigned int v925; // edi
  UINT v926; // r10d
  UINT *v927; // r10
  ULONGLONG v928; // r10
  int v929; // r11d
  NTSTATUS v930; // eax
  unsigned int v931; // r9d
  unsigned int *v932; // r10
  UINT v933; // edi
  int v934; // r9d
  UINT v935; // r10d
  UINT *v936; // r9
  UINT v937; // r10d
  ULONGLONG v938; // r9
  int v939; // r10d
  _DWORD *v940; // r9
  UINT v941; // ecx
  UINT v942; // edi
  NTSTATUS v943; // edi
  UINT v944; // r9d
  UINT v945; // ecx
  UINT v946; // edi
  HANDLE v947; // rax
  unsigned __int8 *v948; // rax
  unsigned int v949; // r10d
  void *v950; // rcx
  ULONGLONG v951; // rcx
  char *v952; // r9
  HANDLE v953; // rax
  int v954; // edi
  unsigned __int8 *v955; // rdi
  char *v956; // rdx
  unsigned int v957; // r11d
  unsigned __int8 v958; // al
  unsigned __int64 v959; // rcx
  unsigned __int8 *v960; // r9
  int v961; // r8d
  int v962; // r10d
  int v963; // edx
  char v964; // r11
  unsigned int v965; // eax
  int v966; // r8d
  int v967; // ecx
  unsigned int v968; // r8d
  unsigned int v969; // r14d
  unsigned int v970; // esi
  int v971; // r12d
  _BYTE *v972; // r15
  char v973; // cl
  int v974; // edi
  int v975; // ebx
  _BYTE *v976; // r12
  unsigned __int8 *v977; // rdx
  int v978; // r14d
  int v979; // r15d
  unsigned __int64 v980; // rax
  int v981; // r10d
  int v982; // r9d
  int v983; // r8d
  int v984; // r11d
  int v985; // r8d
  int v986; // r11d
  int v987; // r8d
  unsigned int v988; // r11d
  int v989; // r8d
  int v990; // r11d
  int v991; // r8d
  int v992; // r11d
  int v993; // r8d
  int v994; // r11d
  unsigned int v995; // r8d
  unsigned int v996; // r11d
  int v997; // r8d
  int v998; // r11d
  int v999; // r8d
  int v1000; // r11d
  int v1001; // r8d
  int v1002; // r11d
  int v1003; // r8d
  int v1004; // r11d
  unsigned int v1005; // r8d
  int v1006; // r11d
  unsigned int v1007; // r8d
  HANDLE v1008; // rax
  unsigned int *v1009; // rsi
  HANDLE v1010; // rax
  void *v1011; // rax
  HANDLE v1012; // rax
  _OWORD *v1013; // rax
  HANDLE v1014; // rax
  _QWORD *v1015; // rax
  int v1016; // edi
  HANDLE v1017; // rax
  HANDLE v1018; // rax
  HANDLE v1019; // rax
  HANDLE v1020; // rax
  HANDLE v1021; // rax
  _QWORD *v1022; // rax
  HANDLE v1023; // rax
  HANDLE v1024; // rax
  HANDLE v1025; // rax
  HANDLE v1026; // rax
  ULONGLONG v1027; // r9
  NTSTATUS v1028; // edi
  UINT v1029; // r11d
  UINT v1030; // r11d
  UINT v1031; // edi
  HANDLE v1032; // rax
  _DWORD *v1033; // rax
  void *v1034; // rcx
  ULONGLONG v1035; // rcx
  void *v1036; // r9
  ULONGLONG v1037; // rcx
  void *v1038; // r9
  HANDLE v1039; // rax
  NTSTATUS v1040; // eax
  void *v1041; // r9
  UINT v1042; // ecx
  void *v1043; // rsi
  HANDLE v1044; // rax
  void *v1045; // r14
  HANDLE v1046; // rax
  void *v1047; // r14
  HANDLE v1048; // rax
  void *v1049; // r14
  HANDLE v1050; // rax
  HANDLE v1051; // rax
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  void *v1054; // r14
  HANDLE v1055; // rax
  void *v1056; // r14
  HANDLE v1057; // rax
  void *v1058; // r14
  HANDLE v1059; // rax
  HANDLE v1060; // rax
  HANDLE v1061; // rax
  _DWORD *v1062; // rdi
  unsigned int v1063; // r9d
  ULONGLONG v1064; // r10
  _DWORD *v1065; // rax
  NTSTATUS v1066; // eax
  int v1067; // r9d
  void *v1068; // r9
  int v1069; // r10d
  UINT *v1070; // rcx
  int v1071; // r10d
  int v1072; // r10d
  void *v1073; // r9
  unsigned int *v1074; // rcx
  unsigned int v1075; // r10d
  int v1076; // r10d
  void *v1077; // r9
  UINT v1078; // ecx
  UINT v1079; // r10d
  void *v1080; // r9
  UINT v1081; // edi
  HANDLE v1082; // rax
  _DWORD *v1083; // rax
  _DWORD *v1084; // r11
  signed int v1085; // eax
  FARPROC ProcAddress; // rax
  int v1087; // eax
  unsigned int v1088; // r9d
  NTSTATUS v1089; // edi
  int v1090; // r9d
  SIZE_T v1091; // r10
  UINT v1092; // r10d
  int v1093; // r9d
  int v1094; // r9d
  SIZE_T v1095; // r11
  UINT v1096; // r11d
  int v1097; // r9d
  int v1098; // r9d
  UINT v1099; // r10d
  int v1100; // r9d
  int v1101; // r10d
  int v1102; // r11d
  HANDLE v1103; // rax
  unsigned __int16 *v1104; // rax
  unsigned __int16 *v1105; // rcx
  HANDLE v1106; // rax
  void *v1107; // rcx
  HANDLE v1108; // rax
  void *v1109; // rcx
  HANDLE v1110; // rax
  void *v1111; // rcx
  unsigned __int16 *v1112; // rax
  HANDLE v1113; // rax
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  HANDLE v1116; // rax
  unsigned __int16 *v1117; // r9
  int v1118; // edi
  char *v1119; // rax
  _DWORD *v1120; // r9
  unsigned __int8 v1121; // dl
  unsigned __int8 *v1122; // r8
  int v1123; // r10d
  unsigned int v1124; // edi
  unsigned __int8 *v1125; // rax
  unsigned __int16 *v1126; // r11
  unsigned int v1127; // r8d
  unsigned int v1128; // edi
  unsigned int v1129; // r9d
  unsigned int v1130; // edx
  SIZE_T v1131; // r14
  _BYTE *v1132; // r12
  char v1133; // al
  char *v1134; // rcx
  int v1135; // esi
  _BYTE *v1136; // r11
  unsigned __int8 *v1137; // r12
  unsigned int v1138; // r15d
  unsigned __int64 v1139; // rdx
  int v1140; // r13d
  int v1141; // ebx
  int v1142; // r10d
  int v1143; // r9d
  int v1144; // r8d
  int v1145; // r8d
  int v1146; // r8d
  int v1147; // edi
  unsigned int v1148; // r8d
  int v1149; // r8d
  unsigned int v1150; // r8d
  int v1151; // edi
  int v1152; // r8d
  int v1153; // r8d
  int v1154; // r8d
  int v1155; // edi
  unsigned int v1156; // r8d
  int v1157; // r8d
  unsigned int v1158; // r8d
  unsigned __int64 ii; // rax
  unsigned int *v1160; // r14
  unsigned __int16 *v1161; // r10
  NTSTATUS v1162; // edi
  void *v1163; // r9
  unsigned __int16 *v1164; // r10
  void *v1165; // r9
  unsigned __int16 *v1166; // r10
  void *v1167; // r9
  unsigned __int16 *v1168; // r10
  void *v1169; // r9
  unsigned __int16 *v1170; // r10
  ULONGLONG v1171; // r10
  ULONGLONG v1172; // r9
  ULONGLONG v1173; // r14
  UINT *v1174; // r9
  ULONGLONG v1175; // r10
  ULONGLONG v1176; // r9
  HANDLE v1177; // rax
  size_t v1178; // r14
  void *v1179; // rcx
  void *v1180; // rdi
  HANDLE v1181; // rax
  void *v1182; // rdi
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  int v1186; // eax
  HMODULE *v1187; // rbx
  __int64 v1188; // rax
  void * near **v1189; // rcx
  unsigned int (__fastcall **v1190)(WARBIRD_DELAY_LOAD *__hidden, int); // rdx
  Windows::Internal::DeviceCapabilitiesW *v1191; // rcx
  int v1192; // ebx
  int v1193; // esi
  bool IsScreenSizeRequirementMet; // al
  HRESULT (__cdecl *v1195)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  char *v1196; // r14
  char *v1197; // rdx
  char *v1198; // rdx
  HRESULT (__cdecl *v1199)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v1200; // rbx
  __int64 (__fastcall *v1201)(__int64, __int64, __int64 **); // rdi
  int v1202; // eax
  __int64 v1203; // rdx
  unsigned int v1204; // esi
  __int64 v1205; // rbx
  int (__fastcall *v1206)(__int64, _QWORD, __int64 *); // rdi
  int v1207; // eax
  __int64 v1208; // rax
  int v1209; // eax
  __int64 v1210; // rdx
  int v1211; // eax
  __int64 v1212; // rdx
  char *v1213; // rdx
  unsigned __int8 v1215; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1216; // [rsp+60h] [rbp-A0h]
  void *lpMem; // [rsp+68h] [rbp-98h]
  void *lpMema; // [rsp+68h] [rbp-98h]
  CToastCenterExperienceManager *lpMemb; // [rsp+68h] [rbp-98h]
  _QWORD *lpMemc; // [rsp+68h] [rbp-98h]
  void *lpMemd; // [rsp+68h] [rbp-98h]
  void *lpMeme; // [rsp+68h] [rbp-98h]
  void *lpMemf; // [rsp+68h] [rbp-98h]
  void *lpMemg; // [rsp+68h] [rbp-98h]
  void *lpMemh; // [rsp+68h] [rbp-98h]
  void *lpMemi; // [rsp+68h] [rbp-98h]
  void *lpMemj; // [rsp+68h] [rbp-98h]
  void *lpMemk; // [rsp+68h] [rbp-98h]
  void *lpMeml; // [rsp+68h] [rbp-98h]
  char *lpMemm; // [rsp+68h] [rbp-98h]
  LPVOID lpMemn; // [rsp+68h] [rbp-98h]
  LPVOID lpMemo; // [rsp+68h] [rbp-98h]
  _OWORD *lpMemp; // [rsp+68h] [rbp-98h]
  unsigned __int8 *lpMemq; // [rsp+68h] [rbp-98h]
  unsigned __int8 *lpMemr; // [rsp+68h] [rbp-98h]
  void *lpMems; // [rsp+68h] [rbp-98h]
  void *lpMemt; // [rsp+68h] [rbp-98h]
  void *lpMemu; // [rsp+68h] [rbp-98h]
  void *lpMemv; // [rsp+68h] [rbp-98h]
  void *lpMemw; // [rsp+68h] [rbp-98h]
  void *lpMemx; // [rsp+68h] [rbp-98h]
  _OWORD *lpMemy; // [rsp+68h] [rbp-98h]
  WCHAR *lpModuleName; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamea; // [rsp+70h] [rbp-90h]
  WCHAR *lpModuleNameb; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamec; // [rsp+70h] [rbp-90h]
  int lpModuleNamed; // [rsp+70h] [rbp-90h]
  int lpModuleNamee; // [rsp+70h] [rbp-90h]
  int lpModuleNamef; // [rsp+70h] [rbp-90h]
  int lpModuleNameg; // [rsp+70h] [rbp-90h]
  UINT lpModuleNameh; // [rsp+70h] [rbp-90h]
  UINT lpModuleNamei; // [rsp+70h] [rbp-90h]
  int lpModuleNamej; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamek; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamem; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamen; // [rsp+70h] [rbp-90h]
  int lpModuleNameo; // [rsp+70h] [rbp-90h]
  int lpModuleNamep; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNameq; // [rsp+70h] [rbp-90h]
  int lpModuleNamer; // [rsp+70h] [rbp-90h]
  int lpModuleNames; // [rsp+70h] [rbp-90h]
  int lpModuleNamet; // [rsp+70h] [rbp-90h]
  int lpModuleNameu; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamev; // [rsp+70h] [rbp-90h]
  int lpModuleNamel; // [rsp+70h] [rbp-90h]
  SIZE_T v1266; // [rsp+78h] [rbp-88h]
  SIZE_T v1267; // [rsp+78h] [rbp-88h]
  int v1268; // [rsp+78h] [rbp-88h]
  int v1269; // [rsp+78h] [rbp-88h]
  char v1270; // [rsp+78h] [rbp-88h]
  int v1271; // [rsp+78h] [rbp-88h]
  int v1272; // [rsp+78h] [rbp-88h]
  int v1273; // [rsp+78h] [rbp-88h]
  unsigned int v1274; // [rsp+78h] [rbp-88h]
  unsigned int v1275; // [rsp+78h] [rbp-88h]
  int v1276; // [rsp+78h] [rbp-88h]
  int v1277; // [rsp+78h] [rbp-88h]
  unsigned int v1278; // [rsp+78h] [rbp-88h]
  int v1279; // [rsp+78h] [rbp-88h]
  int v1280; // [rsp+78h] [rbp-88h]
  SIZE_T v1281; // [rsp+78h] [rbp-88h]
  SIZE_T v1282; // [rsp+78h] [rbp-88h]
  SIZE_T v1283; // [rsp+78h] [rbp-88h]
  _BYTE *v1284; // [rsp+80h] [rbp-80h]
  _BYTE *v1285; // [rsp+80h] [rbp-80h]
  void *v1286; // [rsp+80h] [rbp-80h]
  void *v1287; // [rsp+80h] [rbp-80h]
  void *v1288; // [rsp+80h] [rbp-80h]
  const void *v1289; // [rsp+80h] [rbp-80h]
  void *v1290; // [rsp+80h] [rbp-80h]
  void *v1291; // [rsp+80h] [rbp-80h]
  void *v1292; // [rsp+80h] [rbp-80h]
  size_t v1293; // [rsp+80h] [rbp-80h]
  size_t v1294; // [rsp+80h] [rbp-80h]
  size_t v1295; // [rsp+80h] [rbp-80h]
  WARBIRD_DELAY_LOAD *v1296; // [rsp+80h] [rbp-80h]
  int v1297; // [rsp+80h] [rbp-80h]
  size_t v1298; // [rsp+80h] [rbp-80h]
  void *v1299; // [rsp+80h] [rbp-80h]
  size_t v1300; // [rsp+80h] [rbp-80h]
  _DWORD *v1301; // [rsp+88h] [rbp-78h]
  SIZE_T v1302; // [rsp+88h] [rbp-78h]
  SIZE_T v1303; // [rsp+88h] [rbp-78h]
  SIZE_T v1304; // [rsp+88h] [rbp-78h]
  SIZE_T v1305; // [rsp+88h] [rbp-78h]
  SIZE_T v1306; // [rsp+88h] [rbp-78h]
  SIZE_T v1307; // [rsp+88h] [rbp-78h]
  SIZE_T v1308; // [rsp+88h] [rbp-78h]
  SIZE_T v1309; // [rsp+88h] [rbp-78h]
  UINT v1310; // [rsp+88h] [rbp-78h]
  const void *v1311; // [rsp+88h] [rbp-78h]
  void *v1312; // [rsp+88h] [rbp-78h]
  void *v1313; // [rsp+88h] [rbp-78h]
  void *v1314; // [rsp+88h] [rbp-78h]
  unsigned __int64 v1315; // [rsp+88h] [rbp-78h]
  SIZE_T v1316; // [rsp+88h] [rbp-78h]
  SIZE_T Size; // [rsp+90h] [rbp-70h]
  _BYTE *Sizea; // [rsp+90h] [rbp-70h]
  WCHAR *Sizeb; // [rsp+90h] [rbp-70h]
  SIZE_T Sizec; // [rsp+90h] [rbp-70h]
  SIZE_T Sized; // [rsp+90h] [rbp-70h]
  SIZE_T Sizee; // [rsp+90h] [rbp-70h]
  SIZE_T Sizef; // [rsp+90h] [rbp-70h]
  SIZE_T Sizeg; // [rsp+90h] [rbp-70h]
  SIZE_T Sizeh; // [rsp+90h] [rbp-70h]
  SIZE_T Sizei; // [rsp+90h] [rbp-70h]
  SIZE_T Sizej; // [rsp+90h] [rbp-70h]
  SIZE_T Sizek; // [rsp+90h] [rbp-70h]
  SIZE_T Sizel; // [rsp+90h] [rbp-70h]
  SIZE_T Sizem; // [rsp+90h] [rbp-70h]
  SIZE_T Sizen; // [rsp+90h] [rbp-70h]
  void *Sizeo; // [rsp+90h] [rbp-70h]
  void *v1333; // [rsp+98h] [rbp-68h]
  int v1334; // [rsp+98h] [rbp-68h]
  unsigned int v1335; // [rsp+98h] [rbp-68h]
  int v1336; // [rsp+98h] [rbp-68h]
  int v1337; // [rsp+98h] [rbp-68h]
  UINT v1338; // [rsp+98h] [rbp-68h]
  __int32 v1339; // [rsp+98h] [rbp-68h]
  int v1340; // [rsp+98h] [rbp-68h]
  unsigned int v1341; // [rsp+98h] [rbp-68h]
  int v1342; // [rsp+98h] [rbp-68h]
  unsigned int v1343; // [rsp+98h] [rbp-68h]
  int v1344; // [rsp+98h] [rbp-68h]
  void *v1345; // [rsp+98h] [rbp-68h]
  unsigned int v1346; // [rsp+A0h] [rbp-60h]
  unsigned int v1347; // [rsp+A0h] [rbp-60h]
  SIZE_T v1348; // [rsp+A0h] [rbp-60h]
  unsigned int v1349; // [rsp+A0h] [rbp-60h]
  unsigned int v1350; // [rsp+A0h] [rbp-60h]
  unsigned int v1351; // [rsp+A0h] [rbp-60h]
  unsigned int v1352; // [rsp+A0h] [rbp-60h]
  int v1353; // [rsp+A0h] [rbp-60h]
  int v1354; // [rsp+A0h] [rbp-60h]
  SIZE_T v1355; // [rsp+A0h] [rbp-60h]
  SIZE_T v1356; // [rsp+A0h] [rbp-60h]
  int v1357; // [rsp+A0h] [rbp-60h]
  int v1358; // [rsp+A8h] [rbp-58h]
  int v1359; // [rsp+A8h] [rbp-58h]
  int v1360; // [rsp+A8h] [rbp-58h]
  int v1361; // [rsp+A8h] [rbp-58h]
  int v1362; // [rsp+A8h] [rbp-58h]
  int v1363; // [rsp+A8h] [rbp-58h]
  int v1364; // [rsp+A8h] [rbp-58h]
  UINT v1365; // [rsp+ACh] [rbp-54h]
  unsigned int v1366; // [rsp+ACh] [rbp-54h]
  unsigned int v1367; // [rsp+ACh] [rbp-54h]
  int v1368; // [rsp+ACh] [rbp-54h]
  unsigned int v1369; // [rsp+ACh] [rbp-54h]
  int v1370; // [rsp+ACh] [rbp-54h]
  UINT v1371; // [rsp+B0h] [rbp-50h]
  UINT v1372; // [rsp+B0h] [rbp-50h]
  UINT v1373; // [rsp+B0h] [rbp-50h]
  UINT v1374; // [rsp+B0h] [rbp-50h]
  UINT v1375; // [rsp+B0h] [rbp-50h]
  UINT v1376; // [rsp+B0h] [rbp-50h]
  void *v1377; // [rsp+B8h] [rbp-48h]
  UINT v1378[2]; // [rsp+B8h] [rbp-48h]
  int v1379; // [rsp+B8h] [rbp-48h]
  int v1380; // [rsp+B8h] [rbp-48h]
  int v1381; // [rsp+B8h] [rbp-48h]
  int v1382; // [rsp+B8h] [rbp-48h]
  int v1383; // [rsp+B8h] [rbp-48h]
  UINT v1384; // [rsp+B8h] [rbp-48h]
  unsigned int v1385; // [rsp+B8h] [rbp-48h]
  unsigned int v1386; // [rsp+B8h] [rbp-48h]
  int v1387; // [rsp+B8h] [rbp-48h]
  int v1388; // [rsp+B8h] [rbp-48h]
  unsigned int v1389; // [rsp+B8h] [rbp-48h]
  UINT v1390; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1391; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1392; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1393; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1394; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1395; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1396; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1397; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1398; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1399; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1400; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1401; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1402; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1403; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1404; // [rsp+C0h] [rbp-40h]
  int v1405; // [rsp+C8h] [rbp-38h]
  _DWORD *v1406; // [rsp+C8h] [rbp-38h]
  int v1407; // [rsp+C8h] [rbp-38h]
  unsigned int v1408; // [rsp+C8h] [rbp-38h]
  int v1409; // [rsp+C8h] [rbp-38h]
  int v1410; // [rsp+C8h] [rbp-38h]
  int v1411; // [rsp+C8h] [rbp-38h]
  int v1412; // [rsp+C8h] [rbp-38h]
  int v1413; // [rsp+C8h] [rbp-38h]
  int v1414; // [rsp+C8h] [rbp-38h]
  int v1415; // [rsp+C8h] [rbp-38h]
  void *ullAddend; // [rsp+D0h] [rbp-30h]
  char *ullAddenda; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendb; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendc; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendd; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddende; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendf; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendg; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendh; // [rsp+D0h] [rbp-30h]
  _QWORD *ullAddendi; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendj; // [rsp+D0h] [rbp-30h]
  SIZE_T ullAddendk; // [rsp+D0h] [rbp-30h]
  unsigned int v1428; // [rsp+D8h] [rbp-28h]
  UINT v1429; // [rsp+D8h] [rbp-28h]
  int v1430; // [rsp+D8h] [rbp-28h]
  __int32 v1431; // [rsp+D8h] [rbp-28h]
  void *v1432; // [rsp+E0h] [rbp-20h]
  int v1433; // [rsp+E0h] [rbp-20h]
  char *v1434; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1435; // [rsp+E0h] [rbp-20h]
  char *v1436; // [rsp+E0h] [rbp-20h]
  void *v1437; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1438; // [rsp+E0h] [rbp-20h]
  void *v1439; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1440; // [rsp+E0h] [rbp-20h]
  void *v1441; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1442; // [rsp+E0h] [rbp-20h]
  void *v1443; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1444; // [rsp+E0h] [rbp-20h]
  _DWORD *v1445; // [rsp+E0h] [rbp-20h]
  int v1446; // [rsp+E8h] [rbp-18h]
  int v1447; // [rsp+E8h] [rbp-18h]
  unsigned int v1448; // [rsp+E8h] [rbp-18h]
  unsigned int v1449; // [rsp+E8h] [rbp-18h]
  unsigned int v1450; // [rsp+E8h] [rbp-18h]
  unsigned int v1451; // [rsp+E8h] [rbp-18h]
  int v1452; // [rsp+E8h] [rbp-18h]
  int v1453; // [rsp+E8h] [rbp-18h]
  int v1454; // [rsp+E8h] [rbp-18h]
  int v1455; // [rsp+E8h] [rbp-18h]
  int v1456; // [rsp+E8h] [rbp-18h]
  SIZE_T v1457; // [rsp+F0h] [rbp-10h]
  int v1458; // [rsp+F0h] [rbp-10h]
  int v1459; // [rsp+F0h] [rbp-10h]
  int v1460; // [rsp+F0h] [rbp-10h]
  unsigned int v1461; // [rsp+F0h] [rbp-10h]
  int v1462; // [rsp+F0h] [rbp-10h]
  unsigned int v1463; // [rsp+F0h] [rbp-10h]
  SIZE_T v1464; // [rsp+F0h] [rbp-10h]
  unsigned int v1465; // [rsp+F0h] [rbp-10h]
  char *Src; // [rsp+F8h] [rbp-8h]
  const WCHAR *Srca; // [rsp+F8h] [rbp-8h]
  void *Srcb; // [rsp+F8h] [rbp-8h]
  _DWORD *Srcc; // [rsp+F8h] [rbp-8h]
  WCHAR *Srcd; // [rsp+F8h] [rbp-8h]
  void *Srce; // [rsp+F8h] [rbp-8h]
  WCHAR *Srcf; // [rsp+F8h] [rbp-8h]
  void *Srcg; // [rsp+F8h] [rbp-8h]
  unsigned __int8 *Srch; // [rsp+F8h] [rbp-8h]
  unsigned __int8 *v1475; // [rsp+100h] [rbp+0h]
  __int32 v1476; // [rsp+100h] [rbp+0h]
  unsigned int v1477; // [rsp+100h] [rbp+0h]
  __int32 v1478; // [rsp+100h] [rbp+0h]
  int v1479; // [rsp+100h] [rbp+0h]
  int v1480; // [rsp+100h] [rbp+0h]
  UINT v1481; // [rsp+100h] [rbp+0h]
  const void *v1482; // [rsp+100h] [rbp+0h]
  UINT uAddend; // [rsp+108h] [rbp+8h]
  UINT uAddenda; // [rsp+108h] [rbp+8h]
  UINT uAddendb; // [rsp+108h] [rbp+8h]
  UINT uAddendc; // [rsp+108h] [rbp+8h]
  int *v1487; // [rsp+110h] [rbp+10h]
  WCHAR *v1488; // [rsp+110h] [rbp+10h]
  WARBIRD_DELAY_LOAD *v1489; // [rsp+110h] [rbp+10h]
  ULONGLONG v1490; // [rsp+110h] [rbp+10h]
  ULONGLONG v1491; // [rsp+110h] [rbp+10h]
  WARBIRD_DELAY_LOAD *v1492; // [rsp+110h] [rbp+10h]
  WARBIRD_DELAY_LOAD *v1493; // [rsp+110h] [rbp+10h]
  void *v1494; // [rsp+110h] [rbp+10h]
  ULONGLONG v1495; // [rsp+110h] [rbp+10h]
  UINT dwBytes; // [rsp+118h] [rbp+18h]
  const void *dwBytesa; // [rsp+118h] [rbp+18h]
  SIZE_T dwBytesb; // [rsp+118h] [rbp+18h]
  SIZE_T dwBytesc; // [rsp+118h] [rbp+18h]
  unsigned int *dwBytesd; // [rsp+118h] [rbp+18h]
  int v1501; // [rsp+120h] [rbp+20h]
  int v1502; // [rsp+120h] [rbp+20h]
  char v1503; // [rsp+120h] [rbp+20h]
  int v1504; // [rsp+124h] [rbp+24h]
  unsigned int v1505; // [rsp+124h] [rbp+24h]
  signed int v1506; // [rsp+124h] [rbp+24h]
  int v1507; // [rsp+124h] [rbp+24h]
  UINT v1508; // [rsp+128h] [rbp+28h]
  UINT v1509; // [rsp+128h] [rbp+28h]
  UINT v1510; // [rsp+128h] [rbp+28h]
  SIZE_T v1511; // [rsp+130h] [rbp+30h] BYREF
  void *v1512; // [rsp+138h] [rbp+38h]
  int v1513; // [rsp+140h] [rbp+40h]
  int v1514; // [rsp+144h] [rbp+44h]
  __int32 v1515; // [rsp+148h] [rbp+48h]
  int v1516; // [rsp+150h] [rbp+50h]
  __int32 v1517; // [rsp+154h] [rbp+54h]
  unsigned int v1518; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1519; // [rsp+15Ch] [rbp+5Ch] BYREF
  int Buffer; // [rsp+160h] [rbp+60h] BYREF
  UINT uAugend; // [rsp+164h] [rbp+64h] BYREF
  UINT puResult; // [rsp+168h] [rbp+68h] BYREF
  UINT v1523; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1524; // [rsp+170h] [rbp+70h] BYREF
  UINT v1525; // [rsp+174h] [rbp+74h] BYREF
  UINT v1526; // [rsp+178h] [rbp+78h] BYREF
  UINT v1527; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1528; // [rsp+180h] [rbp+80h] BYREF
  UINT v1529; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1530; // [rsp+190h] [rbp+90h] BYREF
  UINT v1531; // [rsp+194h] [rbp+94h] BYREF
  UINT v1532; // [rsp+198h] [rbp+98h] BYREF
  UINT v1533; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1534; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1535; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1536; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1537; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1538; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1539; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1540; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1541; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1542; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1543; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1544; // [rsp+1C8h] [rbp+C8h] BYREF
  UINT v1545; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1546; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1547; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1548; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1549; // [rsp+1DCh] [rbp+DCh]
  UINT v1550; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1551; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1552; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1553; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1554; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1555; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1556; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v1557; // [rsp+1FCh] [rbp+FCh] BYREF
  unsigned int v1558; // [rsp+200h] [rbp+100h] BYREF
  UINT v1559; // [rsp+204h] [rbp+104h] BYREF
  UINT v1560; // [rsp+208h] [rbp+108h] BYREF
  UINT v1561; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1562; // [rsp+210h] [rbp+110h] BYREF
  UINT v1563; // [rsp+214h] [rbp+114h] BYREF
  UINT v1564; // [rsp+220h] [rbp+120h] BYREF
  UINT v1565; // [rsp+224h] [rbp+124h] BYREF
  UINT v1566; // [rsp+228h] [rbp+128h] BYREF
  UINT v1567; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1568; // [rsp+230h] [rbp+130h] BYREF
  UINT v1569; // [rsp+234h] [rbp+134h] BYREF
  UINT v1570; // [rsp+238h] [rbp+138h] BYREF
  UINT v1571; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1572; // [rsp+240h] [rbp+140h] BYREF
  UINT v1573; // [rsp+244h] [rbp+144h] BYREF
  UINT v1574; // [rsp+248h] [rbp+148h]
  UINT v1575; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1576; // [rsp+250h] [rbp+150h] BYREF
  UINT v1577; // [rsp+254h] [rbp+154h] BYREF
  UINT v1578; // [rsp+258h] [rbp+158h] BYREF
  UINT v1579; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1580; // [rsp+260h] [rbp+160h] BYREF
  unsigned int v1581; // [rsp+264h] [rbp+164h] BYREF
  _DWORD *v1582; // [rsp+268h] [rbp+168h] BYREF
  UINT v1583; // [rsp+270h] [rbp+170h] BYREF
  size_t ullAugend; // [rsp+278h] [rbp+178h] BYREF
  struct IServiceProvider *v1585; // [rsp+280h] [rbp+180h]
  CDesktopPositioner *v1586; // [rsp+288h] [rbp+188h]
  __int128 v1587; // [rsp+290h] [rbp+190h] BYREF
  _QWORD *v1588; // [rsp+2A0h] [rbp+1A0h]
  wchar_t *String1; // [rsp+2A8h] [rbp+1A8h] BYREF
  wchar_t *v1590; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t *v1591; // [rsp+2B8h] [rbp+1B8h] BYREF
  void *v1592[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  size_t pcchLength[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  ULONGLONG k; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1595; // [rsp+2E8h] [rbp+1E8h] BYREF
  ULONGLONG v1596; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1597; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1598; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG jj; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1600; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1601[2]; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1602; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1603; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1604; // [rsp+338h] [rbp+238h] BYREF
  HMODULE phModule; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1606; // [rsp+348h] [rbp+248h] BYREF
  __int64 *v1607; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1608; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1609; // [rsp+360h] [rbp+260h] BYREF
  ULONGLONG v1610; // [rsp+368h] [rbp+268h] BYREF
  ULONGLONG v1611; // [rsp+370h] [rbp+270h] BYREF
  ULONGLONG v1612; // [rsp+378h] [rbp+278h] BYREF
  __int64 v1613; // [rsp+380h] [rbp+280h] BYREF
  ULONGLONG v1614; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1615; // [rsp+390h] [rbp+290h] BYREF
  ULONGLONG v1616; // [rsp+398h] [rbp+298h] BYREF
  ULONGLONG n; // [rsp+3A0h] [rbp+2A0h] BYREF
  void *v1618; // [rsp+3A8h] [rbp+2A8h] BYREF
  void **v1619; // [rsp+3B0h] [rbp+2B0h] BYREF
  void *v1620; // [rsp+3B8h] [rbp+2B8h] BYREF
  WCHAR *v1621; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v1622; // [rsp+3C8h] [rbp+2C8h]
  void **v1623; // [rsp+3D0h] [rbp+2D0h] BYREF
  WARBIRD_DELAY_LOAD *v1624; // [rsp+3D8h] [rbp+2D8h] BYREF
  ULONGLONG v1625[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v1626; // [rsp+400h] [rbp+300h]
  __int64 v1627; // [rsp+408h] [rbp+308h] BYREF
  __int64 v1628; // [rsp+410h] [rbp+310h] BYREF
  __int64 v1629; // [rsp+418h] [rbp+318h] BYREF
  __int64 v1630; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v1631[2]; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1632; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1633; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1634; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1635; // [rsp+450h] [rbp+350h] BYREF
  __int64 v1636[2]; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1637; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1638; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1639; // [rsp+478h] [rbp+378h] BYREF
  HMODULE hModule; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1641; // [rsp+488h] [rbp+388h] BYREF
  ULONGLONG v1642; // [rsp+490h] [rbp+390h] BYREF
  ULONGLONG v1643; // [rsp+498h] [rbp+398h] BYREF
  ULONGLONG v1644; // [rsp+4A0h] [rbp+3A0h] BYREF
  ULONGLONG v1645; // [rsp+4A8h] [rbp+3A8h] BYREF
  ULONGLONG v1646[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1647[2]; // [rsp+4C0h] [rbp+3C0h] BYREF
  void *v1648[2]; // [rsp+4D0h] [rbp+3D0h] BYREF
  _QWORD *v1649; // [rsp+4E0h] [rbp+3E0h] BYREF
  UINT v1650[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  ULONGLONG v1651[2]; // [rsp+4F8h] [rbp+3F8h]
  __int64 v1652; // [rsp+508h] [rbp+408h]
  void *v1653[2]; // [rsp+510h] [rbp+410h] BYREF
  void *v1654[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG v1655[2]; // [rsp+530h] [rbp+430h] BYREF
  void *v1656[2]; // [rsp+540h] [rbp+440h] BYREF
  ULONGLONG v1657[2]; // [rsp+550h] [rbp+450h] BYREF
  UINT *v1658; // [rsp+560h] [rbp+460h] BYREF
  __int128 v1659; // [rsp+568h] [rbp+468h]
  __int128 v1660; // [rsp+578h] [rbp+478h] BYREF
  UINT v1661[4]; // [rsp+588h] [rbp+488h] BYREF
  ULONGLONG v1662[2]; // [rsp+598h] [rbp+498h]
  __int64 v1663; // [rsp+5A8h] [rbp+4A8h]
  ULONGLONG v1664[2]; // [rsp+5B0h] [rbp+4B0h] BYREF
  void *v1665; // [rsp+5C0h] [rbp+4C0h] BYREF
  __int128 v1666; // [rsp+5C8h] [rbp+4C8h] BYREF
  __int128 v1667; // [rsp+5D8h] [rbp+4D8h]
  __int128 v1668; // [rsp+5E8h] [rbp+4E8h] BYREF
  __int128 v1669; // [rsp+5F8h] [rbp+4F8h]
  int v1670; // [rsp+610h] [rbp+510h] BYREF
  _DWORD v1671[5]; // [rsp+614h] [rbp+514h] BYREF
  unsigned __int16 *v1672; // [rsp+628h] [rbp+528h]
  int v1673; // [rsp+680h] [rbp+580h] BYREF
  char v1674[20]; // [rsp+684h] [rbp+584h] BYREF
  SIZE_T v1675; // [rsp+698h] [rbp+598h]
  int v1676; // [rsp+6F0h] [rbp+5F0h] BYREF
  _DWORD v1677[5]; // [rsp+6F4h] [rbp+5F4h] BYREF
  unsigned __int16 *v1678; // [rsp+708h] [rbp+608h]
  int v1679; // [rsp+760h] [rbp+660h] BYREF
  char v1680[20]; // [rsp+764h] [rbp+664h] BYREF
  SIZE_T v1681; // [rsp+778h] [rbp+678h]
  int v1682; // [rsp+7D0h] [rbp+6D0h] BYREF
  _DWORD v1683[5]; // [rsp+7D4h] [rbp+6D4h] BYREF
  unsigned __int16 *v1684; // [rsp+7E8h] [rbp+6E8h]
  int v1685; // [rsp+840h] [rbp+740h] BYREF
  _DWORD v1686[3]; // [rsp+844h] [rbp+744h] BYREF
  __int16 v1687; // [rsp+852h] [rbp+752h]
  __int64 v1688; // [rsp+858h] [rbp+758h]
  int v1689; // [rsp+8B0h] [rbp+7B0h] BYREF
  char v1690[20]; // [rsp+8B4h] [rbp+7B4h] BYREF
  SIZE_T v1691; // [rsp+8C8h] [rbp+7C8h]
  int v1692; // [rsp+920h] [rbp+820h] BYREF
  _DWORD v1693[5]; // [rsp+924h] [rbp+824h] BYREF
  unsigned __int16 *v1694; // [rsp+938h] [rbp+838h]
  int v1695; // [rsp+990h] [rbp+890h] BYREF
  char v1696[20]; // [rsp+994h] [rbp+894h] BYREF
  SIZE_T v1697; // [rsp+9A8h] [rbp+8A8h]
  int v1698; // [rsp+A00h] [rbp+900h] BYREF
  int v1699; // [rsp+A04h] [rbp+904h]
  void *v1700; // [rsp+A08h] [rbp+908h]
  void *v1701; // [rsp+A10h] [rbp+910h]
  void *v1702; // [rsp+A18h] [rbp+918h]
  SIZE_T v1703; // [rsp+A20h] [rbp+920h]
  SIZE_T v1704; // [rsp+A28h] [rbp+928h]
  __int64 v1705; // [rsp+A30h] [rbp+930h]
  int v1706; // [rsp+A38h] [rbp+938h]
  __m128i v1707; // [rsp+A3Ch] [rbp+93Ch] BYREF
  __m128i v1708; // [rsp+A4Ch] [rbp+94Ch] BYREF
  unsigned int v1709; // [rsp+A5Ch] [rbp+95Ch] BYREF
  unsigned int v1710; // [rsp+A60h] [rbp+960h]
  unsigned __int32 v1711; // [rsp+A64h] [rbp+964h]
  unsigned int v1712; // [rsp+A68h] [rbp+968h]
  unsigned __int64 v1713; // [rsp+A70h] [rbp+970h]
  __int64 v1714; // [rsp+A78h] [rbp+978h]
  unsigned __int64 v1715; // [rsp+A80h] [rbp+980h]
  __int64 v1716; // [rsp+A88h] [rbp+988h]
  __int128 v1717; // [rsp+A90h] [rbp+990h] BYREF
  __int128 v1718; // [rsp+AA0h] [rbp+9A0h] BYREF
  __int64 v1719; // [rsp+AB0h] [rbp+9B0h] BYREF
  unsigned __int32 v1720; // [rsp+AB8h] [rbp+9B8h]
  __int32 v1721; // [rsp+ABCh] [rbp+9BCh]
  __int128 v1722; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int128 v1723; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int128 v1724; // [rsp+AE0h] [rbp+9E0h]
  __int128 v1725; // [rsp+AF0h] [rbp+9F0h] BYREF
  _OWORD v1726[2]; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1727; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1728; // [rsp+B30h] [rbp+A30h] BYREF
  __int64 v1729; // [rsp+B40h] [rbp+A40h]
  __int128 v1730; // [rsp+B48h] [rbp+A48h] BYREF
  __int128 v1731; // [rsp+B58h] [rbp+A58h] BYREF
  __int64 v1732; // [rsp+B68h] [rbp+A68h]
  _DWORD v1733[12]; // [rsp+B70h] [rbp+A70h] BYREF
  __int128 v1734; // [rsp+BA0h] [rbp+AA0h] BYREF
  __int128 v1735; // [rsp+BB0h] [rbp+AB0h]
  __int64 v1736; // [rsp+BC0h] [rbp+AC0h]
  int v1737; // [rsp+BC8h] [rbp+AC8h]
  __int128 v1738; // [rsp+BD0h] [rbp+AD0h] BYREF
  __int128 v1739; // [rsp+BE0h] [rbp+AE0h]
  __int64 v1740; // [rsp+BF0h] [rbp+AF0h]
  int v1741; // [rsp+BF8h] [rbp+AF8h]
  __int128 v1742; // [rsp+C00h] [rbp+B00h] BYREF
  __int128 v1743; // [rsp+C10h] [rbp+B10h]
  __int64 v1744; // [rsp+C20h] [rbp+B20h]
  int v1745; // [rsp+C28h] [rbp+B28h]
  __int128 v1746; // [rsp+C30h] [rbp+B30h] BYREF
  __int128 v1747; // [rsp+C40h] [rbp+B40h]
  __int64 v1748; // [rsp+C50h] [rbp+B50h]
  int v1749; // [rsp+C58h] [rbp+B58h]
  _DWORD v1750[6]; // [rsp+C60h] [rbp+B60h] BYREF
  char v1751; // [rsp+C7Ah] [rbp+B7Ah]
  unsigned __int16 v1752[34]; // [rsp+C7Ch] [rbp+B7Ch] BYREF
  _DWORD v1753[6]; // [rsp+CC0h] [rbp+BC0h] BYREF
  char v1754; // [rsp+CDAh] [rbp+BDAh]
  unsigned __int16 v1755[34]; // [rsp+CDCh] [rbp+BDCh] BYREF
  _DWORD v1756[6]; // [rsp+D20h] [rbp+C20h] BYREF
  char v1757; // [rsp+D3Ah] [rbp+C3Ah]
  unsigned __int16 v1758[34]; // [rsp+D3Ch] [rbp+C3Ch] BYREF
  _BYTE v1759[68]; // [rsp+D80h] [rbp+C80h] BYREF
  __int16 v1760; // [rsp+DC4h] [rbp+CC4h]
  unsigned __int16 v1761; // [rsp+E26h] [rbp+D26h]
  __int64 v1762; // [rsp+E2Ch] [rbp+D2Ch]
  _OWORD v1763[3]; // [rsp+E60h] [rbp+D60h] BYREF
  int v1764; // [rsp+E90h] [rbp+D90h] BYREF
  __int128 v1765; // [rsp+E98h] [rbp+D98h]
  __int128 v1766; // [rsp+EA8h] [rbp+DA8h]
  __int128 v1767; // [rsp+EB8h] [rbp+DB8h]
  __int64 v1768; // [rsp+EC8h] [rbp+DC8h]
  __int64 v1769; // [rsp+ED0h] [rbp+DD0h] BYREF
  char v1770[152]; // [rsp+ED8h] [rbp+DD8h] BYREF
  _QWORD v1771[2]; // [rsp+F70h] [rbp+E70h]
  _BYTE v1772[176]; // [rsp+F80h] [rbp+E80h] BYREF
  WCHAR Filename[264]; // [rsp+1030h] [rbp+F30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1288h] [rbp+1188h]

  v3 = a2;
  v1585 = a2;
  v4 = this;
  v1586 = this;
  QueryService = a2->lpVtbl->QueryService;
  v6 = (_QWORD *)((char *)this + 216);
  *(_QWORD *)&v1587 = (char *)this + 216;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, _QWORD *))QueryService)(
         v3,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         v6);
  if ( v7 >= 0 )
  {
    v9 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 28);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
           v3,
           &IID_IApplicationPositionPersistence,
           &GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2,
           (char *)v4 + 224);
    if ( v7 < 0 )
    {
      v8 = 344LL;
      goto LABEL_3;
    }
    v10 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 29);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
           v3,
           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
           (char *)v4 + 232);
    if ( v7 < 0 )
    {
      v8 = 345LL;
      goto LABEL_3;
    }
    v11 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 30);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
           v3,
           &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
           &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
           (char *)v4 + 240);
    if ( v7 < 0 )
    {
      v8 = 346LL;
      goto LABEL_3;
    }
    v12 = v3->lpVtbl->QueryService;
    v13 = (_QWORD *)((char *)v4 + 248);
    v1588 = (_QWORD *)((char *)v4 + 248);
    v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)v4 + 31);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v12)(
           v3,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           v14);
    if ( v7 < 0 )
    {
      v8 = 347LL;
      goto LABEL_3;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v15 = v3->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 32);
      v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
             v3,
             &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
             &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
             (char *)v4 + 256);
      if ( v7 < 0 )
      {
        v8 = 350LL;
        goto LABEL_3;
      }
    }
    v16 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 33);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
           v3,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           (char *)v4 + 264);
    if ( v7 < 0 )
    {
      v8 = 352LL;
      goto LABEL_3;
    }
    v17 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 35);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v17)(
           v3,
           &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
           &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
           (char *)v4 + 280);
    if ( v7 < 0 )
    {
      v8 = 353LL;
      goto LABEL_3;
    }
    v18 = v3->lpVtbl->QueryService;
    v19 = *((_QWORD *)v4 + 38);
    *((_QWORD *)v4 + 38) = 0LL;
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v18)(
           v3,
           &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
           &GUID_1da3501e_cf8d_5263_a3c5_7f0e104a514a,
           (char *)v4 + 304);
    if ( v7 < 0 )
    {
      v8 = 355LL;
      goto LABEL_3;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
      3u);
    v20 = v3->lpVtbl->QueryService;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v4 + 37);
    ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v20)(
      v3,
      &SID_VirtualDesktopManager,
      &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
      (char *)v4 + 296);
    if ( IsUserOOBE() )
    {
LABEL_1666:
      v1196 = (char *)v4 - 48;
      v1197 = (char *)v4 + 120;
      if ( v4 == (CDesktopPositioner *)48 )
      {
        v1197 = 0LL;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)*v13 + 96LL))(*v13, v1197, (__int64)v4 + 352);
      if ( v7 < 0 )
      {
        v8 = 382LL;
        goto LABEL_3;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        v1198 = (char *)v4 + 128;
        if ( v4 == (CDesktopPositioner *)48 )
        {
          v1198 = 0LL;
        }
        v7 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)v4 + 32) + 72LL))(
               *((_QWORD *)v4 + 32),
               v1198,
               (__int64)v4 + 356);
        if ( v7 < 0 )
        {
          v8 = 385LL;
          goto LABEL_3;
        }
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v4 + 32) + 24LL))(
          *((_QWORD *)v4 + 32),
          (__int64)v4 + 208);
      }
      v1199 = v3->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 36);
      v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1199)(
             v3,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             (char *)v4 + 288);
      if ( v7 < 0 )
      {
        v8 = 390LL;
        goto LABEL_3;
      }
      v1607 = 0LL;
      v1200 = *((_QWORD *)v4 + 36);
      v1201 = *(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v1200 + 24LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v1607);
      v1202 = v1201(v1200, 1LL, &v1607);
      v7 = v1202;
      if ( v1202 >= 0 )
      {
        v1581 = 0;
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v1581) >= 0 )
        {
          v1204 = 0;
          if ( v1581 )
          {
            do
            {
              v1613 = 0LL;
              v1205 = *v6;
              v1206 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*v6 + 40LL);
              wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v1613);
              if ( v1206(v1205, v1204, &v1613) >= 0 )
              {
                v1725 = 0LL;
                v1207 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1613 + 88LL))(v1613, &v1725);
                if ( v1207 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    405LL,
                    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    (const char *)(unsigned int)v1207);
                }
                v1208 = *v1607;
                v1587 = v1725;
                v1209 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64))(v1208 + 56))(
                          v1607,
                          v1613,
                          &v1587,
                          1LL);
                if ( v1209 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    406LL,
                    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    (const char *)(unsigned int)v1209);
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v1613);
              ++v1204;
            }
            while ( v1204 < v1581 );
            v1196 = (char *)v4 - 48;
          }
        }
        v1202 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v1607 + 40))(v1607, *((_DWORD *)v4 + 52) == 0 ? 3 : 0);
        v7 = v1202;
        if ( v1202 >= 0 )
        {
          v1636[0] = 0LL;
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v1636);
          v1211 = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::CopyTo(v6, v1210, (__int64)v1636);
          v7 = v1211;
          if ( v1211 >= 0 )
          {
            v1213 = (char *)v4 + 112;
            if ( !v1196 )
            {
              v1213 = 0LL;
            }
            v1211 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v1636[0] + 24LL))(
                      v1636[0],
                      v1213,
                      (__int64)v4 + 364);
            v7 = v1211;
            if ( v1211 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v1636);
              v7 = 0;
              goto LABEL_1700;
            }
            v1212 = 421LL;
          }
          else
          {
            v1212 = 420LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v1212,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v1211);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v1636);
LABEL_1700:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v1607);
          return (unsigned int)v7;
        }
        v1203 = 416LL;
      }
      else
      {
        v1203 = 393LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v1203,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v1202);
      goto LABEL_1700;
    }
    if ( (unsigned int)CloudPCHelpers::GetCloudPCMode(v21) == 1 )
    {
      *((_DWORD *)v4 + 125) = 1;
      goto LABEL_1664;
    }
    v1515 = 0;
    v22 = 0LL;
    v1771[0] = 0LL;
    v1517 = 0;
    v1511 = 0LL;
    uAddend = 0;
    while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    {
      ;
    }
    v1514 = -1;
    v23 = g_WarbirdSecureFunctionsRefCount;
    if ( !g_WarbirdSecureFunctionsRefCount )
    {
      v1513 = 0;
      v24 = MemoryAlloc(0x338uLL);
      lpModuleName = (WCHAR *)v24;
      if ( !v24 )
      {
        goto LABEL_36;
      }
      v25 = 0;
      v26 = -1;
      v27 = 0;
      v28 = 0;
      v29 = v24 + 7;
      v30 = (unsigned __int8 *)&unk_1807E8972;
      v31 = 103LL;
      do
      {
        v32 = v30[1] | ((*v30 | ((*(v30 - 1) | (*(v30 - 2) << 8)) << 8)) << 8);
        v33 = v30[5] | ((v30[4] | ((v30[3] | (v30[2] << 8)) << 8)) << 8);
        v34 = v32 ^ v28;
        v30 += 8;
        v35 = v34 ^ v27 ^ v33 ^ 0xAC987321;
        v36 = (4991 * __ROR4__(v35 + 1419157410, 27) + __ROR4__(v35, 22)) ^ v34;
        v37 = (43881 * __ROR4__(v36 + 133239679, 9) - __ROR4__(v36, 30)) ^ v35;
        v38 = (24670 * v37 - (v37 >> 13) - 123127970) ^ v36;
        v39 = (2033 * __ROR4__(v38 ^ 0xAB69, 26) - __ROR4__(v38, 30)) ^ v37;
        v40 = (133239679 - (v39 ^ 0xAB69605E)) ^ v38;
        v41 = (43881 * (v40 ^ 0x137F)) ^ __ROR4__(v40, 6) ^ v39;
        v42 = (24670 * __ROR4__(v41 + 133239679, 15) + __ROR4__(v41, 30)) ^ v40;
        v43 = (2033 * __ROR4__(v42 + 1419157410, 14) - __ROR4__(v42, 24)) ^ v41;
        v44 = (4991 * __ROR4__(v43 ^ 0xAB69605E, 12)) ^ __ROR4__(v43, 10) ^ v42;
        v45 = (v44 >> 10) ^ (43881 * (v44 ^ 0x7F1)) ^ v43;
        v46 = (2033 * (__ROR4__(~v45, 5) + 24670)) ^ v44;
        v47 = v45 ^ (v46 - 2033) ^ 0xAB69605E;
        v48 = (4991 * __ROR4__(v45 ^ (v46 - 2033) ^ 0xAB6967AF, 30) + (v47 >> 2)) ^ v46;
        v49 = (43881 * __ROR4__(v48 - 133239679, 6) + __ROR4__(v48, 25)) ^ v47;
        v50 = (24670 * (v49 ^ 0x137F) + __ROR4__(v49, 9)) ^ v48;
        v51 = (2033 * __ROR4__(v50 ^ 0xAB69, 27) + __ROR4__(v50, 25)) ^ v49;
        v52 = v50 ^ v51 ^ 0xAC987321;
        v53 = (4991 * __ROR4__(v52, 3) - 219010071) ^ v51;
        v54 = (24670 * __ROR4__(v53 - 133239679, 1) - __ROR4__(v53, 6)) ^ v52;
        v55 = (2033 * __ROR4__(v54 - 1419157410, 29) + __ROR4__(v54, 18)) ^ v53;
        v56 = (4991 * __ROR4__(v55 - 1419157410, 17) - __ROR4__(v55, 14)) ^ v54;
        v57 = (v56 >> 3) ^ (43881 * (v56 ^ 0x605E)) ^ v55;
        v28 = (24670 * __ROR4__(v57 ^ 0x7F1137F, 28)) ^ __ROR4__(v57, 30) ^ v25 ^ v56;
        v27 = v26 ^ v57;
        *(v29 - 4) = v28;
        *v29 = v27;
        *(v29 - 5) = BYTE1(v28);
        *(v29 - 1) = BYTE1(v27);
        *(v29 - 6) = (unsigned __int16)(v28 >> 8) >> 8;
        *(v29 - 2) = (unsigned __int16)(v27 >> 8) >> 8;
        *(v29 - 7) = __ROR4__((((v28 >> 8) | (v28 << 24)) >> 8) | (((v28 >> 8) | (v28 << 24)) << 24), 8);
        *(v29 - 3) = __ROR4__((((v27 >> 8) | (v27 << 24)) >> 8) | (((v27 >> 8) | (v27 << 24)) << 24), 8);
        v25 = v32;
        v26 = v33;
        v29 += 8;
        --v31;
      }
      while ( v31 );
      v58 = 0LL;
      v59 = 0;
      v22 = 0LL;
      v13 = v1588;
      v60 = 0;
      do
      {
        v59 ^= v24[v58++];
      }
      while ( v58 < 0x338 );
      if ( v59 != 64LL )
      {
        MemoryFree(v24);
LABEL_36:
        v61 = (HMODULE *)&WARBIRD::g_arModuleInfo;
        v62 = 4LL;
        do
        {
          if ( *v61 )
          {
            FreeLibrary(*v61);
          }
          v61 += 3;
          --v62;
        }
        while ( v62 );
        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
        v63 = &WARBIRD::g_FuncAddress;
        v64 = off_18077CBA0;
        v65 = 2LL;
        do
        {
          *(_OWORD *)v63 = *(_OWORD *)v64;
          *((_OWORD *)v63 + 1) = *((_OWORD *)v64 + 1);
          *((_OWORD *)v63 + 2) = *((_OWORD *)v64 + 2);
          *((_OWORD *)v63 + 3) = *((_OWORD *)v64 + 3);
          *((_OWORD *)v63 + 4) = *((_OWORD *)v64 + 4);
          *((_OWORD *)v63 + 5) = *((_OWORD *)v64 + 5);
          *((_OWORD *)v63 + 6) = *((_OWORD *)v64 + 6);
          v63 += 16;
          *((_OWORD *)v63 - 1) = *((_OWORD *)v64 + 7);
          v64 += 16;
          --v65;
        }
        while ( v65 );
        *(_OWORD *)v63 = *(_OWORD *)v64;
        *((_OWORD *)v63 + 1) = *((_OWORD *)v64 + 1);
        *((_OWORD *)v63 + 2) = *((_OWORD *)v64 + 2);
        *((_OWORD *)v63 + 3) = *((_OWORD *)v64 + 3);
        *((_OWORD *)v63 + 4) = *((_OWORD *)v64 + 4);
        v2 = *((_OWORD *)v64 + 5);
        *((_OWORD *)v63 + 5) = v2;
        *((_OWORD *)v63 + 6) = *((_OWORD *)v64 + 6);
LABEL_72:
        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
        String1 = 0LL;
        v1590 = 0LL;
        v80 = 0;
        LastError = 0;
        if ( NtCurrentPeb()->SessionId )
        {
          v82 = ((__int64 (*)(void))off_18093B980[0])();
          v83 = 0LL;
          if ( !v82 )
          {
LABEL_74:
            LastError = GetLastError();
            v84 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v84 = LastError < 0;
            }
            if ( !v84 )
            {
              LastError = -2147467259;
            }
            goto LABEL_127;
          }
          v1518 = 0;
          v85 = 0LL;
          v1591 = 0LL;
          for ( i = 0LL; ; i = v1518 )
          {
            v87 = v85;
            if ( !v83 )
            {
              v87 = 0LL;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18093B9A0[0])(
                   v82,
                   2LL,
                   v87,
                   i,
                   &v1518) )
            {
              v1591 = 0LL;
              String1 = v85;
              goto LABEL_95;
            }
            v88 = GetLastError();
            if ( v88 != 122 )
            {
              break;
            }
            if ( v85 )
            {
              goto LABEL_89;
            }
            v85 = (wchar_t *)MemoryAlloc(v1518);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1591);
            if ( !v85 )
            {
              v85 = 0LL;
            }
            v83 = v85;
            v1591 = v85;
            if ( !v85 )
            {
              LastError = -2147024882;
              goto LABEL_95;
            }
          }
          if ( !v88 )
          {
LABEL_89:
            LastError = -2147467259;
            goto LABEL_95;
          }
          if ( v88 > 0 )
          {
            LastError = (unsigned __int16)v88 | 0x80070000;
          }
          else
          {
            LastError = v88;
          }
LABEL_95:
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1591);
          if ( LastError < 0 )
          {
            goto LABEL_127;
          }
          v89 = off_18093B998[0];
          CurrentThreadId = GetCurrentThreadId();
          v91 = ((__int64 (__fastcall *)(_QWORD))v89)(CurrentThreadId);
          v92 = 0LL;
          if ( !v91 )
          {
            LastError = GetLastError();
            v93 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v93 = LastError < 0;
            }
            if ( !v93 )
            {
              LastError = -2147467259;
            }
            goto LABEL_127;
          }
          v1519 = 0;
          v94 = 0LL;
          v1592[0] = 0LL;
          LastError = 0;
          for ( j = 0LL; ; j = v1519 )
          {
            v96 = v94;
            if ( !v92 )
            {
              v96 = 0LL;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18093B9A0[0])(
                   v91,
                   2LL,
                   v96,
                   j,
                   &v1519) )
            {
              v1592[0] = 0LL;
              v1590 = v94;
              goto LABEL_118;
            }
            v97 = GetLastError();
            if ( v97 != 122 )
            {
              break;
            }
            if ( v94 )
            {
              goto LABEL_112;
            }
            v94 = (wchar_t *)MemoryAlloc(v1519);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1592);
            if ( !v94 )
            {
              v94 = 0LL;
            }
            v92 = v94;
            v1592[0] = v94;
            if ( !v94 )
            {
              LastError = -2147024882;
              goto LABEL_118;
            }
          }
          if ( !v97 )
          {
LABEL_112:
            LastError = -2147467259;
            goto LABEL_118;
          }
          LastError = v97 > 0 ? (unsigned __int16)v97 | 0x80070000 : v97;
LABEL_118:
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1592);
          if ( LastError < 0 )
          {
LABEL_127:
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1590);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
            v99 = 0;
            if ( LastError >= 0 )
            {
              v99 = uAddend;
            }
            v1429 = v99;
            v100 = 4LL;
            v101 = LocalAlloc(0x40u, 4uLL);
            SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1511, v101);
            v1512 = (void *)v1511;
            LODWORD(v102) = 0;
            if ( !v1511 )
            {
              v103 = -2147024882;
              v104 = 0;
              goto LABEL_1630;
            }
            *(_OWORD *)v1650 = 0LL;
            LODWORD(v2) = 0;
            *(_OWORD *)v1651 = 0LL;
            ProcessHeap = GetProcessHeap();
            v106 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
            v1377 = v106;
            v1513 = 56;
            if ( v106 )
            {
              *v106 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
              v106[1] = *((_OWORD *)&_ImageBase + 607006);
              v106[2] = *((_OWORD *)&_ImageBase + 607007);
              v106[3] = *((_OWORD *)&_ImageBase + 607008);
              v106[4] = *((_OWORD *)&_ImageBase + 607009);
              v106[5] = *((_OWORD *)&_ImageBase + 607010);
              v106[6] = *((_OWORD *)&_ImageBase + 607011);
              v106[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
              v106[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
              v2 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
              v106[9] = v2;
              v107 = GetProcessHeap();
              v108 = (WCHAR *)HeapAlloc(v107, 8u, 8uLL);
              lpModuleNamea = v108;
              if ( v108 )
              {
                *(_QWORD *)v108 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                v1457 = __rdtsc();
                uAugend = 0;
                puResult = 0;
                v116 = RtlUIntAdd(4u, 4u, &puResult);
                v103 = v116;
                v1504 = v116;
                if ( v116 < 0 )
                {
                  goto LABEL_581;
                }
                v117 = RtlUIntAdd(0, puResult, &uAugend);
                v103 = v117 | 0x10000000;
                v1504 = v117 | 0x10000000;
                v109 = v99;
                if ( v117 < 0 )
                {
                  goto LABEL_416;
                }
                v1523 = 0;
                v103 = RtlUIntAdd(v118, 0xA0u, &v1523);
                v1504 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v119 = RtlUIntAdd(uAugend, v1523, &uAugend);
                v103 = v122 | v119;
                v1504 = v122 | v119;
                if ( (v122 | v119) < 0 )
                {
                  goto LABEL_416;
                }
                v1524 = 0;
                v103 = RtlUIntAdd(v121, v120, &v1524);
                v1504 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v123 = RtlUIntAdd(uAugend, v1524, &uAugend);
                v103 = v125 | v123;
                v1504 = v125 | v123;
                if ( (v125 | v123) < 0 )
                {
                  goto LABEL_416;
                }
                v1525 = 0;
                v103 = RtlUIntAdd(v124, 8u, &v1525);
                v1504 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v126 = RtlUIntAdd(uAugend, v1525, &uAugend);
                v103 = v128 | v126;
                v1504 = v128 | v126;
                if ( (v128 | v126) < 0 )
                {
                  goto LABEL_416;
                }
                pcchLength[0] = 0LL;
                if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v127, pcchLength) < 0 )
                {
                  v103 = -1073741762;
LABEL_415:
                  v1504 = v103;
                  goto LABEL_416;
                }
                ++pcchLength[0];
                v1526 = 0;
                v103 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1526);
                v1504 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v129 = RtlUIntAdd(uAugend, v1526, &uAugend);
                v103 = v129 | 0x10000000;
                v1504 = v129 | 0x10000000;
                if ( v129 < 0 )
                {
                  goto LABEL_416;
                }
                v1527 = 0;
                v103 = RtlUIntAdd(v130, v130, &v1527);
                v1504 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v131 = RtlUIntAdd(uAugend, v1527, &uAugend);
                v103 = v133 | v131;
                v1504 = v133 | v131;
                if ( (v133 | v131) < 0 )
                {
                  goto LABEL_416;
                }
                v1528 = 0;
                v103 = RtlUIntAdd(v132, v132, &v1528);
                v1504 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v134 = RtlUIntAdd(uAugend, v1528, &uAugend);
                v103 = v135 | v134;
                v1504 = v135 | v134;
                if ( (v135 | v134) < 0 )
                {
                  goto LABEL_416;
                }
                v1650[1] = uAugend;
                v136 = uAugend;
                v137 = GetProcessHeap();
                v138 = HeapAlloc(v137, 8u, v136);
                if ( !v138 )
                {
                  v103 = -1073741801;
                  v1504 = -1073741801;
                  goto LABEL_581;
                }
                *(_QWORD *)&v1650[2] = v138;
                v1650[0] = 0;
                LODWORD(v1647[0]) = 0;
                v1646[1] = 0LL;
                pcchLength[1] = (size_t)v138;
                v103 = RtlULongLongAdd((ULONGLONG)v138, 4uLL, v1647);
                v1504 = v103;
                if ( v103 < 0 )
                {
                  v109 = v99;
                  goto LABEL_416;
                }
                if ( (unsigned __int64)(v140 + 2) > *(_QWORD *)&v1650[2] + (unsigned __int64)v1650[1] )
                {
LABEL_173:
                  v103 = -1073741789;
LABEL_174:
                  v109 = v99;
                  goto LABEL_415;
                }
                *v140 = v141;
                *(_DWORD *)v1647[0] = 0;
                v139 = ++v1650[0];
                v142 = 0;
                LODWORD(v1653[0]) = 0;
                v1652 = 0LL;
                if ( !v1377 )
                {
                  goto LABEL_649;
                }
                if ( *(_QWORD *)&v1650[2] )
                {
                  v145 = *(UINT **)&v1650[2];
                  for ( k = *(_QWORD *)&v1650[2]; ; v145 = (UINT *)k )
                  {
                    uAddenda = v142;
                    if ( v142 >= v139 )
                    {
                      break;
                    }
                    v1530 = 0;
                    v103 = RtlUIntAdd(4u, *v145, &v1530);
                    v1504 = v103;
                    if ( v103 < 0 )
                    {
                      goto LABEL_581;
                    }
                    v103 = RtlULongLongAdd(v146, v1530, &k);
                    v1504 = v103;
                    if ( v103 < 0 )
                    {
                      goto LABEL_581;
                    }
                    v142 = uAddenda + 1;
                  }
                  v103 = RtlULongLongAdd((ULONGLONG)v145, 4uLL, (ULONGLONG *)v1653);
                  v1504 = v103;
                  if ( v103 >= 0 )
                  {
                    if ( (unsigned __int64)(v147 + 41) > *(_QWORD *)&v1650[2] + (unsigned __int64)v1650[1] )
                    {
                      goto LABEL_173;
                    }
                    *v147 = 160;
                    if ( v148 )
                    {
                      memcpy_0(v1653[0], v148, 0xA0uLL);
                    }
                    v144 = v1650[0] + 1;
LABEL_182:
                    v1650[0] = v144;
                    v149 = 0;
                    LODWORD(v1654[0]) = 0;
                    v1653[1] = 0LL;
                    v150 = lpModuleNamea;
                    if ( !lpModuleNamea )
                    {
                      goto LABEL_605;
                    }
                    if ( *(_QWORD *)&v1650[2] )
                    {
                      v152 = *(UINT **)&v1650[2];
                      for ( v1601[0] = *(_QWORD *)&v1650[2]; ; v152 = (UINT *)v1601[0] )
                      {
                        v1371 = v149;
                        if ( v149 >= v144 )
                        {
                          break;
                        }
                        v1532 = 0;
                        v103 = RtlUIntAdd(4u, *v152, &v1532);
                        v1504 = v103;
                        if ( v103 < 0 )
                        {
                          goto LABEL_636;
                        }
                        v103 = RtlULongLongAdd(v153, v1532, v1601);
                        v1504 = v103;
                        if ( v103 < 0 )
                        {
                          goto LABEL_636;
                        }
                        v149 = v1371 + 1;
                      }
                      v103 = RtlULongLongAdd((ULONGLONG)v152, 4uLL, (ULONGLONG *)v1654);
                      v1504 = v103;
                      if ( v103 >= 0 )
                      {
                        if ( (unsigned __int64)(v154 + 3) > *(_QWORD *)&v1650[2] + (unsigned __int64)v1650[1] )
                        {
LABEL_634:
                          v103 = -1073741789;
                          goto LABEL_635;
                        }
                        *v154 = 8;
                        if ( v150 )
                        {
                          memcpy_0(v1654[0], v150, 8uLL);
                        }
                        v151 = ++v1650[0];
LABEL_210:
                        LODWORD(v1655[0]) = 0;
                        v1654[1] = 0LL;
                        if ( *(_QWORD *)&v1650[2] )
                        {
                          v157 = *(UINT **)&v1650[2];
                          v1600 = *(_QWORD *)&v1650[2];
                          v158 = 0;
                          while ( v158 < v151 )
                          {
                            v1534 = 0;
                            v103 = RtlUIntAdd(4u, *v157, &v1534);
                            v1504 = v103;
                            if ( v103 < 0 )
                            {
                              goto LABEL_581;
                            }
                            v103 = RtlULongLongAdd(v159, v1534, &v1600);
                            v1504 = v103;
                            if ( v103 < 0 )
                            {
                              goto LABEL_581;
                            }
                            v158 = v160 + 1;
                            v157 = (UINT *)v1600;
                          }
                          v103 = RtlULongLongAdd((ULONGLONG)v157, 4uLL, v1655);
                          v1504 = v103;
                          if ( v103 >= 0 )
                          {
                            if ( (unsigned __int64)(v161 + 3) > *(_QWORD *)&v1650[2] + (unsigned __int64)v1650[1] )
                            {
                              goto LABEL_173;
                            }
                            *v161 = 8;
                            *(_QWORD *)v1655[0] = v1457;
                            ++v1650[0];
LABEL_223:
                            ullAugend = 0LL;
                            if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v155, &ullAugend) < 0 )
                            {
                              v103 = -1073741762;
                              goto LABEL_174;
                            }
                            v103 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                            v1504 = v103;
                            if ( v103 >= 0 )
                            {
                              LODWORD(v1656[0]) = 0;
                              v1655[1] = 0LL;
                              if ( !(2 * (_DWORD)ullAugend) )
                              {
                                v103 = -1073741811;
LABEL_242:
                                v1504 = v103;
                                goto LABEL_243;
                              }
                              if ( !*(_QWORD *)&v1650[2] )
                              {
                                v1535 = 0;
                                v103 = RtlUIntAdd(4u, 2 * ullAugend, &v1535);
                                v1504 = v103;
                                if ( v103 >= 0 )
                                {
                                  v103 = RtlUIntAdd(v1650[1], v1535, &v1650[1]);
                                  v1504 = v103;
                                  v162 = v1650[0];
                                  if ( v103 >= 0 )
                                  {
                                    v162 = v163 + v1650[0];
                                    v1650[0] += v163;
                                    v103 = 0;
                                    v1504 = 0;
                                  }
                                }
                                goto LABEL_243;
                              }
                              v164 = *(UINT **)&v1650[2];
                              v1597 = *(_QWORD *)&v1650[2];
                              for ( m = 0; m < v162; ++m )
                              {
                                v1536 = 0;
                                v103 = RtlUIntAdd(4u, *v164, &v1536);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_243;
                                }
                                v103 = RtlULongLongAdd(v166, v1536, &v1597);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_243;
                                }
                                v164 = (UINT *)v1597;
                              }
                              v103 = RtlULongLongAdd((ULONGLONG)v164, 4uLL, (ULONGLONG *)v1656);
                              v1504 = v103;
                              if ( v103 >= 0 )
                              {
                                if ( (unsigned __int64)v167 + v168 + 4 <= *(_QWORD *)&v1650[2]
                                                                        + (unsigned __int64)v1650[1] )
                                {
                                  *v167 = v168;
                                  memcpy_0(v1656[0], L"Shell-Windowing-ShowMaximized", (unsigned int)v168);
                                  v162 = ++v1650[0];
                                  goto LABEL_243;
                                }
                                v103 = -1073741789;
                                goto LABEL_242;
                              }
                            }
LABEL_243:
                            v109 = v99;
                            if ( v103 < 0 )
                            {
                              goto LABEL_416;
                            }
                            LODWORD(v1657[0]) = 0;
                            v1656[1] = 0LL;
                            if ( *(_QWORD *)&v1650[2] )
                            {
                              v175 = *(UINT **)&v1650[2];
                              v1596 = *(_QWORD *)&v1650[2];
                              v176 = 0;
                              while ( v176 < v162 )
                              {
                                v1538 = 0;
                                v103 = RtlUIntAdd(4u, *v175, &v1538);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_416;
                                }
                                v103 = RtlULongLongAdd(v177, v1538, &v1596);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_416;
                                }
                                v176 = v178 + 1;
                                v175 = (UINT *)v1596;
                              }
                              v103 = RtlULongLongAdd((ULONGLONG)v175, 4uLL, v1657);
                              v1504 = v103;
                              if ( v103 < 0 )
                              {
                                goto LABEL_416;
                              }
                              if ( (unsigned __int64)(v179 + 2) > *(_QWORD *)&v1650[2] + (unsigned __int64)v1650[1] )
                              {
                                v103 = -1073741789;
                                goto LABEL_415;
                              }
                              *v179 = v170;
                              *(_DWORD *)v1657[0] = v99;
                              v171 = v1650[0];
                              v169 = 1;
                            }
                            else
                            {
                              v1537 = 0;
                              v103 = RtlUIntAdd(4u, 4u, &v1537);
                              v1504 = v103;
                              if ( v103 < 0 )
                              {
                                goto LABEL_416;
                              }
                              v103 = RtlUIntAdd(v1650[1], v1537, &v1650[1]);
                              v1504 = v103;
                              v171 = v1650[0];
                              if ( v103 < 0 )
                              {
                                goto LABEL_416;
                              }
                            }
                            v172 = v169 + v171;
                            v1650[0] = v172;
                            LODWORD(v1658) = 0;
                            v1657[1] = 0LL;
                            if ( *(_QWORD *)&v1650[2] )
                            {
                              v180 = *(UINT **)&v1650[2];
                              v1625[0] = *(_QWORD *)&v1650[2];
                              v181 = 0;
                              while ( v181 < v172 )
                              {
                                v1540 = 0;
                                v103 = RtlUIntAdd(4u, *v180, &v1540);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v103 = RtlULongLongAdd(v182, v1540, v1625);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v181 = v183 + 1;
                                v180 = (UINT *)v1625[0];
                              }
                              v103 = RtlULongLongAdd((ULONGLONG)v180, 4uLL, (ULONGLONG *)&v1658);
                              v1504 = v103;
                              if ( v103 >= 0 )
                              {
                                if ( (unsigned __int64)(v184 + 2) > *(_QWORD *)&v1650[2] + (unsigned __int64)v1650[1] )
                                {
                                  goto LABEL_173;
                                }
                                *v184 = v174;
                                *v1658 = v174;
                                ++v1650[0];
LABEL_269:
                                v1541 = 0;
                                v103 = RtlUIntAdd(v174, v174, &v1541);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v1542 = v1541;
                                v1543 = 0;
                                v103 = RtlUIntAdd(v185, 8u, &v1543);
                                v1504 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v103 = RtlUIntAdd(v186, v1543, &v1542);
                                v1504 = v103;
                                if ( v103 >= 0 )
                                {
                                  v1544 = 0;
                                  v103 = RtlUIntAdd(v187, v187, &v1544);
                                  v1504 = v103;
                                  if ( v103 < 0 )
                                  {
                                    goto LABEL_581;
                                  }
                                  v103 = RtlUIntAdd(v1542, v1544, &v1542);
                                  v1504 = v103;
                                  if ( v103 >= 0 )
                                  {
                                    v1545 = 0;
                                    v103 = RtlUIntAdd(v188, v188, &v1545);
                                    v1504 = v103;
                                    if ( v103 < 0 )
                                    {
                                      goto LABEL_581;
                                    }
                                    v103 = RtlUIntAdd(v1542, v1545, &v1542);
                                    v1504 = v103;
                                    if ( v103 >= 0 )
                                    {
                                      v1546 = 0;
                                      v103 = RtlUIntAdd(v189, v189, &v1546);
                                      v1504 = v103;
                                      if ( v103 < 0 )
                                      {
                                        goto LABEL_581;
                                      }
                                      v103 = RtlUIntAdd(v1542, v1546, &v1542);
                                      v1504 = v103;
                                      if ( v103 >= 0 )
                                      {
                                        v1547 = 0;
                                        v103 = RtlUIntAdd(v190, v190, &v1547);
                                        v1504 = v103;
                                        if ( v103 < 0 )
                                        {
                                          goto LABEL_581;
                                        }
                                        v103 = RtlUIntAdd(v1542, v1547, &v1542);
                                        v1504 = v103;
                                        if ( v103 >= 0 )
                                        {
                                          v1508 = v1542;
                                          v1475 = 0LL;
                                          v1372 = 0;
                                          v1301 = 0LL;
                                          ullAddend = 0LL;
                                          uAddendb = 0;
                                          v1487 = 0LL;
                                          v1391 = 0LL;
                                          v1432 = 0LL;
                                          v1266 = __rdtsc();
                                          v1548 = 8;
                                          v192 = RtlUIntAdd(8u, v1650[1], &v1548);
                                          if ( v192 < 0 )
                                          {
                                            v201 = lpModuleNamea;
LABEL_294:
                                            v103 = v192 | 0x10000000;
                                            v1504 = v103;
                                            if ( v103 < 0 )
                                            {
                                              goto LABEL_387;
                                            }
                                            v203 = v1475;
                                            if ( !v1475 )
                                            {
                                              v103 = -805306355;
                                              goto LABEL_174;
                                            }
                                            if ( !v191
                                              || (dwBytes = v191 + 8,
                                                  v204 = (char *)MemoryAlloc(v191 + 8LL),
                                                  Src = v204,
                                                  v205 = 0,
                                                  !v204) )
                                            {
                                              v103 = -805306367;
                                              v1504 = -805306367;
                                              v311 = v1475;
LABEL_389:
                                              v312 = GetProcessHeap();
                                              HeapFree(v312, 0, v311);
LABEL_390:
                                              if ( v1301 )
                                              {
                                                lpMemd = (void *)*((_QWORD *)v1301 + 1);
                                                if ( lpMemd )
                                                {
                                                  v313 = GetProcessHeap();
                                                  HeapFree(v313, 0, lpMemd);
                                                  *((_QWORD *)v1301 + 1) = 0LL;
                                                }
                                                lpMeme = (void *)*((_QWORD *)v1301 + 3);
                                                if ( lpMeme )
                                                {
                                                  v314 = GetProcessHeap();
                                                  HeapFree(v314, 0, lpMeme);
                                                  *((_QWORD *)v1301 + 3) = 0LL;
                                                }
                                                lpMemf = (void *)*((_QWORD *)v1301 + 5);
                                                if ( lpMemf )
                                                {
                                                  v315 = GetProcessHeap();
                                                  HeapFree(v315, 0, lpMemf);
                                                  *((_QWORD *)v1301 + 5) = 0LL;
                                                }
                                                v316 = GetProcessHeap();
                                                HeapFree(v316, 0, v1301);
                                              }
                                              if ( ullAddend )
                                              {
                                                v317 = GetProcessHeap();
                                                HeapFree(v317, 0, ullAddend);
                                              }
                                              if ( v1487 )
                                              {
                                                v318 = GetProcessHeap();
                                                HeapFree(v318, 0, v1487);
                                              }
                                              if ( v1391 )
                                              {
                                                lpMemg = (void *)*((_QWORD *)v1391 + 1);
                                                if ( lpMemg )
                                                {
                                                  v319 = GetProcessHeap();
                                                  HeapFree(v319, 0, lpMemg);
                                                  *((_QWORD *)v1391 + 1) = 0LL;
                                                }
                                                lpMemh = (void *)*((_QWORD *)v1391 + 3);
                                                if ( lpMemh )
                                                {
                                                  v320 = GetProcessHeap();
                                                  HeapFree(v320, 0, lpMemh);
                                                  *((_QWORD *)v1391 + 3) = 0LL;
                                                }
                                                lpMemi = (void *)*((_QWORD *)v1391 + 5);
                                                if ( lpMemi )
                                                {
                                                  v321 = GetProcessHeap();
                                                  HeapFree(v321, 0, lpMemi);
                                                  *((_QWORD *)v1391 + 5) = 0LL;
                                                }
                                                v322 = GetProcessHeap();
                                                HeapFree(v322, 0, v1391);
                                              }
                                              if ( v1432 )
                                              {
                                                v323 = GetProcessHeap();
                                                HeapFree(v323, 0, v1432);
                                              }
                                              v109 = v99;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_416;
                                              }
                                              if ( !LODWORD(v1651[0]) )
                                              {
                                                v103 = -1073425151;
                                                goto LABEL_415;
                                              }
                                              if ( !v1651[1] )
                                              {
                                                v103 = -1073741811;
                                                goto LABEL_415;
                                              }
                                              v1612 = v1651[1];
                                              v103 = RtlULongLongAdd(v1651[1], 4uLL, &v1612);
                                              v1504 = v103;
                                              v440 = 0;
                                              if ( v103 >= 0 )
                                              {
                                                v441 = (int *)v1612;
                                                if ( !v438 )
                                                {
                                                  v441 = 0LL;
                                                }
                                                v1612 = (ULONGLONG)v441;
                                                if ( v438 != (_DWORD)v439 )
                                                {
                                                  goto LABEL_592;
                                                }
                                                v103 = *v441;
                                                v1504 = v103;
                                                if ( v103 == -805306333 )
                                                {
                                                  v1273 = -2147024774;
                                                }
                                                else
                                                {
                                                  v1273 = v103;
                                                  if ( v103 != -2147024774 )
                                                  {
                                                    v109 = v99;
                                                    v1273 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_416;
                                                    }
                                                    v440 = 0;
                                                  }
                                                }
                                                if ( LODWORD(v1651[0]) != 6 )
                                                {
                                                  v103 = -1073425151;
LABEL_580:
                                                  v1504 = v103;
                                                  goto LABEL_581;
                                                }
                                                if ( v1651[1] )
                                                {
                                                  v442 = v1651[1];
                                                  v1598 = v1651[1];
                                                  v443 = 0;
                                                  v444 = v439;
                                                  while ( !v443 )
                                                  {
                                                    v103 = RtlULongLongAdd(v442, v444, &v1598);
                                                    v1504 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_581;
                                                    }
                                                    v103 = RtlULongLongAdd(v1598, v445, &v1598);
                                                    v1504 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_581;
                                                    }
                                                    v443 = v446 + 1;
                                                    v442 = v1598;
                                                  }
                                                  v103 = RtlULongLongAdd(v442, v444, &v1598);
                                                  v1504 = v103;
                                                  if ( v103 < 0 )
                                                  {
                                                    v109 = v99;
                                                    v110 = (WCHAR *)lpModuleNamea;
                                                    v473 = v1377;
                                                    goto LABEL_648;
                                                  }
                                                  v448 = (LPVOID *)v1598;
                                                  if ( !v447 )
                                                  {
                                                    v448 = 0LL;
                                                  }
                                                  v1598 = (ULONGLONG)v448;
                                                  if ( v447 != 8 )
                                                  {
LABEL_592:
                                                    v103 = -1073741789;
                                                    goto LABEL_580;
                                                  }
                                                  lpMemo = *v448;
                                                  if ( !v1651[1] )
                                                  {
                                                    v103 = -1073741811;
                                                    v109 = v99;
                                                    goto LABEL_415;
                                                  }
                                                  v449 = (unsigned int *)v1651[1];
                                                  v1614 = v1651[1];
                                                  v450 = 0;
                                                  while ( v450 < 2 )
                                                  {
                                                    v451 = *v449;
                                                    v103 = RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v1614);
                                                    v1504 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v103 = RtlULongLongAdd(v1614, v451, &v1614);
                                                    v1504 = v103;
                                                    v440 = 0;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v450 = v452 + 1;
                                                    v449 = (unsigned int *)v1614;
                                                  }
                                                  v103 = RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v1614);
                                                  v1504 = v103;
                                                  if ( v103 < 0 )
                                                  {
LABEL_646:
                                                    v1377 = v453;
                                                    goto LABEL_636;
                                                  }
                                                  v455 = (__int32 *)v1614;
                                                  if ( !v454 )
                                                  {
                                                    v455 = 0LL;
                                                  }
                                                  v1614 = (ULONGLONG)v455;
                                                  if ( v454 != 4 )
                                                  {
                                                    goto LABEL_634;
                                                  }
                                                  v1339 = *v455;
                                                  v1377 = v453;
                                                  if ( v1651[1] )
                                                  {
                                                    v456 = (unsigned int *)v1651[1];
                                                    v1615 = v1651[1];
                                                    v457 = 0;
                                                    while ( v457 < 3 )
                                                    {
                                                      v458 = *v456;
                                                      v103 = RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v1615);
                                                      v1504 = v103;
                                                      if ( v103 < 0 )
                                                      {
                                                        goto LABEL_636;
                                                      }
                                                      v103 = RtlULongLongAdd(v1615, v458, &v1615);
                                                      v1504 = v103;
                                                      v440 = 0;
                                                      if ( v103 < 0 )
                                                      {
                                                        goto LABEL_636;
                                                      }
                                                      v457 = v459 + 1;
                                                      v456 = (unsigned int *)v1615;
                                                    }
                                                    v1350 = *v456;
                                                    v103 = RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v1615);
                                                    v1504 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v461 = v1615;
                                                    if ( !v460 )
                                                    {
                                                      v461 = 0LL;
                                                    }
                                                    v1615 = v461;
                                                    if ( v1651[1] )
                                                    {
                                                      v462 = (unsigned int *)v1651[1];
                                                      v1616 = v1651[1];
                                                      v463 = 0;
                                                      while ( v463 < 4 )
                                                      {
                                                        v464 = *v462;
                                                        v103 = RtlULongLongAdd((ULONGLONG)v462, 4uLL, &v1616);
                                                        v1504 = v103;
                                                        if ( v103 < 0 )
                                                        {
                                                          goto LABEL_636;
                                                        }
                                                        v103 = RtlULongLongAdd(v1616, v464, &v1616);
                                                        v1504 = v103;
                                                        v440 = 0;
                                                        if ( v103 < 0 )
                                                        {
                                                          goto LABEL_636;
                                                        }
                                                        v463 = v465 + 1;
                                                        v462 = (unsigned int *)v1616;
                                                      }
                                                      v103 = RtlULongLongAdd((ULONGLONG)v462, 4uLL, &v1616);
                                                      v1504 = v103;
                                                      if ( v103 < 0 )
                                                      {
                                                        goto LABEL_646;
                                                      }
                                                      v467 = (unsigned int *)v1616;
                                                      if ( !v466 )
                                                      {
                                                        v467 = 0LL;
                                                      }
                                                      v1616 = (ULONGLONG)v467;
                                                      if ( v466 != 4 )
                                                      {
                                                        goto LABEL_634;
                                                      }
                                                      v1449 = *v467;
                                                      v1377 = v453;
                                                      if ( v1651[1] )
                                                      {
                                                        v468 = (int *)v1651[1];
                                                        for ( n = v1651[1]; ; v468 = (int *)n )
                                                        {
                                                          v1295 = (size_t)v453;
                                                          Srcd = (WCHAR *)v150;
                                                          if ( v440 >= 5 )
                                                          {
                                                            break;
                                                          }
                                                          v103 = RtlULongLongAdd((ULONGLONG)v468, 4uLL, &n);
                                                          v1504 = v103;
                                                          if ( v103 < 0 )
                                                          {
                                                            goto LABEL_636;
                                                          }
                                                          v103 = RtlULongLongAdd(n, v469, &n);
                                                          v1504 = v103;
                                                          if ( v103 < 0 )
                                                          {
                                                            goto LABEL_636;
                                                          }
                                                          ++v440;
                                                        }
                                                        v1407 = *v468;
                                                        v470 = RtlULongLongAdd((ULONGLONG)v468, 4uLL, &n);
                                                        v103 = v470;
                                                        v1504 = v470;
                                                        if ( v470 >= 0 )
                                                        {
                                                          v472 = (UINT *)n;
                                                          if ( !v1407 )
                                                          {
                                                            v472 = 0LL;
                                                          }
                                                          n = (ULONGLONG)v472;
                                                          if ( v1407 != 4 )
                                                          {
                                                            goto LABEL_634;
                                                          }
                                                          v109 = *v472;
                                                          if ( (LPVOID)v1457 != lpMemo )
                                                          {
                                                            v103 = -1073425151;
                                                            v109 = v99;
LABEL_639:
                                                            v1504 = v103;
                                                            v110 = (WCHAR *)v150;
                                                            v1377 = v471;
                                                            goto LABEL_136;
                                                          }
                                                          v1517 = v1339;
                                                          if ( v1449 > 4 || v1350 > 4 )
                                                          {
                                                            v103 = -2147024774;
                                                            goto LABEL_639;
                                                          }
                                                          memcpy_0(v1512, (const void *)v1615, v1350);
                                                          v110 = Srcd;
                                                          v473 = (void *)v1295;
                                                          v1377 = (void *)v1295;
                                                          if ( !v1273 )
                                                          {
LABEL_136:
                                                            *(_QWORD *)v1650 = 0LL;
                                                            lpMem = *(void **)&v1650[2];
                                                            v102 = 0LL;
                                                            if ( *(_QWORD *)&v1650[2] )
                                                            {
                                                              v111 = GetProcessHeap();
                                                              HeapFree(v111, 0, lpMem);
                                                              v102 = 0LL;
                                                              *(_QWORD *)&v1650[2] = 0LL;
                                                            }
                                                            v1651[0] = 0LL;
                                                            lpMema = (void *)v1651[1];
                                                            if ( v1651[1] )
                                                            {
                                                              v112 = GetProcessHeap();
                                                              HeapFree(v112, 0, lpMema);
                                                              v102 = 0LL;
                                                              v1651[1] = 0LL;
                                                            }
                                                            if ( v1377 )
                                                            {
                                                              v113 = GetProcessHeap();
                                                              HeapFree(v113, 0, v1377);
                                                              v102 = 0LL;
                                                            }
                                                            if ( v110 )
                                                            {
                                                              v114 = GetProcessHeap();
                                                              HeapFree(v114, 0, v110);
                                                              v102 = 0LL;
                                                            }
                                                            if ( v103 < 0 )
                                                            {
                                                              v104 = v1515;
                                                              goto LABEL_1629;
                                                            }
                                                            if ( !v109 )
                                                            {
LABEL_1627:
                                                              v104 = v1517;
                                                              v22 = (int *)v1512;
                                                              v1511 = v102;
LABEL_1629:
                                                              v100 = 4LL;
LABEL_1630:
                                                              while ( _InterlockedCompareExchange(
                                                                        &g_WarbirdSecureFunctionsLock,
                                                                        1,
                                                                        0) )
                                                              {
                                                                ;
                                                              }
                                                              v1186 = g_WarbirdSecureFunctionsRefCount;
                                                              if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                              {
                                                                --g_WarbirdSecureFunctionsRefCount;
                                                                if ( v1186 == 1 )
                                                                {
                                                                  v1187 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                  do
                                                                  {
                                                                    if ( *v1187 )
                                                                    {
                                                                      FreeLibrary(*v1187);
                                                                    }
                                                                    v1187 += 3;
                                                                    --v100;
                                                                  }
                                                                  while ( v100 );
                                                                  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                  v1188 = 2LL;
                                                                  v1189 = &WARBIRD::g_FuncAddress;
                                                                  v1190 = off_18077CBA0;
                                                                  do
                                                                  {
                                                                    *(_OWORD *)v1189 = *(_OWORD *)v1190;
                                                                    *((_OWORD *)v1189 + 1) = *((_OWORD *)v1190 + 1);
                                                                    *((_OWORD *)v1189 + 2) = *((_OWORD *)v1190 + 2);
                                                                    *((_OWORD *)v1189 + 3) = *((_OWORD *)v1190 + 3);
                                                                    *((_OWORD *)v1189 + 4) = *((_OWORD *)v1190 + 4);
                                                                    *((_OWORD *)v1189 + 5) = *((_OWORD *)v1190 + 5);
                                                                    *((_OWORD *)v1189 + 6) = *((_OWORD *)v1190 + 6);
                                                                    v1189 += 16;
                                                                    *((_OWORD *)v1189 - 1) = *((_OWORD *)v1190 + 7);
                                                                    v1190 += 16;
                                                                    --v1188;
                                                                  }
                                                                  while ( v1188 );
                                                                  *(_OWORD *)v1189 = *(_OWORD *)v1190;
                                                                  *((_OWORD *)v1189 + 1) = *((_OWORD *)v1190 + 1);
                                                                  *((_OWORD *)v1189 + 2) = *((_OWORD *)v1190 + 2);
                                                                  *((_OWORD *)v1189 + 3) = *((_OWORD *)v1190 + 3);
                                                                  *((_OWORD *)v1189 + 4) = *((_OWORD *)v1190 + 4);
                                                                  v2 = *((_OWORD *)v1190 + 5);
                                                                  *((_OWORD *)v1189 + 5) = v2;
                                                                  *((_OWORD *)v1189 + 6) = *((_OWORD *)v1190 + 6);
                                                                  LODWORD(v102) = 0;
                                                                }
                                                              }
                                                              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, v102);
                                                              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1511);
                                                              if ( v103 >= 0 )
                                                              {
                                                                if ( v104 == 4 )
                                                                {
                                                                  v1193 = *v22;
                                                                  v1192 = 0;
LABEL_1654:
                                                                  if ( v22 )
                                                                  {
                                                                    LocalFree(v22);
                                                                  }
                                                                  if ( v1192 >= 0 && v1193 )
                                                                  {
                                                                    v4 = v1586;
                                                                    *((_DWORD *)v1586 + 125) = 2;
                                                                  }
                                                                  else
                                                                  {
                                                                    IsScreenSizeRequirementMet = Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
                                                                                                   v1191,
                                                                                                   *(float *)&v2);
                                                                    v4 = v1586;
                                                                    if ( !IsScreenSizeRequirementMet )
                                                                    {
                                                                      v6 = (_QWORD *)v1587;
                                                                      goto LABEL_1663;
                                                                    }
                                                                    *((_DWORD *)v1586 + 125) = 3;
                                                                  }
                                                                  v6 = (_QWORD *)((char *)v4 + 216);
LABEL_1663:
                                                                  v3 = v1585;
LABEL_1664:
                                                                  v1195 = v3->lpVtbl->QueryService;
                                                                  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v4 + 39);
                                                                  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1195)(
                                                                         v3,
                                                                         &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                                                         &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                                                         (char *)v4 + 312);
                                                                  if ( v7 < 0 )
                                                                  {
                                                                    v8 = 379LL;
                                                                    goto LABEL_3;
                                                                  }
                                                                  goto LABEL_1666;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                switch ( v103 )
                                                                {
                                                                  case -805306316:
                                                                    v1516 = -1073418222;
LABEL_1651:
                                                                    v1192 = v1516;
                                                                    goto LABEL_1649;
                                                                  case -805306139:
                                                                  case -1073425151:
                                                                    v1516 = -1073418201;
                                                                    goto LABEL_1651;
                                                                  case -805306306:
                                                                    v1516 = -1073418200;
                                                                    goto LABEL_1651;
                                                                }
                                                                v1516 = v103;
                                                                if ( v103 != -2147024774 )
                                                                {
                                                                  goto LABEL_1651;
                                                                }
                                                              }
                                                              v1192 = -1073418210;
LABEL_1649:
                                                              v1193 = 0;
                                                              goto LABEL_1654;
                                                            }
                                                            v1618 = 0LL;
                                                            g_WarbirdNotificationInformation = v109;
                                                            ModuleFileNameW = GetModuleFileNameW(
                                                                                (HMODULE)&_ImageBase,
                                                                                Filename,
                                                                                0x104u);
                                                            if ( !ModuleFileNameW
                                                              || ModuleFileNameW == 260 && GetLastError() == 122 )
                                                            {
LABEL_1272:
                                                              SH<void *,SH_HANDLE>::Reset(&v1618);
                                                              v903 = 0LL;
                                                              *(_OWORD *)v1661 = 0LL;
                                                              LODWORD(v2) = 0;
                                                              *(_OWORD *)v1662 = 0LL;
                                                              v904 = GetProcessHeap();
                                                              v905 = HeapAlloc(v904, 8u, 0xA0uLL);
                                                              v102 = 0LL;
                                                              if ( !v905 )
                                                              {
                                                                v905 = 0LL;
                                                                goto LABEL_1619;
                                                              }
                                                              *v905 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                              v905[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                              v905[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                              v905[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                              v905[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                              v905[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                              v905[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                              v905[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                              v905[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                              v2 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                              v905[9] = v2;
                                                              v906 = GetProcessHeap();
                                                              v907 = HeapAlloc(v906, 8u, 8uLL);
                                                              v903 = v907;
                                                              v102 = 0LL;
                                                              if ( !v907 )
                                                              {
                                                                v903 = 0LL;
                                                                goto LABEL_1619;
                                                              }
                                                              *v907 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                              Srcg = (void *)__rdtsc();
                                                              v1559 = 0;
                                                              v1560 = 0;
                                                              if ( RtlUIntAdd(4u, 4u, &v1560) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              if ( RtlUIntAdd(0, v1560, &v1559) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              v1561 = v102;
                                                              if ( RtlUIntAdd(v908, 0xA0u, &v1561) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              if ( RtlUIntAdd(v1559, v1561, &v1559) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              v1562 = v102;
                                                              if ( RtlUIntAdd(v910, v909, &v1562) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              if ( RtlUIntAdd(v1559, v1562, &v1559) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              v1563 = v102;
                                                              if ( RtlUIntAdd(v912, v911, &v1563) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              if ( RtlUIntAdd(v1559, v1563, &v1559) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              v1661[1] = v1559;
                                                              v913 = v1559;
                                                              v914 = GetProcessHeap();
                                                              v915 = HeapAlloc(v914, 8u, v913);
                                                              v102 = 0LL;
                                                              if ( !v915 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              *(_QWORD *)&v1661[2] = v915;
                                                              v1661[0] = 0;
                                                              LODWORD(v1664[0]) = 0;
                                                              v1663 = 0LL;
                                                              v1631[1] = v915;
                                                              v1298 = (size_t)v903;
                                                              lpMemp = v905;
                                                              if ( RtlULongLongAdd((ULONGLONG)v915, 4uLL, v1664) < 0
                                                                || (unsigned __int64)(v916 + 2) > *(_QWORD *)&v1661[2]
                                                                                                + (unsigned __int64)v1661[1] )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              *v916 = v917;
                                                              *(_DWORD *)v1664[0] = v917;
                                                              v918 = ++v1661[0];
                                                              LODWORD(v1665) = 0;
                                                              v1664[1] = 0LL;
                                                              if ( *(_QWORD *)&v1661[2] != v102 )
                                                              {
                                                                v920 = *(UINT **)&v1661[2];
                                                                v1632 = *(_QWORD *)&v1661[2];
                                                                while ( (unsigned int)v102 < v918 )
                                                                {
                                                                  v1565 = 0;
                                                                  if ( RtlUIntAdd(4u, *v920, &v1565) < 0
                                                                    || RtlULongLongAdd(v921, v1565, &v1632) < 0 )
                                                                  {
LABEL_1618:
                                                                    v102 = 0LL;
                                                                    goto LABEL_1619;
                                                                  }
                                                                  LODWORD(v102) = v922 + 1;
                                                                  v920 = (UINT *)v1632;
                                                                }
                                                                v923 = RtlULongLongAdd(
                                                                         (ULONGLONG)v920,
                                                                         4uLL,
                                                                         (ULONGLONG *)&v1665);
                                                                v102 = 0LL;
                                                                if ( v923 >= 0
                                                                  && (unsigned __int64)(v924 + 41) <= *(_QWORD *)&v1661[2] + (unsigned __int64)v1661[1] )
                                                                {
                                                                  *v924 = 160;
                                                                  memcpy_0(v1665, v905, 0xA0uLL);
                                                                  v102 = 0LL;
                                                                  v919 = 4;
                                                                  goto LABEL_1300;
                                                                }
                                                                goto LABEL_1619;
                                                              }
                                                              v1564 = v102;
                                                              if ( RtlUIntAdd(v917, 0xA0u, &v1564) < 0
                                                                || RtlUIntAdd(v1661[1], v1564, &v1661[1]) < 0 )
                                                              {
LABEL_1619:
                                                                *(_QWORD *)v1661 = 0LL;
                                                                v1180 = *(void **)&v1661[2];
                                                                if ( *(_QWORD *)&v1661[2] )
                                                                {
                                                                  v1181 = GetProcessHeap();
                                                                  HeapFree(v1181, 0, v1180);
                                                                  v102 = 0LL;
                                                                  *(_QWORD *)&v1661[2] = 0LL;
                                                                }
                                                                v1662[0] = 0LL;
                                                                v1182 = (void *)v1662[1];
                                                                if ( v1662[1] )
                                                                {
                                                                  v1183 = GetProcessHeap();
                                                                  HeapFree(v1183, 0, v1182);
                                                                  v102 = 0LL;
                                                                  v1662[1] = 0LL;
                                                                }
                                                                if ( v905 )
                                                                {
                                                                  v1184 = GetProcessHeap();
                                                                  HeapFree(v1184, 0, v905);
                                                                  v102 = 0LL;
                                                                }
                                                                if ( v903 )
                                                                {
                                                                  v1185 = GetProcessHeap();
                                                                  HeapFree(v1185, 0, v903);
                                                                  v102 = 0LL;
                                                                }
                                                                goto LABEL_1627;
                                                              }
LABEL_1300:
                                                              v925 = ++v1661[0];
                                                              LODWORD(v1648[0]) = 0;
                                                              v1647[1] = 0LL;
                                                              if ( !v903 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              if ( *(_QWORD *)&v1661[2] == v102 )
                                                              {
                                                                v1566 = v102;
                                                                if ( RtlUIntAdd(v919, 8u, &v1566) < 0
                                                                  || RtlUIntAdd(v1661[1], v1566, &v1661[1]) < 0 )
                                                                {
                                                                  goto LABEL_1619;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v927 = *(UINT **)&v1661[2];
                                                                v1633 = *(_QWORD *)&v1661[2];
                                                                while ( (unsigned int)v102 < v925 )
                                                                {
                                                                  v1567 = 0;
                                                                  if ( RtlUIntAdd(4u, *v927, &v1567) < 0
                                                                    || RtlULongLongAdd(v928, v1567, &v1633) < 0 )
                                                                  {
                                                                    goto LABEL_1618;
                                                                  }
                                                                  LODWORD(v102) = v929 + 1;
                                                                  v927 = (UINT *)v1633;
                                                                }
                                                                v930 = RtlULongLongAdd(
                                                                         (ULONGLONG)v927,
                                                                         4uLL,
                                                                         (ULONGLONG *)v1648);
                                                                v102 = 0LL;
                                                                if ( v930 < 0
                                                                  || (unsigned __int64)v932 + v931 + 4 > *(_QWORD *)&v1661[2] + (unsigned __int64)v1661[1] )
                                                                {
                                                                  goto LABEL_1619;
                                                                }
                                                                *v932 = v931;
                                                                memcpy_0(v1648[0], v903, v931);
                                                                v102 = 0LL;
                                                                v926 = 4;
                                                              }
                                                              v933 = ++v1661[0];
                                                              LODWORD(v1649) = 0;
                                                              v1648[1] = 0LL;
                                                              if ( *(_QWORD *)&v1661[2] == v102 )
                                                              {
                                                                v1568 = v102;
                                                                if ( RtlUIntAdd(v926, 8u, &v1568) < 0
                                                                  || RtlUIntAdd(v1661[1], v1568, &v1661[1]) < 0 )
                                                                {
                                                                  goto LABEL_1619;
                                                                }
                                                                v1661[0] += v934;
                                                              }
                                                              else
                                                              {
                                                                v936 = *(UINT **)&v1661[2];
                                                                v1634 = *(_QWORD *)&v1661[2];
                                                                v937 = v102;
                                                                while ( v937 < v933 )
                                                                {
                                                                  v1569 = v102;
                                                                  if ( RtlUIntAdd(4u, *v936, &v1569) < 0
                                                                    || RtlULongLongAdd(v938, v1569, &v1634) < 0 )
                                                                  {
                                                                    goto LABEL_1619;
                                                                  }
                                                                  v937 = v939 + 1;
                                                                  v936 = (UINT *)v1634;
                                                                }
                                                                if ( RtlULongLongAdd(
                                                                       (ULONGLONG)v936,
                                                                       4uLL,
                                                                       (ULONGLONG *)&v1649) < 0
                                                                  || (unsigned __int64)(v940 + 3) > *(_QWORD *)&v1661[2] + (unsigned __int64)v1661[1] )
                                                                {
                                                                  goto LABEL_1619;
                                                                }
                                                                *v940 = 8;
                                                                *v1649 = Srcg;
                                                                v1661[0] += v935 - 3;
                                                              }
                                                              v1570 = v102;
                                                              if ( RtlUIntAdd(v935, v935, &v1570) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              v942 = v1570;
                                                              v1571 = v1570;
                                                              v1572 = v102;
                                                              if ( RtlUIntAdd(v941, 8u, &v1572) < 0
                                                                || RtlUIntAdd(v942, v1572, &v1571) < 0 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              lpModuleNameh = v1571;
                                                              Srch = (unsigned __int8 *)v102;
                                                              v1384 = v102;
                                                              dwBytesd = (unsigned int *)v102;
                                                              Sizeo = (void *)v102;
                                                              v1445 = (_DWORD *)v102;
                                                              v1403 = (unsigned __int16 *)v102;
                                                              v1494 = 0LL;
                                                              ullAddendh = __rdtsc();
                                                              v1573 = 8;
                                                              v943 = RtlUIntAdd(8u, v1661[1], &v1573);
                                                              if ( v943 < 0 )
                                                              {
LABEL_1338:
                                                                v954 = v943 | 0x10000000;
                                                                if ( v954 < 0 )
                                                                {
LABEL_1412:
                                                                  v1043 = Srch;
                                                                  goto LABEL_1413;
                                                                }
                                                                ullAddendi = (_QWORD *)v102;
                                                                v955 = Srch;
                                                                if ( !Srch )
                                                                {
                                                                  goto LABEL_1619;
                                                                }
                                                                if ( !v944
                                                                  || (v1310 = v944 + 8,
                                                                      v956 = (char *)MemoryAlloc(v944 + 8LL),
                                                                      v1511 = (SIZE_T)v956,
                                                                      v957 = 0,
                                                                      !v956) )
                                                                {
                                                                  v954 = -805306367;
                                                                  v1043 = Srch;
                                                                  goto LABEL_1414;
                                                                }
                                                                v958 = 0;
                                                                v1216 = 0;
                                                                v959 = 0LL;
                                                                if ( v1384 )
                                                                {
                                                                  do
                                                                  {
                                                                    v958 ^= Srch[v959++];
                                                                  }
                                                                  while ( v959 < v1384 );
                                                                  v1216 = v958;
                                                                }
                                                                v1715 = 0xC81ECB17B1B54A58uLL;
                                                                v960 = Srch;
                                                                v1355 = (SIZE_T)v956;
                                                                v961 = -1;
                                                                v1279 = 0;
                                                                v1344 = 0;
                                                                v962 = v1384 & 7;
                                                                if ( (v1384 & 7) != 0 )
                                                                {
                                                                  v1280 = 0;
                                                                  v963 = 0;
                                                                  v964 = v1513;
                                                                  v965 = 0;
                                                                  do
                                                                  {
                                                                    v966 = *v960++;
                                                                    if ( v965 >= 4 )
                                                                    {
                                                                      v967 = (v966 << v964) | v1280;
                                                                      v1280 = v967;
                                                                    }
                                                                    else
                                                                    {
                                                                      v963 |= v966 << (v964 - 32);
                                                                      v967 = v1280;
                                                                    }
                                                                    ++v965;
                                                                    v964 -= 8;
                                                                  }
                                                                  while ( (int)v965 < v962 );
                                                                  v957 = v963 ^ 0xB17A307A;
                                                                  v968 = v967 ^ 0x42F6B18D;
                                                                  v969 = v963 ^ 0xB17A307A;
                                                                  v970 = v967 ^ 0x42F6B18D;
                                                                  v971 = 0;
                                                                  v958 = v1216;
                                                                  v972 = (_BYTE *)v1355;
                                                                  do
                                                                  {
                                                                    v1279 = v967;
                                                                    v1344 = v963;
                                                                    v1356 = (SIZE_T)(v972 + 1);
                                                                    if ( v971 >= 4 )
                                                                    {
                                                                      v970 = (v970 << 8) | HIBYTE(v970);
                                                                      v973 = v970;
                                                                    }
                                                                    else
                                                                    {
                                                                      v969 = (v969 << 8) | HIBYTE(v969);
                                                                      v973 = v969;
                                                                    }
                                                                    *v972 = v973;
                                                                    ++v971;
                                                                    ++v972;
                                                                    v967 = v1279;
                                                                  }
                                                                  while ( v971 < v962 );
                                                                  lpMemp = v905;
                                                                  v1298 = (size_t)v903;
                                                                  v956 = (char *)v1356;
                                                                  v13 = v1588;
                                                                  v103 = v1504;
                                                                  if ( (unsigned int)v962 <= 4 )
                                                                  {
                                                                    v961 = 0;
                                                                    if ( (unsigned int)v962 < 4 )
                                                                    {
                                                                      v957 = v957 >> (8 * (4 - v962)) << (8 * (4 - v962));
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v961 = v968 >> (8 * (8 - v962)) << (8 * (8 - v962));
                                                                  }
                                                                }
                                                                if ( (unsigned __int64)v1384 >> 3 )
                                                                {
                                                                  v974 = HIDWORD(v1715);
                                                                  v1357 = WORD1(v1715);
                                                                  v975 = WORD2(v1715);
                                                                  v1456 = HIWORD(v1715);
                                                                  v976 = v956 + 7;
                                                                  v977 = v960 + 2;
                                                                  v978 = v1344;
                                                                  v979 = v1279;
                                                                  v980 = (unsigned __int64)v1384 >> 3;
                                                                  do
                                                                  {
                                                                    v981 = v977[1] | ((*v977 | ((*(v977 - 1) | (*(v977 - 2) << 8)) << 8)) << 8);
                                                                    v982 = v977[5] | ((v977[4] | ((v977[3] | (v977[2] << 8)) << 8)) << 8);
                                                                    v983 = v982 ^ v961;
                                                                    v984 = v974 ^ (v983 - 19032) ^ v981 ^ v957;
                                                                    v985 = (v1357 * __ROR4__(v974 ^ v984, 15)
                                                                          + __ROR4__(v984, 7)) ^ v983;
                                                                    v986 = (v975 * __ROR4__(v985 - 1313519016, 9)
                                                                          - __ROR4__(v985, 10)) ^ v984;
                                                                    v987 = (v1456 * __ROR4__(v975 ^ v986, 28)
                                                                          + __ROR4__(v986, 27)) ^ v985;
                                                                    v988 = (v974 - (v987 ^ 0xB1B54A58)) ^ v986;
                                                                    v989 = (WORD1(v1715) * (v988 - 19032) - (v988 >> 6)) ^ v987;
                                                                    v990 = (19032 * (v975 ^ __ROR4__(v989, 15))) ^ v988;
                                                                    v991 = (v975 * (HIWORD(v1715) + __ROR4__(~v990, 3))) ^ v989;
                                                                    v992 = (v991 - 19032 - v974) ^ v990;
                                                                    v993 = (WORD1(v1715) * (HIWORD(v1715) ^ v992)) ^ __ROR4__(v992, 10) ^ v991;
                                                                    v994 = (v975 * __ROR4__(v993 ^ 0x4A58, 26)) ^ __ROR4__(v993, 3) ^ v992;
                                                                    v995 = (19032 * (__ROR4__(v994, 15) - HIWORD(v1715))) ^ v993;
                                                                    v996 = (v995 >> 15) ^ (19032
                                                                                         * ((8 * (v995 - v975)) | ((v995 - v975) >> 29))) ^ (v995 >> 1) ^ (19032 * (HIWORD(v1715) ^ v995)) ^ v994;
                                                                    v997 = (WORD1(v1715) * (v996 - v975) - (v996 >> 13)) ^ v995;
                                                                    v998 = (v975 * __ROR4__(-1313519016 - v997, 9)) ^ __ROR4__(v997, 11) ^ v996;
                                                                    v999 = (v998 + 1313519016 - HIWORD(v1715)) ^ v997;
                                                                    v1000 = (19032 * (WORD1(v1715) ^ v999)
                                                                           - __ROR4__(v999, 7)) ^ v998;
                                                                    v1001 = (WORD1(v1715)
                                                                           * __ROR4__(HIWORD(v1715) ^ v1000, 28)
                                                                           - __ROR4__(v1000, 16)) ^ v999;
                                                                    v1002 = (v975 * __ROR4__(-1313519016 - v1001, 10)
                                                                           + __ROR4__(v1001, 4)) ^ v1000;
                                                                    v1003 = (__ROR4__(v1002 + 1313519016, 4)
                                                                           * HIWORD(v1715)) ^ __ROR4__(v1002, 9) ^ v1001;
                                                                    v1004 = (19032
                                                                           * __ROR4__(v1003 ^ HIDWORD(v1715), 24)
                                                                           - __ROR4__(v1003, 30)) ^ v1002;
                                                                    v1005 = (WORD1(v1715)
                                                                           * __ROR4__(HIDWORD(v1715) - v1004, 11)
                                                                           - __ROR4__(v1004, 12)) ^ v1003;
                                                                    v1006 = (v1005 >> 8) ^ (v975 * (WORD1(v1715) ^ v1005)) ^ v1004;
                                                                    v1007 = HIDWORD(v1715) ^ v1006 ^ 0xB1B54A58 ^ v1005;
                                                                    v957 = v978 ^ v1006;
                                                                    *(v976 - 4) = v957;
                                                                    *v976 = v979 ^ v1007;
                                                                    *(v976 - 5) = BYTE1(v957);
                                                                    *(v976 - 1) = (unsigned __int16)(v979 ^ v1007) >> 8;
                                                                    *(v976 - 6) = (unsigned __int16)(v957 >> 8) >> 8;
                                                                    *(v976 - 2) = (unsigned __int16)((v979 ^ v1007) >> 8) >> 8;
                                                                    *(v976 - 7) = __ROR4__(
                                                                                    (((v957 >> 8) | (v957 << 24)) >> 8) | (((v957 >> 8) | (v957 << 24)) << 24),
                                                                                    8);
                                                                    *(v976 - 3) = __ROR4__(
                                                                                    ((((v979 ^ v1007) >> 8) | ((v979 ^ v1007) << 24)) >> 8) | ((((v979 ^ v1007) >> 8) | ((v979 ^ v1007) << 24)) << 24),
                                                                                    8);
                                                                    v961 = v979 ^ v1007;
                                                                    v978 = v981;
                                                                    v979 = v982;
                                                                    v976 += 8;
                                                                    --v980;
                                                                    v974 = HIDWORD(v1715);
                                                                    v977 += 8;
                                                                  }
                                                                  while ( v980 );
                                                                  v958 = v1216;
                                                                  v13 = v1588;
                                                                  v103 = v1504;
                                                                  v903 = (void *)v1298;
                                                                  v905 = lpMemp;
                                                                  v955 = Srch;
                                                                }
                                                                *(_QWORD *)(v1511 + v1384) = v958;
                                                                v1008 = GetProcessHeap();
                                                                v1009 = (unsigned int *)HeapAlloc(v1008, 8u, 0x30uLL);
                                                                if ( v1009 )
                                                                {
                                                                  *v1009 = v1310;
                                                                  v1010 = GetProcessHeap();
                                                                  v1011 = HeapAlloc(v1010, 8u, v1310);
                                                                  if ( v1011 )
                                                                  {
                                                                    *((_QWORD *)v1009 + 1) = v1011;
                                                                    memcpy_0(v1011, (const void *)v1511, v1310);
                                                                    Srch = v955;
                                                                    lpMemr = v955;
                                                                    v1009[4] = 160;
                                                                    v1012 = GetProcessHeap();
                                                                    v1013 = HeapAlloc(v1012, 8u, 0xA0uLL);
                                                                    if ( v1013 )
                                                                    {
                                                                      *((_QWORD *)v1009 + 3) = v1013;
                                                                      Srch = v955;
                                                                      *v1013 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                                      v1013[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                                      v1013[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                                      v1013[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                                      v1013[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                                      v1013[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                                      v1013[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                                      v1013[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                                      v1013[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                                      v2 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                                      v1013[9] = v2;
                                                                      v1009[8] = 8;
                                                                      v1014 = GetProcessHeap();
                                                                      v1015 = HeapAlloc(v1014, 8u, 8uLL);
                                                                      v1016 = 0;
                                                                      if ( v1015 )
                                                                      {
                                                                        *((_QWORD *)v1009 + 5) = v1015;
                                                                        *v1015 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                                        ullAddendi = 0LL;
                                                                        goto LABEL_1379;
                                                                      }
                                                                      Srch = lpMemr;
                                                                    }
                                                                  }
                                                                  v1016 = -1073741801;
                                                                  lpMems = (void *)*((_QWORD *)v1009 + 1);
                                                                  if ( lpMems )
                                                                  {
                                                                    v1017 = GetProcessHeap();
                                                                    HeapFree(v1017, 0, lpMems);
                                                                    *((_QWORD *)v1009 + 1) = 0LL;
                                                                  }
                                                                  lpMemt = (void *)*((_QWORD *)v1009 + 3);
                                                                  if ( lpMemt )
                                                                  {
                                                                    v1018 = GetProcessHeap();
                                                                    HeapFree(v1018, 0, lpMemt);
                                                                    *((_QWORD *)v1009 + 3) = 0LL;
                                                                  }
                                                                  lpMemu = (void *)*((_QWORD *)v1009 + 5);
                                                                  if ( lpMemu )
                                                                  {
                                                                    v1019 = GetProcessHeap();
                                                                    HeapFree(v1019, 0, lpMemu);
                                                                    *((_QWORD *)v1009 + 5) = 0LL;
                                                                  }
                                                                  v1020 = GetProcessHeap();
                                                                  HeapFree(v1020, 0, v1009);
                                                                }
                                                                else
                                                                {
                                                                  v1016 = -1073741801;
                                                                }
                                                                v1009 = dwBytesd;
LABEL_1379:
                                                                dwBytesd = v1009;
                                                                v1021 = GetProcessHeap();
                                                                HeapFree(v1021, 0, (LPVOID)v1511);
                                                                v1022 = ullAddendi;
                                                                if ( ullAddendi )
                                                                {
                                                                  lpMemv = (void *)ullAddendi[1];
                                                                  if ( lpMemv )
                                                                  {
                                                                    v1023 = GetProcessHeap();
                                                                    HeapFree(v1023, 0, lpMemv);
                                                                    v1022 = ullAddendi;
                                                                    ullAddendi[1] = 0LL;
                                                                  }
                                                                  lpMemw = (void *)v1022[3];
                                                                  if ( lpMemw )
                                                                  {
                                                                    v1024 = GetProcessHeap();
                                                                    HeapFree(v1024, 0, lpMemw);
                                                                    v1022 = ullAddendi;
                                                                    ullAddendi[3] = 0LL;
                                                                  }
                                                                  lpMemx = (void *)v1022[5];
                                                                  if ( lpMemx )
                                                                  {
                                                                    v1025 = GetProcessHeap();
                                                                    HeapFree(v1025, 0, lpMemx);
                                                                    ullAddendi[5] = 0LL;
                                                                  }
                                                                  v1026 = GetProcessHeap();
                                                                  HeapFree(v1026, 0, ullAddendi);
                                                                  dwBytesd = v1009;
                                                                  v1027 = (ULONGLONG)Srch;
                                                                }
                                                                else
                                                                {
                                                                  v1027 = (ULONGLONG)Srch;
                                                                }
                                                                ullAddendj = v1027;
                                                                v954 = v1016 | 0x10000000;
                                                                if ( v954 < 0 )
                                                                {
                                                                  goto LABEL_1411;
                                                                }
                                                                v1574 = 0;
                                                                v1575 = 4;
                                                                v1028 = RtlUIntAdd(4u, *v1009, &v1575);
                                                                if ( v1028 >= 0 )
                                                                {
                                                                  v1028 = RtlUIntAdd(v1575, v1029, &v1575);
                                                                  if ( v1028 >= 0 )
                                                                  {
                                                                    v1028 = RtlUIntAdd(v1575, v1009[4], &v1575);
                                                                    if ( v1028 >= 0 )
                                                                    {
                                                                      v1028 = RtlUIntAdd(v1575, v1030, &v1575);
                                                                      if ( v1028 >= 0 )
                                                                      {
                                                                        v1028 = RtlUIntAdd(v1575, v1009[8], &v1575);
                                                                        if ( v1028 >= 0 )
                                                                        {
                                                                          v1574 = v1575;
                                                                          v1031 = v1575;
                                                                          v1032 = GetProcessHeap();
                                                                          v1033 = HeapAlloc(v1032, 8u, v1031);
                                                                          v1281 = (SIZE_T)v1033;
                                                                          if ( !v1033 )
                                                                          {
                                                                            v954 = -805306345;
                                                                            goto LABEL_1411;
                                                                          }
                                                                          v1637 = (ULONGLONG)v1033;
                                                                          *v1033 = *v1009;
                                                                          v1028 = RtlULongLongAdd(
                                                                                    (ULONGLONG)v1033,
                                                                                    4uLL,
                                                                                    &v1637);
                                                                          v1345 = v1034;
                                                                          if ( v1028 < 0 )
                                                                          {
                                                                            goto LABEL_1404;
                                                                          }
                                                                          memcpy_0(
                                                                            (void *)v1637,
                                                                            *((const void **)v1009 + 1),
                                                                            *v1009);
                                                                          v1028 = RtlULongLongAdd(v1637, *v1009, &v1637);
                                                                          v1034 = (void *)v1281;
                                                                          v1345 = (void *)v1281;
                                                                          if ( v1028 < 0 )
                                                                          {
                                                                            goto LABEL_1404;
                                                                          }
                                                                          v1035 = v1637;
                                                                          *(_DWORD *)v1637 = v1009[4];
                                                                          v1028 = RtlULongLongAdd(v1035, 4uLL, &v1637);
                                                                          v1034 = v1036;
                                                                          v1345 = v1036;
                                                                          if ( v1028 < 0 )
                                                                          {
                                                                            goto LABEL_1404;
                                                                          }
                                                                          memcpy_0(
                                                                            (void *)v1637,
                                                                            *((const void **)v1009 + 3),
                                                                            v1009[4]);
                                                                          v1028 = RtlULongLongAdd(
                                                                                    v1637,
                                                                                    v1009[4],
                                                                                    &v1637);
                                                                          v1034 = (void *)v1281;
                                                                          v1345 = (void *)v1281;
                                                                          if ( v1028 < 0 )
                                                                          {
                                                                            goto LABEL_1404;
                                                                          }
                                                                          v1037 = v1637;
                                                                          *(_DWORD *)v1637 = v1009[8];
                                                                          v1028 = RtlULongLongAdd(v1037, 4uLL, &v1637);
                                                                          v1034 = v1038;
                                                                          v1345 = v1038;
                                                                          if ( v1028 < 0
                                                                            || (memcpy_0(
                                                                                  (void *)v1637,
                                                                                  *((const void **)v1009 + 5),
                                                                                  v1009[8]),
                                                                                v1028 = RtlULongLongAdd(
                                                                                          v1637,
                                                                                          v1009[8],
                                                                                          &v1637),
                                                                                v1034 = (void *)v1281,
                                                                                v1345 = (void *)v1281,
                                                                                v1028 < 0) )
                                                                          {
LABEL_1404:
                                                                            if ( v1034 )
                                                                            {
                                                                              v1039 = GetProcessHeap();
                                                                              HeapFree(v1039, 0, v1345);
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            Sizeo = (void *)v1281;
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                                v954 = v1028 | 0x10000000;
                                                                if ( v954 >= 0 )
                                                                {
                                                                  v1576 = 8;
                                                                  v1040 = RtlUIntAdd(8u, lpModuleNameh, &v1576);
                                                                  v954 = v1040 | 0x10000000;
                                                                  if ( v1040 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v1577 = 0;
                                                                  v1042 = (v1576 + 7) & 0xFFFFFFF8;
                                                                  if ( v1042 < v1576 )
                                                                  {
                                                                    v954 = -1073741675;
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v1577 = (v1576 + 7) & 0xFFFFFFF8;
                                                                  Sizeo = v1041;
                                                                  Srch = (unsigned __int8 *)ullAddendj;
                                                                  dwBytesd = v1009;
                                                                  v954 = RtlUIntAdd(v1042, 8u, &v1577);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  dwBytesd = v1009;
                                                                  Srch = (unsigned __int8 *)ullAddendj;
                                                                  Sizeo = v1068;
                                                                  v1462 = v1069;
                                                                  if ( !*(_QWORD *)&v1661[2] )
                                                                  {
                                                                    goto LABEL_1454;
                                                                  }
                                                                  dwBytesd = v1009;
                                                                  Sizeo = v1068;
                                                                  if ( v1661[0] <= 1 )
                                                                  {
                                                                    goto LABEL_1454;
                                                                  }
                                                                  v1070 = *(UINT **)&v1661[2];
                                                                  v1638 = *(_QWORD *)&v1661[2];
                                                                  v1071 = 0;
                                                                  v1300 = (size_t)v903;
                                                                  lpMemy = v905;
                                                                  Srch = (unsigned __int8 *)ullAddendj;
                                                                  while ( 1 )
                                                                  {
                                                                    lpModuleNamei = *v1070;
                                                                    if ( v1071 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    v954 = RtlULongLongAdd(
                                                                             (ULONGLONG)v1070,
                                                                             4uLL,
                                                                             &v1638);
                                                                    if ( v954 < 0 )
                                                                    {
                                                                      goto LABEL_1412;
                                                                    }
                                                                    v954 = RtlULongLongAdd(v1638, lpModuleNamei, &v1638);
                                                                    if ( v954 < 0 )
                                                                    {
                                                                      goto LABEL_1412;
                                                                    }
                                                                    v1071 = v1072 + 1;
                                                                    v1070 = (UINT *)v1638;
                                                                  }
                                                                  v954 = RtlULongLongAdd((ULONGLONG)v1070, 4uLL, &v1638);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  Sizeo = v1073;
                                                                  if ( !*(_QWORD *)&v1661[2]
                                                                    || (Sizeo = v1073, v1661[0] <= 2) )
                                                                  {
LABEL_1454:
                                                                    v954 = -1073741811;
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v1074 = *(unsigned int **)&v1661[2];
                                                                  v1639 = *(_QWORD *)&v1661[2];
                                                                  v1075 = 0;
                                                                  while ( v1075 < 2 )
                                                                  {
                                                                    v1385 = *v1074;
                                                                    v954 = RtlULongLongAdd(
                                                                             (ULONGLONG)v1074,
                                                                             4uLL,
                                                                             &v1639);
                                                                    if ( v954 < 0 )
                                                                    {
                                                                      goto LABEL_1412;
                                                                    }
                                                                    v954 = RtlULongLongAdd(v1639, v1385, &v1639);
                                                                    if ( v954 < 0 )
                                                                    {
                                                                      goto LABEL_1412;
                                                                    }
                                                                    v1075 = v1076 + 1;
                                                                    v1074 = (unsigned int *)v1639;
                                                                  }
                                                                  v954 = RtlULongLongAdd((ULONGLONG)v1074, 4uLL, &v1639);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  Sizeo = v1077;
                                                                  v1583 = 4;
                                                                  v954 = RtlUIntAdd(4u, v1577, &v1583);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v954 = RtlUIntAdd(v1583, v1078, &v1583);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v954 = RtlUIntAdd(v1583, lpModuleNamei, &v1583);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v954 = RtlUIntAdd(v1583, 4u, &v1583);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v954 = RtlUIntAdd(v1583, v1079, &v1583);
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  Sizeo = v1080;
                                                                  if ( v1583 > 0x400000 )
                                                                  {
                                                                    v954 = -2147418113;
                                                                    goto LABEL_1411;
                                                                  }
                                                                  v1481 = v1583;
                                                                  v1081 = v1583;
                                                                  v1082 = GetProcessHeap();
                                                                  v1083 = HeapAlloc(v1082, 8u, v1081);
                                                                  v1084 = v1445;
                                                                  if ( v1083 )
                                                                  {
                                                                    v1084 = v1083;
                                                                  }
                                                                  v1445 = v1084;
                                                                  v954 = v1083 != 0LL ? 0x10000000 : -805306345;
                                                                  if ( !v1083 )
                                                                  {
                                                                    goto LABEL_1411;
                                                                  }
                                                                  v1666 = 0LL;
                                                                  v1667 = 0LL;
                                                                  hModule = 0LL;
                                                                  if ( !Sizeo || !v1084 )
                                                                  {
                                                                    v954 = -2147024809;
                                                                    goto LABEL_1411;
                                                                  }
                                                                  *(_QWORD *)&v1666 = Sizeo;
                                                                  LODWORD(v1667) = v1462;
                                                                  *((_QWORD *)&v1666 + 1) = v1084;
                                                                  *(_QWORD *)((char *)&v1667 + 4) = v1481;
                                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                                    && (ProcAddress = GetProcAddress(
                                                                                        hModule,
                                                                                        "NtQuerySystemInformation")) != 0LL )
                                                                  {
                                                                    v1087 = ProcAddress(134LL, &v1666);
                                                                    v954 = v1087 | 0x10000000;
                                                                    if ( v1087 >= 0 )
                                                                    {
                                                                      v1088 = DWORD1(v1667);
LABEL_1499:
                                                                      v1578 = 0;
                                                                      v1641 = (ULONGLONG)v1445;
                                                                      if ( v1088 < 4 )
                                                                      {
LABEL_1500:
                                                                        v954 = -805306306;
                                                                        goto LABEL_1411;
                                                                      }
                                                                      lpModuleNamej = *v1445;
                                                                      v1089 = RtlULongLongAdd(
                                                                                (ULONGLONG)v1445,
                                                                                4uLL,
                                                                                &v1641);
                                                                      v102 = 0LL;
                                                                      if ( v1089 >= 0 )
                                                                      {
                                                                        v1089 = RtlUIntAdd(0, 4u, &v1578);
                                                                        if ( v1089 >= 0 )
                                                                        {
                                                                          if ( v1090 - v1578 < (unsigned int)v1091 )
                                                                          {
LABEL_1504:
                                                                            v954 = -805306306;
                                                                            goto LABEL_1412;
                                                                          }
                                                                          v1311 = (const void *)v1641;
                                                                          v1511 = v1091;
                                                                          v1089 = RtlULongLongAdd(v1641, v1091, &v1641);
                                                                          if ( v1089 >= 0 )
                                                                          {
                                                                            v1089 = RtlUIntAdd(v1578, v1092, &v1578);
                                                                            if ( v1089 >= 0 )
                                                                            {
                                                                              if ( v1093 - v1578 < 4 )
                                                                              {
                                                                                goto LABEL_1504;
                                                                              }
                                                                              v1386 = *(_DWORD *)v1641;
                                                                              v1089 = RtlULongLongAdd(
                                                                                        v1641,
                                                                                        4uLL,
                                                                                        &v1641);
                                                                              if ( v1089 >= 0 )
                                                                              {
                                                                                v1089 = RtlUIntAdd(v1578, 4u, &v1578);
                                                                                if ( v1089 >= 0 )
                                                                                {
                                                                                  if ( v1094 - v1578 < (unsigned int)v1095 )
                                                                                  {
                                                                                    goto LABEL_1500;
                                                                                  }
                                                                                  v1482 = (const void *)v1641;
                                                                                  v1282 = v1095;
                                                                                  v1089 = RtlULongLongAdd(
                                                                                            v1641,
                                                                                            (unsigned int)v1095,
                                                                                            &v1641);
                                                                                  if ( v1089 >= 0 )
                                                                                  {
                                                                                    v1089 = RtlUIntAdd(
                                                                                              v1578,
                                                                                              v1096,
                                                                                              &v1578);
                                                                                    if ( v1089 >= 0 )
                                                                                    {
                                                                                      if ( v1097 - v1578 < 4 )
                                                                                      {
                                                                                        goto LABEL_1500;
                                                                                      }
                                                                                      v1463 = *(_DWORD *)v1641;
                                                                                      v1089 = RtlULongLongAdd(
                                                                                                v1641,
                                                                                                4uLL,
                                                                                                &v1641);
                                                                                      if ( v1089 >= 0 )
                                                                                      {
                                                                                        v1089 = RtlUIntAdd(
                                                                                                  v1578,
                                                                                                  4u,
                                                                                                  &v1578);
                                                                                        if ( v1089 >= 0 )
                                                                                        {
                                                                                          if ( v1098 - v1578 < v1099 )
                                                                                          {
                                                                                            goto LABEL_1500;
                                                                                          }
                                                                                          v1089 = RtlUIntAdd(
                                                                                                    v1578,
                                                                                                    v1099,
                                                                                                    &v1578);
                                                                                          if ( v1089 >= 0 )
                                                                                          {
                                                                                            if ( v1100 != v1578
                                                                                              || (unsigned int)(v1101 + v1102 + lpModuleNamej)
                                                                                               + 12LL != v1100 )
                                                                                            {
                                                                                              goto LABEL_1500;
                                                                                            }
                                                                                            v1103 = GetProcessHeap();
                                                                                            v1104 = (unsigned __int16 *)HeapAlloc(v1103, 8u, 0x30uLL);
                                                                                            v1105 = v1104;
                                                                                            v1404 = v1104;
                                                                                            v102 = 0LL;
                                                                                            if ( !v1104 )
                                                                                            {
                                                                                              v1089 = STATUS_NO_MEMORY;
LABEL_1542:
                                                                                              v1117 = 0LL;
                                                                                              v1403 = 0LL;
                                                                                              goto LABEL_1545;
                                                                                            }
                                                                                            v1089 = 0;
                                                                                            if ( v1311 )
                                                                                            {
                                                                                              *(_DWORD *)v1104 = lpModuleNamej;
                                                                                              v1106 = GetProcessHeap();
                                                                                              v1107 = HeapAlloc(v1106, 8u, v1511);
                                                                                              if ( !v1107 )
                                                                                              {
                                                                                                goto LABEL_1531;
                                                                                              }
                                                                                              *((_QWORD *)v1404 + 1) = v1107;
                                                                                              memcpy_0(
                                                                                                v1107,
                                                                                                v1311,
                                                                                                v1511);
                                                                                              v1105 = v1404;
                                                                                              dwBytesd = v1009;
                                                                                              v1300 = (size_t)v903;
                                                                                              lpMemy = v905;
                                                                                              v102 = 0LL;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              *(_DWORD *)v1104 = 0;
                                                                                              *((_QWORD *)v1104 + 1) = 0LL;
                                                                                            }
                                                                                            v1404 = v1105;
                                                                                            if ( !v1482 )
                                                                                            {
                                                                                              *((_DWORD *)v1105 + 4) = 0;
                                                                                              *((_QWORD *)v1105 + 3) = 0LL;
LABEL_1529:
                                                                                              if ( v1641 )
                                                                                              {
                                                                                                *((_DWORD *)v1105 + 8) = v1463;
                                                                                                v1110 = GetProcessHeap();
                                                                                                v1111 = HeapAlloc(v1110, 8u, v1463);
                                                                                                if ( !v1111 )
                                                                                                {
                                                                                                  goto LABEL_1531;
                                                                                                }
                                                                                                *((_QWORD *)v1404 + 5) = v1111;
                                                                                                v1089 = 0;
                                                                                                memcpy_0(
                                                                                                  v1111,
                                                                                                  (const void *)v1641,
                                                                                                  v1463);
                                                                                                v1105 = v1404;
                                                                                                dwBytesd = v1009;
                                                                                                v1300 = (size_t)v903;
                                                                                                lpMemy = v905;
                                                                                                v102 = 0LL;
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                *((_DWORD *)v1105 + 8) = 0;
                                                                                                *((_QWORD *)v1105 + 5) = 0LL;
                                                                                              }
                                                                                              v1117 = v1105;
                                                                                              v1403 = v1105;
                                                                                              goto LABEL_1545;
                                                                                            }
                                                                                            *((_DWORD *)v1105 + 4) = v1386;
                                                                                            v1108 = GetProcessHeap();
                                                                                            v1109 = HeapAlloc(v1108, 8u, v1282);
                                                                                            if ( v1109 )
                                                                                            {
                                                                                              *((_QWORD *)v1404 + 3) = v1109;
                                                                                              v1089 = 0;
                                                                                              memcpy_0(
                                                                                                v1109,
                                                                                                v1482,
                                                                                                v1282);
                                                                                              v1105 = v1404;
                                                                                              dwBytesd = v1009;
                                                                                              v1300 = (size_t)v903;
                                                                                              lpMemy = v905;
                                                                                              v102 = 0LL;
                                                                                              goto LABEL_1529;
                                                                                            }
LABEL_1531:
                                                                                            v1089 = STATUS_NO_MEMORY;
                                                                                            v1112 = v1404;
                                                                                            v1312 = (void *)*((_QWORD *)v1404 + 1);
                                                                                            if ( v1312 )
                                                                                            {
                                                                                              v1113 = GetProcessHeap();
                                                                                              HeapFree(v1113, 0, v1312);
                                                                                              v1112 = v1404;
                                                                                              *((_QWORD *)v1404 + 1) = 0LL;
                                                                                            }
                                                                                            v1313 = (void *)*((_QWORD *)v1112 + 3);
                                                                                            if ( v1313 )
                                                                                            {
                                                                                              v1114 = GetProcessHeap();
                                                                                              HeapFree(v1114, 0, v1313);
                                                                                              v1112 = v1404;
                                                                                              *((_QWORD *)v1404 + 3) = 0LL;
                                                                                            }
                                                                                            v1314 = (void *)*((_QWORD *)v1112 + 5);
                                                                                            if ( v1314 )
                                                                                            {
                                                                                              v1115 = GetProcessHeap();
                                                                                              HeapFree(v1115, 0, v1314);
                                                                                              *((_QWORD *)v1404 + 5) = 0LL;
                                                                                            }
                                                                                            v1116 = GetProcessHeap();
                                                                                            HeapFree(v1116, 0, v1404);
                                                                                            v102 = 0LL;
                                                                                            goto LABEL_1542;
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                              v102 = 0LL;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                      v1117 = v1403;
LABEL_1545:
                                                                      v954 = v1089 | 0x10000000;
                                                                      if ( v954 < 0 )
                                                                      {
                                                                        goto LABEL_1412;
                                                                      }
                                                                      if ( !v1117
                                                                        || (ullAddendk = *((_QWORD *)v1117 + 1)) == 0
                                                                        || *(_DWORD *)v1117 == (_DWORD)v102 )
                                                                      {
                                                                        v954 = -805306355;
                                                                        goto LABEL_1412;
                                                                      }
                                                                      v1118 = *(_DWORD *)v1117 - 8;
                                                                      v1315 = *(unsigned int *)v1117 - 8LL;
                                                                      v1119 = (char *)MemoryAlloc(v1315);
                                                                      v1120 = v1119;
                                                                      v1495 = (ULONGLONG)v1119;
                                                                      v102 = 0LL;
                                                                      if ( !v1119 )
                                                                      {
LABEL_1578:
                                                                        v954 = -805306367;
                                                                        v1494 = 0LL;
                                                                        goto LABEL_1412;
                                                                      }
                                                                      v1121 = 0;
                                                                      v1716 = 0x7F1137FAB69605ELL;
                                                                      v1122 = (unsigned __int8 *)ullAddendk;
                                                                      v1511 = ullAddendk;
                                                                      v1464 = (SIZE_T)v1119;
                                                                      v860 = (v1118 & 7) == 0;
                                                                      v1123 = v1118 & 7;
                                                                      v1124 = 0;
                                                                      lpModuleNamek = 0;
                                                                      if ( !v860 )
                                                                      {
                                                                        v1514 = 0;
                                                                        if ( v1123 )
                                                                        {
                                                                          v1125 = Srch;
                                                                          v1126 = v1403;
                                                                          do
                                                                          {
                                                                            v1387 = *v1122++;
                                                                            if ( lpModuleNamek >= 4 )
                                                                            {
                                                                              v1514 |= v1387 << v1513;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1124 |= v1387 << (v1513 - 32);
                                                                            }
                                                                            ++lpModuleNamek;
                                                                            v1513 -= 8;
                                                                          }
                                                                          while ( (int)lpModuleNamek < v1123 );
                                                                          lpModuleNamek = v1124;
                                                                          v1511 = (SIZE_T)v1122;
                                                                          v1127 = v1124 ^ 0x92F65A5;
                                                                          v1128 = v1514 ^ 0x699A899C;
                                                                          v1129 = v1127;
                                                                          v1130 = v1514 ^ 0x699A899C;
                                                                          v1388 = 0;
                                                                          v1131 = v1511;
                                                                          v1132 = (_BYTE *)v1464;
                                                                          do
                                                                          {
                                                                            Srch = v1125;
                                                                            if ( v1388 >= 4 )
                                                                            {
                                                                              v1130 = (v1130 << 8) | HIBYTE(v1130);
                                                                              v1133 = v1130;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1129 = (v1129 << 8) | HIBYTE(v1129);
                                                                              v1133 = v1129;
                                                                            }
                                                                            *v1132 = v1133;
                                                                            ++v1388;
                                                                            v1134 = ++v1132;
                                                                            v1125 = Srch;
                                                                          }
                                                                          while ( v1388 < v1123 );
                                                                          v1511 = v1131;
                                                                          dwBytesd = v1009;
                                                                          lpMemy = v905;
                                                                          v1300 = (size_t)v903;
                                                                          v1119 = v1134;
                                                                          v1121 = 0;
                                                                          v13 = v1588;
                                                                          v103 = v1504;
                                                                          v1120 = (_DWORD *)v1495;
                                                                          if ( (unsigned int)v1123 > 4 )
                                                                          {
                                                                            v1124 = v1128 >> (8 * (8 - v1123)) << (8 * (8 - v1123));
                                                                            goto LABEL_1570;
                                                                          }
                                                                          v1124 = 0;
                                                                          if ( (unsigned int)v1123 >= 4 )
                                                                          {
LABEL_1570:
                                                                            if ( v1315 >> 3 )
                                                                            {
                                                                              v1135 = HIDWORD(v1716);
                                                                              v1136 = v1119 + 7;
                                                                              v1137 = (unsigned __int8 *)(v1511 + 2);
                                                                              v1138 = lpModuleNamek;
                                                                              v1139 = v1315 >> 3;
                                                                              v1140 = WORD2(v1716);
                                                                              v1141 = WORD1(v1716);
                                                                              do
                                                                              {
                                                                                v1142 = v1137[1] | ((*v1137 | ((*(v1137 - 1) | (*(v1137 - 2) << 8)) << 8)) << 8);
                                                                                v1143 = v1137[5] | ((v1137[4] | ((v1137[3] | (v1137[2] << 8)) << 8)) << 8);
                                                                                v1144 = v1142 ^ v1127;
                                                                                v1137 += 8;
                                                                                lpModuleNamem = v1135 ^ v1144 ^ 0xAB69605E ^ v1143 ^ v1124;
                                                                                v1145 = (__ROR4__(
                                                                                           lpModuleNamem + 1419157410,
                                                                                           27)
                                                                                       * v1140
                                                                                       + __ROR4__(lpModuleNamem, 22)) ^ v1144;
                                                                                lpModuleNamen = (__ROR4__(
                                                                                                   v1145 + v1135,
                                                                                                   9)
                                                                                               * v1141
                                                                                               - __ROR4__(v1145, 30)) ^ lpModuleNamem;
                                                                                v1146 = (24670 * (lpModuleNamen - v1140)
                                                                                       - (lpModuleNamen >> 13)) ^ v1145;
                                                                                v1147 = (__ROR4__(v1146 ^ v1141, 26)
                                                                                       * HIWORD(v1716)
                                                                                       - __ROR4__(v1146, 30)) ^ lpModuleNamen;
                                                                                v1148 = (v1135 - (v1147 ^ 0xAB69605E)) ^ v1146;
                                                                                lpModuleNameo = (v1141 * (v1148 ^ v1140)) ^ __ROR4__(v1148, 6) ^ v1147;
                                                                                v1149 = (24670
                                                                                       * __ROR4__(
                                                                                           lpModuleNameo + v1135,
                                                                                           15)
                                                                                       + __ROR4__(lpModuleNameo, 30)) ^ v1148;
                                                                                lpModuleNamep = (__ROR4__(
                                                                                                   v1149 + 1419157410,
                                                                                                   14)
                                                                                               * HIWORD(v1716)
                                                                                               - __ROR4__(v1149, 24)) ^ lpModuleNameo;
                                                                                v1150 = (__ROR4__(
                                                                                           lpModuleNamep ^ 0xAB69605E,
                                                                                           12)
                                                                                       * v1140) ^ __ROR4__(
                                                                                                    lpModuleNamep,
                                                                                                    10) ^ v1149;
                                                                                v1151 = (v1150 >> 10) ^ (v1141 * (v1150 ^ HIWORD(v1716))) ^ lpModuleNamep;
                                                                                v1152 = (HIWORD(v1716)
                                                                                       * (__ROR4__(~v1151, 5) + 24670)) ^ v1150;
                                                                                lpModuleNameq = (v1152 - HIWORD(v1716)) ^ 0xAB69605E ^ v1151;
                                                                                v1153 = ((lpModuleNameq >> 2)
                                                                                       + __ROR4__(
                                                                                           lpModuleNameq ^ HIWORD(v1716),
                                                                                           30)
                                                                                       * v1140) ^ v1152;
                                                                                lpModuleNamer = (__ROR4__(
                                                                                                   v1153 - v1135,
                                                                                                   6)
                                                                                               * v1141
                                                                                               + __ROR4__(v1153, 25)) ^ lpModuleNameq;
                                                                                v1154 = (24670 * (lpModuleNamer ^ v1140)
                                                                                       + __ROR4__(lpModuleNamer, 9)) ^ v1153;
                                                                                v1155 = (__ROR4__(v1154 ^ v1141, 27)
                                                                                       * HIWORD(v1716)
                                                                                       + __ROR4__(v1154, 25)) ^ lpModuleNamer;
                                                                                v1156 = v1135 ^ v1155 ^ 0xAB69605E ^ v1154;
                                                                                lpModuleNames = (v1140
                                                                                               * (__ROR4__(v1156, 3)
                                                                                                - v1141)) ^ v1155;
                                                                                v1157 = (24670
                                                                                       * __ROR4__(
                                                                                           lpModuleNames - v1135,
                                                                                           1)
                                                                                       - __ROR4__(lpModuleNames, 6)) ^ v1156;
                                                                                lpModuleNamet = (__ROR4__(
                                                                                                   v1157 - 1419157410,
                                                                                                   29)
                                                                                               * HIWORD(v1716)
                                                                                               + __ROR4__(v1157, 18)) ^ lpModuleNames;
                                                                                v1158 = (__ROR4__(
                                                                                           lpModuleNamet - 1419157410,
                                                                                           17)
                                                                                       * v1140
                                                                                       - __ROR4__(lpModuleNamet, 14)) ^ v1157;
                                                                                lpModuleNameu = (v1158 >> 3) ^ (v1141 * (v1158 ^ 0x605E)) ^ lpModuleNamet;
                                                                                v1389 = (24670
                                                                                       * __ROR4__(
                                                                                           v1135 ^ lpModuleNameu,
                                                                                           28)) ^ __ROR4__(
                                                                                                    lpModuleNameu,
                                                                                                    30) ^ v1138 ^ v1158;
                                                                                lpModuleNamev = v1514 ^ lpModuleNameu;
                                                                                *(v1136 - 4) = v1389;
                                                                                *v1136 = lpModuleNamev;
                                                                                *(v1136 - 5) = BYTE1(v1389);
                                                                                *(v1136 - 1) = BYTE1(lpModuleNamev);
                                                                                *(v1136 - 6) = (unsigned __int16)(v1389 >> 8) >> 8;
                                                                                *(v1136 - 2) = (unsigned __int16)(lpModuleNamev >> 8) >> 8;
                                                                                *(v1136 - 7) = __ROR4__(
                                                                                                 (((v1389 >> 8) | (v1389 << 24)) >> 8) | (((v1389 >> 8) | (v1389 << 24)) << 24),
                                                                                                 8);
                                                                                *(v1136 - 3) = __ROR4__(
                                                                                                 (((lpModuleNamev >> 8) | (lpModuleNamev << 24)) >> 8) | (((lpModuleNamev >> 8) | (lpModuleNamev << 24)) << 24),
                                                                                                 8);
                                                                                v1124 = lpModuleNamev;
                                                                                v1138 = v1142;
                                                                                v1514 = v1143;
                                                                                v1136 += 8;
                                                                                --v1139;
                                                                                v1127 = v1389;
                                                                              }
                                                                              while ( v1139 );
                                                                              v1121 = 0;
                                                                              v13 = v1588;
                                                                              v103 = v1504;
                                                                              v903 = (void *)v1300;
                                                                              v905 = lpMemy;
                                                                              v1009 = dwBytesd;
                                                                              v1126 = v1403;
                                                                              v1120 = (_DWORD *)v1495;
                                                                            }
                                                                            for ( ii = 0LL; ii < v1315; ++ii )
                                                                            {
                                                                              v1121 ^= *((_BYTE *)v1120 + ii);
                                                                            }
                                                                            v1160 = v1009;
                                                                            v1161 = v1126;
                                                                            dwBytesd = v1009;
                                                                            v1403 = v1126;
                                                                            if ( v1121 != *(_QWORD *)(v1315 + ullAddendk) )
                                                                            {
                                                                              MemoryFree(v1120);
                                                                              v102 = 0LL;
                                                                              goto LABEL_1578;
                                                                            }
                                                                            v102 = 0LL;
                                                                            v1579 = 0;
                                                                            v1642 = (ULONGLONG)v1120;
                                                                            if ( (unsigned int)v1315 < 4 )
                                                                            {
                                                                              v1043 = Srch;
                                                                              goto LABEL_1581;
                                                                            }
                                                                            lpModuleNamel = *v1120;
                                                                            v1162 = RtlULongLongAdd(
                                                                                      (ULONGLONG)v1120,
                                                                                      4uLL,
                                                                                      &v1642);
                                                                            v1494 = v1163;
                                                                            v1403 = v1164;
                                                                            dwBytesd = v1009;
                                                                            v1043 = Srch;
                                                                            if ( v1162 >= 0 )
                                                                            {
                                                                              v1162 = RtlUIntAdd(0, 4u, &v1579);
                                                                              v1494 = v1165;
                                                                              v1403 = v1166;
                                                                              dwBytesd = v1160;
                                                                              if ( v1162 >= 0 )
                                                                              {
                                                                                if ( (unsigned int)v1315 - v1579 < 4 )
                                                                                {
LABEL_1614:
                                                                                  dwBytesd = v1160;
                                                                                  v1403 = v1166;
                                                                                  v1494 = v1165;
                                                                                  v1162 = STATUS_DATA_ERROR;
                                                                                  goto LABEL_1615;
                                                                                }
                                                                                v1390 = *(_DWORD *)v1642;
                                                                                v1162 = RtlULongLongAdd(
                                                                                          v1642,
                                                                                          4uLL,
                                                                                          &v1642);
                                                                                v1494 = v1167;
                                                                                v1403 = v1168;
                                                                                dwBytesd = v1160;
                                                                                if ( v1162 >= 0 )
                                                                                {
                                                                                  v1162 = RtlUIntAdd(v1579, 4u, &v1579);
                                                                                  v1494 = v1120;
                                                                                  v1403 = v1161;
                                                                                  dwBytesd = v1160;
                                                                                  v102 = 0LL;
                                                                                  if ( v1162 < 0 )
                                                                                  {
                                                                                    goto LABEL_1616;
                                                                                  }
                                                                                  if ( (unsigned int)v1315 - v1579 < v1390 )
                                                                                  {
LABEL_1581:
                                                                                    dwBytesd = v1160;
                                                                                    v1403 = v1161;
                                                                                    v1494 = v1120;
                                                                                    v1162 = STATUS_DATA_ERROR;
LABEL_1616:
                                                                                    v954 = v1162 | 0x10000000;
LABEL_1413:
                                                                                    if ( !v1043 )
                                                                                    {
LABEL_1415:
                                                                                      if ( dwBytesd )
                                                                                      {
                                                                                        v1045 = (void *)*((_QWORD *)dwBytesd + 1);
                                                                                        if ( v1045 )
                                                                                        {
                                                                                          v1046 = GetProcessHeap();
                                                                                          HeapFree(v1046, 0, v1045);
                                                                                          *((_QWORD *)dwBytesd + 1) = 0LL;
                                                                                        }
                                                                                        v1047 = (void *)*((_QWORD *)dwBytesd + 3);
                                                                                        if ( v1047 )
                                                                                        {
                                                                                          v1048 = GetProcessHeap();
                                                                                          HeapFree(v1048, 0, v1047);
                                                                                          *((_QWORD *)dwBytesd + 3) = 0LL;
                                                                                        }
                                                                                        v1049 = (void *)*((_QWORD *)dwBytesd + 5);
                                                                                        if ( v1049 )
                                                                                        {
                                                                                          v1050 = GetProcessHeap();
                                                                                          HeapFree(v1050, 0, v1049);
                                                                                          *((_QWORD *)dwBytesd + 5) = 0LL;
                                                                                        }
                                                                                        v1051 = GetProcessHeap();
                                                                                        HeapFree(v1051, 0, dwBytesd);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( Sizeo )
                                                                                      {
                                                                                        v1052 = GetProcessHeap();
                                                                                        HeapFree(v1052, 0, Sizeo);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v1445 )
                                                                                      {
                                                                                        v1053 = GetProcessHeap();
                                                                                        HeapFree(v1053, 0, v1445);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v1403 )
                                                                                      {
                                                                                        v1054 = (void *)*((_QWORD *)v1403 + 1);
                                                                                        if ( v1054 )
                                                                                        {
                                                                                          v1055 = GetProcessHeap();
                                                                                          HeapFree(v1055, 0, v1054);
                                                                                          *((_QWORD *)v1403 + 1) = 0LL;
                                                                                        }
                                                                                        v1056 = (void *)*((_QWORD *)v1403 + 3);
                                                                                        if ( v1056 )
                                                                                        {
                                                                                          v1057 = GetProcessHeap();
                                                                                          HeapFree(v1057, 0, v1056);
                                                                                          *((_QWORD *)v1403 + 3) = 0LL;
                                                                                        }
                                                                                        v1058 = (void *)*((_QWORD *)v1403 + 5);
                                                                                        if ( v1058 )
                                                                                        {
                                                                                          v1059 = GetProcessHeap();
                                                                                          HeapFree(v1059, 0, v1058);
                                                                                          *((_QWORD *)v1403 + 5) = 0LL;
                                                                                        }
                                                                                        v1060 = GetProcessHeap();
                                                                                        HeapFree(v1060, 0, v1403);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v1494 )
                                                                                      {
                                                                                        v1061 = GetProcessHeap();
                                                                                        HeapFree(v1061, 0, v1494);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v954 >= 0 )
                                                                                      {
                                                                                        if ( LODWORD(v1662[0]) )
                                                                                        {
                                                                                          v1062 = (_DWORD *)v1662[1];
                                                                                          if ( v1662[1] )
                                                                                          {
                                                                                            v1646[0] = v1662[1];
                                                                                            if ( RtlULongLongAdd(
                                                                                                   v1662[1],
                                                                                                   4uLL,
                                                                                                   v1646) >= 0 )
                                                                                            {
                                                                                              v1065 = (_DWORD *)v1646[0];
                                                                                              if ( *v1062 == (_DWORD)v102 )
                                                                                              {
                                                                                                v1065 = (_DWORD *)v102;
                                                                                              }
                                                                                              v1646[0] = (ULONGLONG)v1065;
                                                                                              if ( *v1062 == (_DWORD)v1064
                                                                                                && *v1065 >= (int)v102
                                                                                                && v1062
                                                                                                && v1063 > 1 )
                                                                                              {
                                                                                                for ( jj = (ULONGLONG)v1062;
                                                                                                      ;
                                                                                                      v1062 = (_DWORD *)jj )
                                                                                                {
                                                                                                  v1066 = RtlULongLongAdd((ULONGLONG)v1062, v1064, &jj);
                                                                                                  if ( v1067 || v1066 < 0 || RtlULongLongAdd(jj, (unsigned int)*v1062, &jj) < 0 )
                                                                                                  {
                                                                                                    break;
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                      goto LABEL_1619;
                                                                                    }
LABEL_1414:
                                                                                    v1044 = GetProcessHeap();
                                                                                    HeapFree(v1044, 0, v1043);
                                                                                    v102 = 0LL;
                                                                                    goto LABEL_1415;
                                                                                  }
                                                                                  v1162 = RtlUIntAdd(
                                                                                            v1579,
                                                                                            v1390,
                                                                                            &v1579);
                                                                                  v1494 = v1165;
                                                                                  v1403 = v1166;
                                                                                  dwBytesd = v1160;
                                                                                  if ( v1162 < 0 )
                                                                                  {
                                                                                    goto LABEL_1616;
                                                                                  }
                                                                                  if ( (unsigned __int64)v1165
                                                                                     + (unsigned int)v1315 >= v1390 + v1642
                                                                                    && (unsigned __int64)v1165
                                                                                     + (unsigned int)v1315
                                                                                     - v1642
                                                                                     - v1390 < 8 )
                                                                                  {
                                                                                    v102 = 0LL;
                                                                                    v1316 = 0LL;
                                                                                    v1643 = 0LL;
                                                                                    v1644 = 0LL;
                                                                                    v1645 = 0LL;
                                                                                    v1162 = 0;
                                                                                    v1465 = 0;
                                                                                    v1494 = v1165;
                                                                                    v1403 = v1166;
                                                                                    dwBytesd = v1160;
                                                                                    if ( v1642 )
                                                                                    {
                                                                                      v1283 = v1642;
                                                                                      v1162 = RtlULongLongAdd(
                                                                                                v1642,
                                                                                                v1390,
                                                                                                &v1643);
                                                                                      v1494 = v1169;
                                                                                      v1403 = v1170;
                                                                                      dwBytesd = v1160;
                                                                                      if ( v1162 < 0 )
                                                                                      {
                                                                                        goto LABEL_1616;
                                                                                      }
                                                                                      v1494 = v1169;
                                                                                      v1403 = v1170;
                                                                                      dwBytesd = v1160;
                                                                                      v1171 = v1643;
                                                                                      v1172 = v1283;
                                                                                      v1173 = (unsigned int)(v102 + 4);
                                                                                      while ( v1172 < v1171 )
                                                                                      {
                                                                                        v1162 = RtlULongLongAdd(
                                                                                                  v1172,
                                                                                                  v1173,
                                                                                                  &v1644);
                                                                                        if ( v1162 < 0 )
                                                                                        {
                                                                                          goto LABEL_1611;
                                                                                        }
                                                                                        if ( v1644 > v1175 )
                                                                                        {
                                                                                          goto LABEL_1601;
                                                                                        }
                                                                                        v1580 = v102;
                                                                                        v1162 = RtlUIntAdd(
                                                                                                  v1173,
                                                                                                  *v1174,
                                                                                                  &v1580);
                                                                                        if ( v1162 < 0 )
                                                                                        {
                                                                                          goto LABEL_1616;
                                                                                        }
                                                                                        v1162 = RtlULongLongAdd(
                                                                                                  v1176,
                                                                                                  v1580,
                                                                                                  &v1645);
                                                                                        if ( v1162 < 0 )
                                                                                        {
                                                                                          goto LABEL_1611;
                                                                                        }
                                                                                        v1172 = v1645;
                                                                                        if ( v1645 > v1171 )
                                                                                        {
                                                                                          goto LABEL_1601;
                                                                                        }
                                                                                        ++v1465;
                                                                                      }
                                                                                      if ( v1172 != v1171 )
                                                                                      {
LABEL_1601:
                                                                                        v1162 = STATUS_INVALID_PARAMETER;
                                                                                        goto LABEL_1616;
                                                                                      }
                                                                                    }
                                                                                    if ( v1390 == (_DWORD)v102 )
                                                                                    {
                                                                                      v1178 = v1390;
                                                                                      v1179 = 0LL;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v1177 = GetProcessHeap();
                                                                                      v1178 = v1390;
                                                                                      v1179 = HeapAlloc(
                                                                                                v1177,
                                                                                                8u,
                                                                                                v1390);
                                                                                      v1316 = (SIZE_T)v1179;
                                                                                      v102 = 0LL;
                                                                                      if ( !v1179 )
                                                                                      {
                                                                                        v1162 = STATUS_NO_MEMORY;
LABEL_1611:
                                                                                        if ( v1162 >= 0
                                                                                          && lpModuleNamel != LODWORD(v1662[0]) )
                                                                                        {
                                                                                          v1162 = STATUS_DATA_ERROR;
                                                                                        }
                                                                                        goto LABEL_1616;
                                                                                      }
                                                                                      v1162 = 0;
                                                                                    }
                                                                                    if ( v1642 )
                                                                                    {
                                                                                      memcpy_0(
                                                                                        v1179,
                                                                                        (const void *)v1642,
                                                                                        v1178);
                                                                                      v102 = 0LL;
                                                                                    }
                                                                                    v1662[1] = v1316;
                                                                                    v1662[0] = __PAIR64__(v1390, v1465);
                                                                                    goto LABEL_1611;
                                                                                  }
                                                                                  goto LABEL_1614;
                                                                                }
                                                                              }
                                                                            }
LABEL_1615:
                                                                            v102 = 0LL;
                                                                            goto LABEL_1616;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1127 = 154101157;
                                                                          lpModuleNamek = 0;
                                                                          v1514 = 0;
                                                                          v1126 = v1403;
                                                                        }
                                                                        v1127 = v1127 >> (8 * (4 - v1123)) << (8 * (4 - v1123));
                                                                        goto LABEL_1570;
                                                                      }
                                                                      v1127 = 0;
                                                                      v1126 = v1403;
                                                                      goto LABEL_1570;
                                                                    }
                                                                    v102 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1085 = GetLastError();
                                                                    v102 = 0LL;
                                                                    v954 = v1085;
                                                                    if ( v1085 > 0 )
                                                                    {
                                                                      v954 = (unsigned __int16)v1085 | 0x80070000;
                                                                    }
                                                                    if ( v954 >= 0 )
                                                                    {
                                                                      v954 = -2147467259;
                                                                    }
                                                                  }
                                                                  if ( v954 == -805306333 )
                                                                  {
                                                                    v954 = -2147024774;
                                                                    goto LABEL_1412;
                                                                  }
                                                                  if ( v954 < 0 )
                                                                  {
                                                                    goto LABEL_1412;
                                                                  }
                                                                  v1088 = v1481;
                                                                  goto LABEL_1499;
                                                                }
LABEL_1411:
                                                                v102 = 0LL;
                                                                goto LABEL_1412;
                                                              }
                                                              v945 = (v1573 + 7) & 0xFFFFFFF8;
                                                              if ( v945 < v1573 )
                                                              {
                                                                goto LABEL_1619;
                                                              }
                                                              v1573 = (v1573 + 7) & 0xFFFFFFF8;
                                                              v946 = v945;
                                                              v947 = GetProcessHeap();
                                                              v948 = (unsigned __int8 *)HeapAlloc(v947, 8u, v946);
                                                              lpMemq = v948;
                                                              v102 = 0LL;
                                                              if ( v948 )
                                                              {
                                                                v1635 = (ULONGLONG)v948;
                                                                *(_DWORD *)v948 = v1661[0];
                                                                v943 = RtlULongLongAdd((ULONGLONG)v948, 4uLL, &v1635);
                                                                v1299 = v950;
                                                                if ( v943 >= 0 )
                                                                {
                                                                  v951 = v1635;
                                                                  *(_DWORD *)v1635 = v1661[1];
                                                                  v943 = RtlULongLongAdd(v951, v949, &v1635);
                                                                  v1299 = v952;
                                                                  if ( v943 >= 0 )
                                                                  {
                                                                    *(_QWORD *)&v952[v1573 - 8] = ullAddendh;
                                                                    memcpy_0(
                                                                      (void *)v1635,
                                                                      *(const void **)&v1661[2],
                                                                      v1661[1]);
                                                                    Srch = lpMemq;
                                                                    v944 = v1573;
                                                                    v1384 = v1573;
                                                                    v102 = 0LL;
LABEL_1337:
                                                                    v1298 = (size_t)v903;
                                                                    lpMemp = v905;
                                                                    goto LABEL_1338;
                                                                  }
                                                                }
                                                                v953 = GetProcessHeap();
                                                                HeapFree(v953, 0, v1299);
                                                                v102 = 0LL;
                                                              }
                                                              else
                                                              {
                                                                v943 = STATUS_NO_MEMORY;
                                                              }
                                                              v944 = v1384;
                                                              goto LABEL_1337;
                                                            }
                                                            lpMemb = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
                                                            if ( !lpMemb )
                                                            {
                                                              GetLastError();
                                                              goto LABEL_1272;
                                                            }
                                                            g_WarbirdPaintInitTime = ((__int64 (*)(void))off_18093B908[0])();
                                                            v474 = g_WarbirdNotificationInformation;
                                                            v1274 = g_WarbirdNotificationInformation;
                                                            memset_0(&v1698, 0, 0x70uLL);
                                                            v1724 = 0LL;
                                                            Srce = 0LL;
                                                            memset(v1733, 0, 44);
                                                            dwBytesc = 0LL;
                                                            while ( _InterlockedCompareExchange(
                                                                      &g_WarbirdSecureFunctionsLock,
                                                                      1,
                                                                      0) )
                                                            {
                                                              ;
                                                            }
                                                            v475 = g_WarbirdSecureFunctionsRefCount;
                                                            if ( !g_WarbirdSecureFunctionsRefCount )
                                                            {
                                                              v1340 = 0;
                                                              v1450 = 0;
                                                              v476 = (char *)MemoryAlloc(0x338uLL);
                                                              Sizeb = (WCHAR *)v476;
                                                              if ( !v476 )
                                                              {
                                                                goto LABEL_660;
                                                              }
                                                              v477 = 0;
                                                              v478 = 0;
                                                              v479 = 0;
                                                              v480 = v476 + 7;
                                                              v481 = (unsigned __int8 *)&unk_1807E8972;
                                                              v482 = 103LL;
                                                              v483 = -1;
                                                              do
                                                              {
                                                                v484 = v481[1] | ((*v481 | ((*(v481 - 1) | (*(v481 - 2) << 8)) << 8)) << 8);
                                                                v485 = v481[5] | ((v481[4] | ((v481[3] | (v481[2] << 8)) << 8)) << 8);
                                                                v486 = v484 ^ v479;
                                                                v481 += 8;
                                                                v487 = v486 ^ v478 ^ v485 ^ 0xAC987321;
                                                                v488 = (4991 * __ROR4__(v487 + 1419157410, 27)
                                                                      + __ROR4__(v487, 22)) ^ v486;
                                                                v489 = (43881 * __ROR4__(v488 + 133239679, 9)
                                                                      - __ROR4__(v488, 30)) ^ v487;
                                                                v490 = (24670 * v489 - (v489 >> 13) - 123127970) ^ v488;
                                                                v491 = (2033 * __ROR4__(v490 ^ 0xAB69, 26)
                                                                      - __ROR4__(v490, 30)) ^ v489;
                                                                v492 = (133239679 - (v491 ^ 0xAB69605E)) ^ v490;
                                                                v493 = (43881 * (v492 ^ 0x137F)) ^ __ROR4__(v492, 6) ^ v491;
                                                                v494 = (24670 * __ROR4__(v493 + 133239679, 15)
                                                                      + __ROR4__(v493, 30)) ^ v492;
                                                                v495 = (2033 * __ROR4__(v494 + 1419157410, 14)
                                                                      - __ROR4__(v494, 24)) ^ v493;
                                                                v496 = (4991 * __ROR4__(v495 ^ 0xAB69605E, 12)) ^ __ROR4__(v495, 10) ^ v494;
                                                                v497 = v495 ^ (v496 >> 10) ^ (43881 * (v496 ^ 0x7F1));
                                                                v498 = (2033 * (__ROR4__(~v497, 5) + 24670)) ^ v496;
                                                                v499 = v497 ^ (v498 - 2033) ^ 0xAB69605E;
                                                                v500 = (4991
                                                                      * __ROR4__(v497 ^ (v498 - 2033) ^ 0xAB6967AF, 30)
                                                                      + (v499 >> 2)) ^ v498;
                                                                v501 = (43881 * __ROR4__(v500 - 133239679, 6)
                                                                      + __ROR4__(v500, 25)) ^ v499;
                                                                v502 = (24670 * (v501 ^ 0x137F) + __ROR4__(v501, 9)) ^ v500;
                                                                v503 = (2033 * __ROR4__(v502 ^ 0xAB69, 27)
                                                                      + __ROR4__(v502, 25)) ^ v501;
                                                                v504 = v502 ^ v503 ^ 0xAC987321;
                                                                v505 = (4991 * __ROR4__(v504, 3) - 219010071) ^ v503;
                                                                v506 = (24670 * __ROR4__(v505 - 133239679, 1)
                                                                      - __ROR4__(v505, 6)) ^ v504;
                                                                v507 = (2033 * __ROR4__(v506 - 1419157410, 29)
                                                                      + __ROR4__(v506, 18)) ^ v505;
                                                                v508 = (4991 * __ROR4__(v507 - 1419157410, 17)
                                                                      - __ROR4__(v507, 14)) ^ v506;
                                                                v509 = (v508 >> 3) ^ (43881 * (v508 ^ 0x605E)) ^ v507;
                                                                v479 = v477 ^ v508 ^ (24670
                                                                                    * __ROR4__(v509 ^ 0x7F1137F, 28)) ^ __ROR4__(v509, 30);
                                                                v478 = v483 ^ v509;
                                                                *(v480 - 4) = v479;
                                                                *v480 = v478;
                                                                *(v480 - 5) = BYTE1(v479);
                                                                *(v480 - 1) = BYTE1(v478);
                                                                *(v480 - 6) = (unsigned __int16)(v479 >> 8) >> 8;
                                                                *(v480 - 2) = (unsigned __int16)(v478 >> 8) >> 8;
                                                                *(v480 - 7) = __ROR4__(
                                                                                (((v479 >> 8) | (v479 << 24)) >> 8) | (((v479 >> 8) | (v479 << 24)) << 24),
                                                                                8);
                                                                *(v480 - 3) = __ROR4__(
                                                                                (((v478 >> 8) | (v478 << 24)) >> 8) | (((v478 >> 8) | (v478 << 24)) << 24),
                                                                                8);
                                                                v477 = v484;
                                                                v483 = v485;
                                                                v480 += 8;
                                                                --v482;
                                                              }
                                                              while ( v482 );
                                                              v510 = 0LL;
                                                              v511 = 0;
                                                              v474 = v1274;
                                                              v13 = v1588;
                                                              v103 = v1504;
                                                              v512 = Sizeb;
                                                              v513 = 0;
                                                              do
                                                              {
                                                                v511 ^= *((_BYTE *)Sizeb + v510++);
                                                              }
                                                              while ( v510 < 0x338 );
                                                              if ( v511 != 64LL )
                                                              {
                                                                MemoryFree(Sizeb);
LABEL_660:
                                                                v514 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                v515 = 4LL;
                                                                do
                                                                {
                                                                  if ( *v514 )
                                                                  {
                                                                    FreeLibrary(*v514);
                                                                  }
                                                                  v514 += 3;
                                                                  --v515;
                                                                }
                                                                while ( v515 );
                                                                memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                v516 = &WARBIRD::g_FuncAddress;
                                                                v517 = off_18077CBA0;
                                                                v518 = 2LL;
                                                                do
                                                                {
                                                                  *(_OWORD *)v516 = *(_OWORD *)v517;
                                                                  *((_OWORD *)v516 + 1) = *((_OWORD *)v517 + 1);
                                                                  *((_OWORD *)v516 + 2) = *((_OWORD *)v517 + 2);
                                                                  *((_OWORD *)v516 + 3) = *((_OWORD *)v517 + 3);
                                                                  *((_OWORD *)v516 + 4) = *((_OWORD *)v517 + 4);
                                                                  *((_OWORD *)v516 + 5) = *((_OWORD *)v517 + 5);
                                                                  *((_OWORD *)v516 + 6) = *((_OWORD *)v517 + 6);
                                                                  v516 += 16;
                                                                  *((_OWORD *)v516 - 1) = *((_OWORD *)v517 + 7);
                                                                  v517 += 16;
                                                                  --v518;
                                                                }
                                                                while ( v518 );
                                                                *(_OWORD *)v516 = *(_OWORD *)v517;
                                                                *((_OWORD *)v516 + 1) = *((_OWORD *)v517 + 1);
                                                                *((_OWORD *)v516 + 2) = *((_OWORD *)v517 + 2);
                                                                *((_OWORD *)v516 + 3) = *((_OWORD *)v517 + 3);
                                                                *((_OWORD *)v516 + 4) = *((_OWORD *)v517 + 4);
                                                                *((_OWORD *)v516 + 5) = *((_OWORD *)v517 + 5);
                                                                *((_OWORD *)v516 + 6) = *((_OWORD *)v517 + 6);
LABEL_695:
                                                                _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                                                LODWORD(v1771[0]) = 0;
                                                                WORD2(v1771[0]) = 0;
                                                                v1341 = 0;
                                                                v1352 = 0;
                                                                v1451 = 0;
                                                                v1361 = 0;
                                                                v1619 = 0LL;
                                                                Sizec = 0LL;
                                                                v1659 = 0LL;
                                                                while ( _InterlockedCompareExchange(
                                                                          &g_WarbirdSecureFunctionsLock,
                                                                          1,
                                                                          0) )
                                                                {
                                                                  ;
                                                                }
                                                                v531 = g_WarbirdSecureFunctionsRefCount;
                                                                if ( !g_WarbirdSecureFunctionsRefCount )
                                                                {
                                                                  v1502 = 0;
                                                                  v1373 = 0;
                                                                  v532 = (char *)MemoryAlloc(0x338uLL);
                                                                  v1488 = (WCHAR *)v532;
                                                                  if ( !v532 )
                                                                  {
                                                                    goto LABEL_705;
                                                                  }
                                                                  v533 = 0;
                                                                  v534 = 0;
                                                                  v535 = 0;
                                                                  v536 = v532 + 7;
                                                                  v537 = (unsigned __int8 *)&unk_1807E8972;
                                                                  v538 = 103LL;
                                                                  v539 = -1;
                                                                  do
                                                                  {
                                                                    v540 = v537[1] | ((*v537 | ((*(v537 - 1) | (*(v537 - 2) << 8)) << 8)) << 8);
                                                                    v541 = v537[5] | ((v537[4] | ((v537[3] | (v537[2] << 8)) << 8)) << 8);
                                                                    v542 = v540 ^ v535;
                                                                    v537 += 8;
                                                                    v543 = v542 ^ v534 ^ v541 ^ 0xAC987321;
                                                                    v544 = (4991 * __ROR4__(v543 + 1419157410, 27)
                                                                          + __ROR4__(v543, 22)) ^ v542;
                                                                    v545 = (43881 * __ROR4__(v544 + 133239679, 9)
                                                                          - __ROR4__(v544, 30)) ^ v543;
                                                                    v546 = (24670 * v545 - (v545 >> 13) - 123127970) ^ v544;
                                                                    v547 = (2033 * __ROR4__(v546 ^ 0xAB69, 26)
                                                                          - __ROR4__(v546, 30)) ^ v545;
                                                                    v548 = (133239679 - (v547 ^ 0xAB69605E)) ^ v546;
                                                                    v549 = (43881 * (v548 ^ 0x137F)) ^ __ROR4__(v548, 6) ^ v547;
                                                                    v550 = (24670 * __ROR4__(v549 + 133239679, 15)
                                                                          + __ROR4__(v549, 30)) ^ v548;
                                                                    v551 = (2033 * __ROR4__(v550 + 1419157410, 14)
                                                                          - __ROR4__(v550, 24)) ^ v549;
                                                                    v552 = (4991 * __ROR4__(v551 ^ 0xAB69605E, 12)) ^ __ROR4__(v551, 10) ^ v550;
                                                                    v553 = v551 ^ (v552 >> 10) ^ (43881 * (v552 ^ 0x7F1));
                                                                    v554 = (2033 * (__ROR4__(~v553, 5) + 24670)) ^ v552;
                                                                    v555 = v553 ^ (v554 - 2033) ^ 0xAB69605E;
                                                                    v556 = (4991
                                                                          * __ROR4__(
                                                                              v553 ^ (v554 - 2033) ^ 0xAB6967AF,
                                                                              30)
                                                                          + (v555 >> 2)) ^ v554;
                                                                    v557 = (43881 * __ROR4__(v556 - 133239679, 6)
                                                                          + __ROR4__(v556, 25)) ^ v555;
                                                                    v558 = (24670 * (v557 ^ 0x137F) + __ROR4__(v557, 9)) ^ v556;
                                                                    v559 = (2033 * __ROR4__(v558 ^ 0xAB69, 27)
                                                                          + __ROR4__(v558, 25)) ^ v557;
                                                                    v560 = v559 ^ v558 ^ 0xAC987321;
                                                                    v561 = (4991 * __ROR4__(v560, 3) - 219010071) ^ v559;
                                                                    v562 = (24670 * __ROR4__(v561 - 133239679, 1)
                                                                          - __ROR4__(v561, 6)) ^ v560;
                                                                    v563 = (2033 * __ROR4__(v562 - 1419157410, 29)
                                                                          + __ROR4__(v562, 18)) ^ v561;
                                                                    v564 = (4991 * __ROR4__(v563 - 1419157410, 17)
                                                                          - __ROR4__(v563, 14)) ^ v562;
                                                                    v565 = (v564 >> 3) ^ (43881 * (v564 ^ 0x605E)) ^ v563;
                                                                    v535 = (24670 * __ROR4__(v565 ^ 0x7F1137F, 28)) ^ __ROR4__(v565, 30) ^ v533 ^ v564;
                                                                    v534 = v539 ^ v565;
                                                                    *(v536 - 4) = v535;
                                                                    *v536 = v534;
                                                                    *(v536 - 5) = BYTE1(v535);
                                                                    *(v536 - 1) = BYTE1(v534);
                                                                    *(v536 - 6) = (unsigned __int16)(v535 >> 8) >> 8;
                                                                    *(v536 - 2) = (unsigned __int16)(v534 >> 8) >> 8;
                                                                    *(v536 - 7) = __ROR4__(
                                                                                    (((v535 >> 8) | (v535 << 24)) >> 8) | (((v535 >> 8) | (v535 << 24)) << 24),
                                                                                    8);
                                                                    *(v536 - 3) = __ROR4__(
                                                                                    (((v534 >> 8) | (v534 << 24)) >> 8) | (((v534 >> 8) | (v534 << 24)) << 24),
                                                                                    8);
                                                                    v533 = v540;
                                                                    v539 = v541;
                                                                    v536 += 8;
                                                                    --v538;
                                                                  }
                                                                  while ( v538 );
                                                                  v566 = 0LL;
                                                                  v567 = 0;
                                                                  v474 = v1274;
                                                                  v13 = v1588;
                                                                  v103 = v1504;
                                                                  v568 = v1488;
                                                                  v569 = 0;
                                                                  do
                                                                  {
                                                                    v567 ^= *((_BYTE *)v1488 + v566++);
                                                                  }
                                                                  while ( v566 < 0x338 );
                                                                  if ( v567 != 64LL )
                                                                  {
                                                                    MemoryFree(v1488);
LABEL_705:
                                                                    v570 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                    v571 = 4LL;
                                                                    do
                                                                    {
                                                                      if ( *v570 )
                                                                      {
                                                                        FreeLibrary(*v570);
                                                                      }
                                                                      v570 += 3;
                                                                      --v571;
                                                                    }
                                                                    while ( v571 );
                                                                    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                    v572 = &WARBIRD::g_FuncAddress;
                                                                    v573 = off_18077CBA0;
                                                                    v574 = 2LL;
                                                                    do
                                                                    {
                                                                      *(_OWORD *)v572 = *(_OWORD *)v573;
                                                                      *((_OWORD *)v572 + 1) = *((_OWORD *)v573 + 1);
                                                                      *((_OWORD *)v572 + 2) = *((_OWORD *)v573 + 2);
                                                                      *((_OWORD *)v572 + 3) = *((_OWORD *)v573 + 3);
                                                                      *((_OWORD *)v572 + 4) = *((_OWORD *)v573 + 4);
                                                                      *((_OWORD *)v572 + 5) = *((_OWORD *)v573 + 5);
                                                                      *((_OWORD *)v572 + 6) = *((_OWORD *)v573 + 6);
                                                                      v572 += 16;
                                                                      *((_OWORD *)v572 - 1) = *((_OWORD *)v573 + 7);
                                                                      v573 += 16;
                                                                      --v574;
                                                                    }
                                                                    while ( v574 );
                                                                    *(_OWORD *)v572 = *(_OWORD *)v573;
                                                                    *((_OWORD *)v572 + 1) = *((_OWORD *)v573 + 1);
                                                                    *((_OWORD *)v572 + 2) = *((_OWORD *)v573 + 2);
                                                                    *((_OWORD *)v572 + 3) = *((_OWORD *)v573 + 3);
                                                                    *((_OWORD *)v572 + 4) = *((_OWORD *)v573 + 4);
                                                                    *((_OWORD *)v572 + 5) = *((_OWORD *)v573 + 5);
                                                                    *((_OWORD *)v572 + 6) = *((_OWORD *)v573 + 6);
LABEL_740:
                                                                    _InterlockedExchange(
                                                                      &g_WarbirdSecureFunctionsLock,
                                                                      0);
                                                                    memset_0(&v1698, 0, 0x70uLL);
                                                                    v1724 = 0LL;
                                                                    v1276 = v474 & 0xF;
                                                                    LOWORD(v1771[0]) = (v474 >> 4) & 0xF;
                                                                    WORD1(v1771[0]) = (v474 >> 8) & 0xF;
                                                                    WORD2(v1771[0]) = (v474 >> 12) & 0xF;
                                                                    v1489 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(
                                                                                                    0LL,
                                                                                                    0LL,
                                                                                                    1027LL);
                                                                    v1503 = -1;
                                                                    v587 = 0LL;
                                                                    if ( !v1489 )
                                                                    {
                                                                      v588 = GetLastError();
                                                                      v589 = v588;
                                                                      if ( v588 > 0 )
                                                                      {
                                                                        v589 = (unsigned __int16)v588 | 0x80070000;
                                                                      }
                                                                      if ( v589 >= 0 )
                                                                      {
                                                                        v589 = -2147467259;
                                                                      }
LABEL_870:
                                                                      while ( _InterlockedCompareExchange(
                                                                                &g_WarbirdSecureFunctionsLock,
                                                                                1,
                                                                                0) )
                                                                      {
                                                                        ;
                                                                      }
                                                                      v678 = g_WarbirdSecureFunctionsRefCount;
                                                                      if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                                      {
                                                                        --g_WarbirdSecureFunctionsRefCount;
                                                                        if ( v678 == 1 )
                                                                        {
                                                                          v679 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                          v680 = 4LL;
                                                                          do
                                                                          {
                                                                            if ( *v679 )
                                                                            {
                                                                              FreeLibrary(*v679);
                                                                            }
                                                                            v679 += 3;
                                                                            --v680;
                                                                          }
                                                                          while ( v680 );
                                                                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                          v681 = &WARBIRD::g_FuncAddress;
                                                                          v682 = off_18077CBA0;
                                                                          v683 = 2LL;
                                                                          do
                                                                          {
                                                                            *(_OWORD *)v681 = *(_OWORD *)v682;
                                                                            *((_OWORD *)v681 + 1) = *((_OWORD *)v682 + 1);
                                                                            *((_OWORD *)v681 + 2) = *((_OWORD *)v682 + 2);
                                                                            *((_OWORD *)v681 + 3) = *((_OWORD *)v682 + 3);
                                                                            *((_OWORD *)v681 + 4) = *((_OWORD *)v682 + 4);
                                                                            *((_OWORD *)v681 + 5) = *((_OWORD *)v682 + 5);
                                                                            *((_OWORD *)v681 + 6) = *((_OWORD *)v682 + 6);
                                                                            v681 += 16;
                                                                            *((_OWORD *)v681 - 1) = *((_OWORD *)v682 + 7);
                                                                            v682 += 16;
                                                                            --v683;
                                                                          }
                                                                          while ( v683 );
                                                                          *(_OWORD *)v681 = *(_OWORD *)v682;
                                                                          *((_OWORD *)v681 + 1) = *((_OWORD *)v682 + 1);
                                                                          *((_OWORD *)v681 + 2) = *((_OWORD *)v682 + 2);
                                                                          *((_OWORD *)v681 + 3) = *((_OWORD *)v682 + 3);
                                                                          *((_OWORD *)v681 + 4) = *((_OWORD *)v682 + 4);
                                                                          *((_OWORD *)v681 + 5) = *((_OWORD *)v682 + 5);
                                                                          *((_OWORD *)v681 + 6) = *((_OWORD *)v682 + 6);
                                                                        }
                                                                      }
                                                                      _InterlockedExchange(
                                                                        &g_WarbirdSecureFunctionsLock,
                                                                        0);
                                                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1619);
                                                                      if ( v589 < 0 )
                                                                      {
LABEL_1097:
                                                                        if ( v1700 )
                                                                        {
                                                                          v783 = -1LL;
                                                                          do
                                                                          {
                                                                            ++v783;
                                                                          }
                                                                          while ( *((_WORD *)v1700 + v783) );
                                                                          memset(v1700, 0, 2 * v783 + 2);
                                                                          MemoryFree(v1700);
                                                                          v1700 = 0LL;
                                                                        }
                                                                        if ( v1701 )
                                                                        {
                                                                          v784 = -1LL;
                                                                          do
                                                                          {
                                                                            ++v784;
                                                                          }
                                                                          while ( *((_WORD *)v1701 + v784) );
                                                                          memset(v1701, 0, 2 * v784 + 2);
                                                                          MemoryFree(v1701);
                                                                          v1701 = 0LL;
                                                                        }
                                                                        if ( v1702 )
                                                                        {
                                                                          v785 = -1LL;
                                                                          do
                                                                          {
                                                                            ++v785;
                                                                          }
                                                                          while ( *((_WORD *)v1702 + v785) );
                                                                          memset(v1702, 0, 2 * v785 + 2);
                                                                          MemoryFree(v1702);
                                                                          v1702 = 0LL;
                                                                        }
                                                                        if ( v1703 )
                                                                        {
                                                                          ((void (*)(void))off_18093B8A8)();
                                                                          v1703 = 0LL;
                                                                        }
                                                                        if ( v1704 )
                                                                        {
                                                                          ((void (*)(void))off_18093B8A8)();
                                                                          v1704 = 0LL;
                                                                        }
                                                                        if ( v1705 )
                                                                        {
                                                                          ((void (*)(void))off_18093B8A8)();
                                                                          v1705 = 0LL;
                                                                        }
                                                                        while ( _InterlockedCompareExchange(
                                                                                  &g_WarbirdSecureFunctionsLock,
                                                                                  1,
                                                                                  0) )
                                                                        {
                                                                          ;
                                                                        }
                                                                        v786 = g_WarbirdSecureFunctionsRefCount;
                                                                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                                        {
                                                                          --g_WarbirdSecureFunctionsRefCount;
                                                                          if ( v786 == 1 )
                                                                          {
                                                                            v787 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                            v788 = 4LL;
                                                                            do
                                                                            {
                                                                              if ( *v787 )
                                                                              {
                                                                                FreeLibrary(*v787);
                                                                              }
                                                                              v787 += 3;
                                                                              --v788;
                                                                            }
                                                                            while ( v788 );
                                                                            memset_0(
                                                                              &WARBIRD::g_arModuleInfo,
                                                                              0,
                                                                              0x60uLL);
                                                                            v789 = &WARBIRD::g_FuncAddress;
                                                                            v790 = off_18077CBA0;
                                                                            v791 = 2LL;
                                                                            do
                                                                            {
                                                                              *(_OWORD *)v789 = *(_OWORD *)v790;
                                                                              *((_OWORD *)v789 + 1) = *((_OWORD *)v790 + 1);
                                                                              *((_OWORD *)v789 + 2) = *((_OWORD *)v790 + 2);
                                                                              *((_OWORD *)v789 + 3) = *((_OWORD *)v790 + 3);
                                                                              *((_OWORD *)v789 + 4) = *((_OWORD *)v790 + 4);
                                                                              *((_OWORD *)v789 + 5) = *((_OWORD *)v790 + 5);
                                                                              *((_OWORD *)v789 + 6) = *((_OWORD *)v790 + 6);
                                                                              v789 += 16;
                                                                              *((_OWORD *)v789 - 1) = *((_OWORD *)v790 + 7);
                                                                              v790 += 16;
                                                                              --v791;
                                                                            }
                                                                            while ( v791 );
                                                                            *(_OWORD *)v789 = *(_OWORD *)v790;
                                                                            *((_OWORD *)v789 + 1) = *((_OWORD *)v790 + 1);
                                                                            *((_OWORD *)v789 + 2) = *((_OWORD *)v790 + 2);
                                                                            *((_OWORD *)v789 + 3) = *((_OWORD *)v790 + 3);
                                                                            *((_OWORD *)v789 + 4) = *((_OWORD *)v790 + 4);
                                                                            *((_OWORD *)v789 + 5) = *((_OWORD *)v790 + 5);
                                                                            *((_OWORD *)v789 + 6) = *((_OWORD *)v790 + 6);
                                                                          }
                                                                        }
                                                                        _InterlockedExchange(
                                                                          &g_WarbirdSecureFunctionsLock,
                                                                          0);
                                                                        lpModuleNamee = g_WarbirdNotificationInformation;
                                                                        v1297 = ((__int64 (*)(void))off_18093B908[0])()
                                                                              - g_WarbirdPaintInitTime;
                                                                        v1764 = 0;
                                                                        v1765 = 0LL;
                                                                        v1766 = 0LL;
                                                                        v1767 = 0LL;
                                                                        v1768 = 0LL;
                                                                        while ( _InterlockedCompareExchange(
                                                                                  &g_WarbirdSecureFunctionsLock,
                                                                                  1,
                                                                                  0) )
                                                                        {
                                                                          ;
                                                                        }
                                                                        v792 = g_WarbirdSecureFunctionsRefCount;
                                                                        if ( !g_WarbirdSecureFunctionsRefCount )
                                                                        {
                                                                          v1380 = 0;
                                                                          v1477 = 0;
                                                                          v793 = (char *)MemoryAlloc(0x338uLL);
                                                                          Srcf = (WCHAR *)v793;
                                                                          if ( !v793 )
                                                                          {
                                                                            goto LABEL_1135;
                                                                          }
                                                                          v794 = 0;
                                                                          v795 = -1;
                                                                          v796 = 0;
                                                                          v797 = 0;
                                                                          v798 = v793 + 7;
                                                                          v799 = (unsigned __int8 *)&unk_1807E8972;
                                                                          v800 = 103LL;
                                                                          do
                                                                          {
                                                                            v801 = v799[1] | ((*v799 | ((*(v799 - 1) | (*(v799 - 2) << 8)) << 8)) << 8);
                                                                            v802 = v799[5] | ((v799[4] | ((v799[3] | (v799[2] << 8)) << 8)) << 8);
                                                                            v803 = v801 ^ v797;
                                                                            v799 += 8;
                                                                            v804 = v803 ^ v796 ^ v802 ^ 0xAC987321;
                                                                            v805 = (4991
                                                                                  * __ROR4__(v804 + 1419157410, 27)
                                                                                  + __ROR4__(v804, 22)) ^ v803;
                                                                            v806 = (43881
                                                                                  * __ROR4__(v805 + 133239679, 9)
                                                                                  - __ROR4__(v805, 30)) ^ v804;
                                                                            v807 = (24670 * v806
                                                                                  - (v806 >> 13)
                                                                                  - 123127970) ^ v805;
                                                                            v808 = (2033 * __ROR4__(v807 ^ 0xAB69, 26)
                                                                                  - __ROR4__(v807, 30)) ^ v806;
                                                                            v809 = (133239679 - (v808 ^ 0xAB69605E)) ^ v807;
                                                                            v810 = (43881 * (v809 ^ 0x137F)) ^ __ROR4__(v809, 6) ^ v808;
                                                                            v811 = (24670
                                                                                  * __ROR4__(v810 + 133239679, 15)
                                                                                  + __ROR4__(v810, 30)) ^ v809;
                                                                            v812 = (2033
                                                                                  * __ROR4__(v811 + 1419157410, 14)
                                                                                  - __ROR4__(v811, 24)) ^ v810;
                                                                            v813 = (4991
                                                                                  * __ROR4__(v812 ^ 0xAB69605E, 12)) ^ __ROR4__(v812, 10) ^ v811;
                                                                            v814 = (v813 >> 10) ^ (43881 * (v813 ^ 0x7F1)) ^ v812;
                                                                            v815 = (2033 * (__ROR4__(~v814, 5) + 24670)) ^ v813;
                                                                            v816 = v814 ^ (v815 - 2033) ^ 0xAB69605E;
                                                                            v817 = (4991
                                                                                  * __ROR4__(
                                                                                      v814 ^ (v815 - 2033) ^ 0xAB6967AF,
                                                                                      30)
                                                                                  + (v816 >> 2)) ^ v815;
                                                                            v818 = (43881
                                                                                  * __ROR4__(v817 - 133239679, 6)
                                                                                  + __ROR4__(v817, 25)) ^ v816;
                                                                            v819 = (24670 * (v818 ^ 0x137F)
                                                                                  + __ROR4__(v818, 9)) ^ v817;
                                                                            v820 = (2033 * __ROR4__(v819 ^ 0xAB69, 27)
                                                                                  + __ROR4__(v819, 25)) ^ v818;
                                                                            v821 = v820 ^ v819 ^ 0xAC987321;
                                                                            v822 = (4991 * __ROR4__(v821, 3) - 219010071) ^ v820;
                                                                            v823 = (24670
                                                                                  * __ROR4__(v822 - 133239679, 1)
                                                                                  - __ROR4__(v822, 6)) ^ v821;
                                                                            v824 = (2033
                                                                                  * __ROR4__(v823 - 1419157410, 29)
                                                                                  + __ROR4__(v823, 18)) ^ v822;
                                                                            v825 = (4991
                                                                                  * __ROR4__(v824 - 1419157410, 17)
                                                                                  - __ROR4__(v824, 14)) ^ v823;
                                                                            v826 = (v825 >> 3) ^ (43881 * (v825 ^ 0x605E)) ^ v824;
                                                                            v797 = (24670
                                                                                  * __ROR4__(v826 ^ 0x7F1137F, 28)) ^ __ROR4__(v826, 30) ^ v794 ^ v825;
                                                                            v796 = v795 ^ v826;
                                                                            *(v798 - 4) = v797;
                                                                            *v798 = v796;
                                                                            *(v798 - 5) = BYTE1(v797);
                                                                            *(v798 - 1) = BYTE1(v796);
                                                                            *(v798 - 6) = (unsigned __int16)(v797 >> 8) >> 8;
                                                                            *(v798 - 2) = (unsigned __int16)(v796 >> 8) >> 8;
                                                                            *(v798 - 7) = __ROR4__(
                                                                                            (((v797 >> 8) | (v797 << 24)) >> 8) | (((v797 >> 8) | (v797 << 24)) << 24),
                                                                                            8);
                                                                            *(v798 - 3) = __ROR4__(
                                                                                            (((v796 >> 8) | (v796 << 24)) >> 8) | (((v796 >> 8) | (v796 << 24)) << 24),
                                                                                            8);
                                                                            v794 = v801;
                                                                            v795 = v802;
                                                                            v798 += 8;
                                                                            --v800;
                                                                          }
                                                                          while ( v800 );
                                                                          v827 = 0LL;
                                                                          v828 = 0;
                                                                          v13 = v1588;
                                                                          v103 = v1504;
                                                                          v829 = Srcf;
                                                                          v830 = 0;
                                                                          do
                                                                          {
                                                                            v828 ^= *((_BYTE *)Srcf + v827++);
                                                                          }
                                                                          while ( v827 < 0x338 );
                                                                          if ( v828 != 64LL )
                                                                          {
                                                                            MemoryFree(Srcf);
LABEL_1135:
                                                                            v831 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                            v832 = 4LL;
                                                                            do
                                                                            {
                                                                              if ( *v831 )
                                                                              {
                                                                                FreeLibrary(*v831);
                                                                              }
                                                                              v831 += 3;
                                                                              --v832;
                                                                            }
                                                                            while ( v832 );
                                                                            memset_0(
                                                                              &WARBIRD::g_arModuleInfo,
                                                                              0,
                                                                              0x60uLL);
                                                                            v833 = &WARBIRD::g_FuncAddress;
                                                                            v834 = off_18077CBA0;
                                                                            v835 = 2LL;
                                                                            do
                                                                            {
                                                                              *(_OWORD *)v833 = *(_OWORD *)v834;
                                                                              *((_OWORD *)v833 + 1) = *((_OWORD *)v834 + 1);
                                                                              *((_OWORD *)v833 + 2) = *((_OWORD *)v834 + 2);
                                                                              *((_OWORD *)v833 + 3) = *((_OWORD *)v834 + 3);
                                                                              *((_OWORD *)v833 + 4) = *((_OWORD *)v834 + 4);
                                                                              *((_OWORD *)v833 + 5) = *((_OWORD *)v834 + 5);
                                                                              *((_OWORD *)v833 + 6) = *((_OWORD *)v834 + 6);
                                                                              v833 += 16;
                                                                              *((_OWORD *)v833 - 1) = *((_OWORD *)v834 + 7);
                                                                              v834 += 16;
                                                                              --v835;
                                                                            }
                                                                            while ( v835 );
                                                                            *(_OWORD *)v833 = *(_OWORD *)v834;
                                                                            *((_OWORD *)v833 + 1) = *((_OWORD *)v834 + 1);
                                                                            *((_OWORD *)v833 + 2) = *((_OWORD *)v834 + 2);
                                                                            *((_OWORD *)v833 + 3) = *((_OWORD *)v834 + 3);
                                                                            *((_OWORD *)v833 + 4) = *((_OWORD *)v834 + 4);
                                                                            *((_OWORD *)v833 + 5) = *((_OWORD *)v834 + 5);
                                                                            *((_OWORD *)v833 + 6) = *((_OWORD *)v834 + 6);
                                                                            goto LABEL_1260;
                                                                          }
                                                                          *((_BYTE *)Srcf + 823) = 0;
                                                                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                          while ( *(_BYTE *)v829 )
                                                                          {
                                                                            v885 = v829;
                                                                            v886 = -1LL;
                                                                            do
                                                                            {
                                                                              ++v886;
                                                                            }
                                                                            while ( v829[v886] );
                                                                            v887 = &v829[v886];
                                                                            v888 = (char *)&WARBIRD::g_arModuleInfo
                                                                                 + 24 * v1477;
                                                                            if ( !GetModuleHandleExW(
                                                                                    0,
                                                                                    v885,
                                                                                    (HMODULE *)v888) )
                                                                            {
                                                                              v830 = -1073741702;
                                                                              break;
                                                                            }
                                                                            v830 = 0;
                                                                            if ( **(_WORD **)v888 == 23117
                                                                              && (v889 = *(int *)(*(_QWORD *)v888 + 60LL),
                                                                                  (unsigned int)v889 < 0x10000000)
                                                                              && (v890 = *(_QWORD *)v888 + v889,
                                                                                  v890 >= *(_QWORD *)v888)
                                                                              && *(_DWORD *)v890 == 17744 )
                                                                            {
                                                                              if ( ((*(_WORD *)(v890 + 24) - 267) & 0xFEFF) != 0 )
                                                                              {
                                                                                v830 = -1073741811;
                                                                              }
                                                                              else
                                                                              {
                                                                                *(_QWORD *)(v888 + 12) = *(_QWORD *)(v890 + 136);
                                                                                *((_DWORD *)v888 + 2) = *(_DWORD *)(v890 + 80);
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v830 = -1073741701;
                                                                            }
                                                                            v891 = *(_DWORD *)(v887 + 1);
                                                                            v1461 = v891;
                                                                            v829 = v887 + 3;
                                                                            for ( kk = 0; ; kk = v1278 + 1 )
                                                                            {
                                                                              v1278 = kk;
                                                                              if ( kk >= v891 )
                                                                              {
                                                                                break;
                                                                              }
                                                                              v893 = (const CHAR *)v829;
                                                                              v894 = -1LL;
                                                                              do
                                                                              {
                                                                                ++v894;
                                                                              }
                                                                              while ( *((_BYTE *)v829 + v894) );
                                                                              v829 = (const WCHAR *)((char *)v829 + v894 + 1);
                                                                              if ( v830 >= 0 )
                                                                              {
                                                                                v895 = (void **)GetProcAddress(
                                                                                                  *(HMODULE *)v888,
                                                                                                  v893);
                                                                                if ( !v895 )
                                                                                {
                                                                                  goto LABEL_1255;
                                                                                }
                                                                                (&WARBIRD::g_FuncAddress)[v1380] = v895;
                                                                                v891 = v1461;
                                                                              }
                                                                              ++v1380;
                                                                            }
                                                                            ++v1477;
                                                                          }
LABEL_1255:
                                                                          if ( Srcf )
                                                                          {
                                                                            v896 = GetProcessHeap();
                                                                            HeapFree(v896, 0, Srcf);
                                                                          }
                                                                          if ( v830 < 0 )
                                                                          {
                                                                            goto LABEL_1135;
                                                                          }
                                                                          v792 = g_WarbirdSecureFunctionsRefCount;
                                                                        }
                                                                        g_WarbirdSecureFunctionsRefCount = v792 + 1;
LABEL_1260:
                                                                        _InterlockedExchange(
                                                                          &g_WarbirdSecureFunctionsLock,
                                                                          0);
                                                                        LODWORD(v1765) = v1297;
                                                                        v1764 = 1;
                                                                        LODWORD(v1766) = -1721306479;
                                                                        DWORD2(v1765) = 1;
                                                                        LODWORD(v1767) = 1;
                                                                        DWORD2(v1766) = 1;
                                                                        LODWORD(v1768) = lpModuleNamee;
                                                                        DWORD2(v1767) = 1;
                                                                        v897 = 4LL;
                                                                        ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18093B940)(
                                                                          0LL,
                                                                          8225LL,
                                                                          4LL,
                                                                          &v1764);
                                                                        while ( _InterlockedCompareExchange(
                                                                                  &g_WarbirdSecureFunctionsLock,
                                                                                  1,
                                                                                  0) )
                                                                        {
                                                                          ;
                                                                        }
                                                                        v898 = g_WarbirdSecureFunctionsRefCount;
                                                                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                                        {
                                                                          --g_WarbirdSecureFunctionsRefCount;
                                                                          if ( v898 == 1 )
                                                                          {
                                                                            v899 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                            do
                                                                            {
                                                                              if ( *v899 )
                                                                              {
                                                                                FreeLibrary(*v899);
                                                                              }
                                                                              v899 += 3;
                                                                              --v897;
                                                                            }
                                                                            while ( v897 );
                                                                            memset_0(
                                                                              &WARBIRD::g_arModuleInfo,
                                                                              0,
                                                                              0x60uLL);
                                                                            v900 = &WARBIRD::g_FuncAddress;
                                                                            v901 = off_18077CBA0;
                                                                            v902 = 2LL;
                                                                            do
                                                                            {
                                                                              *(_OWORD *)v900 = *(_OWORD *)v901;
                                                                              *((_OWORD *)v900 + 1) = *((_OWORD *)v901 + 1);
                                                                              *((_OWORD *)v900 + 2) = *((_OWORD *)v901 + 2);
                                                                              *((_OWORD *)v900 + 3) = *((_OWORD *)v901 + 3);
                                                                              *((_OWORD *)v900 + 4) = *((_OWORD *)v901 + 4);
                                                                              *((_OWORD *)v900 + 5) = *((_OWORD *)v901 + 5);
                                                                              *((_OWORD *)v900 + 6) = *((_OWORD *)v901 + 6);
                                                                              v900 += 16;
                                                                              *((_OWORD *)v900 - 1) = *((_OWORD *)v901 + 7);
                                                                              v901 += 16;
                                                                              --v902;
                                                                            }
                                                                            while ( v902 );
                                                                            *(_OWORD *)v900 = *(_OWORD *)v901;
                                                                            *((_OWORD *)v900 + 1) = *((_OWORD *)v901 + 1);
                                                                            *((_OWORD *)v900 + 2) = *((_OWORD *)v901 + 2);
                                                                            *((_OWORD *)v900 + 3) = *((_OWORD *)v901 + 3);
                                                                            *((_OWORD *)v900 + 4) = *((_OWORD *)v901 + 4);
                                                                            *((_OWORD *)v900 + 5) = *((_OWORD *)v901 + 5);
                                                                            *((_OWORD *)v900 + 6) = *((_OWORD *)v901 + 6);
                                                                          }
                                                                        }
                                                                        _InterlockedExchange(
                                                                          &g_WarbirdSecureFunctionsLock,
                                                                          0);
                                                                        off_18093B9D0[0](0LL, (int)lpMemb);
                                                                        v1512 = (void *)v1511;
                                                                        goto LABEL_1272;
                                                                      }
                                                                      v684 = v1724;
                                                                      v1626 = v1724;
                                                                      v1685 = 0;
                                                                      memset_0(v1686, 0, 0x64uLL);
                                                                      v685 = 1;
                                                                      v686 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(
                                                                               lpMemb,
                                                                               7LL);
                                                                      if ( v686
                                                                        && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                             v686,
                                                                             104LL,
                                                                             &v1685) )
                                                                      {
                                                                        if ( v1687 != 32
                                                                          || !v1688
                                                                          || v1686[0] <= 0
                                                                          || v1686[1] <= 0 )
                                                                        {
                                                                          v685 = 0;
                                                                        }
                                                                        if ( v685 )
                                                                        {
                                                                          goto LABEL_976;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v685 = 0;
                                                                      }
                                                                      if ( v1276 != 1 )
                                                                      {
                                                                        v718 = v1276;
                                                                        goto LABEL_979;
                                                                      }
LABEL_976:
                                                                      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18093B9C0)(
                                                                        &v1707,
                                                                        v684,
                                                                        HIDWORD(v1626));
                                                                      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18093B9C0)(
                                                                        &v1708,
                                                                        v684,
                                                                        HIDWORD(v1626));
                                                                      v718 = v1276;
                                                                      if ( v1276 == 1 )
                                                                      {
                                                                        dwBytesc = ((__int64 (__fastcall *)(_QWORD))off_18093B898[0])(v1699 == 0 ? 0xB26720 : 0);
                                                                      }
LABEL_979:
                                                                      v1343 = off_18093B8F0(
                                                                                lpMemb,
                                                                                (struct CSingleViewShellExperience *)1);
                                                                      v719 = 2064;
                                                                      if ( v1698 )
                                                                      {
                                                                        v719 = 133138;
                                                                      }
                                                                      v1353 = v719;
                                                                      if ( v685 )
                                                                      {
                                                                        v1452 = v1699;
                                                                        Sizeg = v1703;
                                                                        v720 = v1700;
                                                                        v1437 = v1700;
                                                                        v1682 = 0;
                                                                        memset_0(v1683, 0, 0x64uLL);
                                                                        v1679 = 0;
                                                                        memset_0(v1680, 0, 0x64uLL);
                                                                        v1395 = 0LL;
                                                                        v1409 = 0;
                                                                        v1362 = 0;
                                                                        v1734 = 0LL;
                                                                        v1735 = 0LL;
                                                                        v1736 = 0LL;
                                                                        v1737 = 0;
                                                                        v1723 = 0LL;
                                                                        if ( !v720 )
                                                                        {
                                                                          goto LABEL_1095;
                                                                        }
                                                                        v721 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(
                                                                                 lpMemb,
                                                                                 7LL);
                                                                        if ( v721 )
                                                                        {
                                                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                                 v721,
                                                                                 104LL,
                                                                                 &v1682) )
                                                                          {
                                                                            v1395 = v1684;
                                                                            v1409 = v1683[0];
                                                                            v1362 = v1683[1];
                                                                          }
                                                                          v722 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(lpMemb);
                                                                          v723 = (WARBIRD_DELAY_LOAD *)v722;
                                                                          v1490 = v722;
                                                                          if ( v722 )
                                                                          {
                                                                            v1627 = 0LL;
                                                                            v1735 = 0LL;
                                                                            v1736 = 0LL;
                                                                            v1737 = 0;
                                                                            LODWORD(v1734) = 40;
                                                                            DWORD1(v1734) = v1707.m128i_i32[2]
                                                                                          - v1707.m128i_i32[0];
                                                                            DWORD2(v1734) = v1707.m128i_i32[1]
                                                                                          - v1707.m128i_i32[3];
                                                                            HIDWORD(v1734) = 2097153;
                                                                            v724 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                                                                                     v722,
                                                                                     &v1734,
                                                                                     0LL,
                                                                                     &v1627,
                                                                                     0LL,
                                                                                     0);
                                                                            v725 = v724;
                                                                            ullAddendd = v724;
                                                                            if ( v724 )
                                                                            {
                                                                              v728 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                                       v724,
                                                                                       104LL,
                                                                                       &v1679);
                                                                              v729 = 0LL;
                                                                              if ( v728 )
                                                                              {
                                                                                v729 = v1681;
                                                                              }
                                                                              v1302 = v729;
                                                                              DWORD2(v1723) = v1707.m128i_i32[2]
                                                                                            - v1707.m128i_i32[0];
                                                                              HIDWORD(v1723) = v1707.m128i_i32[3]
                                                                                             - v1707.m128i_i32[1];
                                                                              off_18093B8E8(v723, v725);
                                                                              off_18093B8F0(
                                                                                v723,
                                                                                (struct CSingleViewShellExperience *)1);
                                                                              Sizeh = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(
                                                                                        v723,
                                                                                        Sizeg);
                                                                              v730 = off_18093B958[0];
                                                                              v731 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
                                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v730)(
                                                                                v723,
                                                                                &v1723,
                                                                                v731);
                                                                              v726 = 0;
                                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
                                                                                v723,
                                                                                v1437,
                                                                                0xFFFFFFFFLL,
                                                                                &v1723,
                                                                                v1353,
                                                                                0LL);
                                                                              if ( v1276 == 1 )
                                                                              {
                                                                                if ( v1452 )
                                                                                {
                                                                                  v1453 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1453 = 0xFFFFFF;
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v1453 = -5723992;
                                                                              }
                                                                              v732 = -v1707.m128i_i32[0];
                                                                              if ( v1707.m128i_i32[0] >= 0 )
                                                                              {
                                                                                v732 = 0;
                                                                              }
                                                                              v733 = 0;
                                                                              if ( v1707.m128i_i32[0] >= 0 )
                                                                              {
                                                                                v733 = v1707.m128i_i32[0];
                                                                              }
                                                                              v734 = -v1707.m128i_i32[1];
                                                                              if ( v1707.m128i_i32[1] >= 0 )
                                                                              {
                                                                                v734 = 0;
                                                                              }
                                                                              v735 = 0;
                                                                              if ( v1707.m128i_i32[1] >= 0 )
                                                                              {
                                                                                v735 = v1707.m128i_i32[1];
                                                                              }
                                                                              v736 = DWORD2(v1723) - v732;
                                                                              if ( DWORD2(v1723) - v732 >= v1409 - v733 )
                                                                              {
                                                                                v736 = v1409 - v733;
                                                                              }
                                                                              v737 = HIDWORD(v1723) - v734;
                                                                              if ( HIDWORD(v1723) - v734 >= v1362 - v735 )
                                                                              {
                                                                                v737 = v1362 - v735;
                                                                              }
                                                                              if ( v736 > 0 && v737 > 0 )
                                                                              {
                                                                                v738 = v1302
                                                                                     + 4
                                                                                     * (v732
                                                                                      + (__int64)(v734 * DWORD2(v1723)));
                                                                                v1438 = v738;
                                                                                v739 = v1409;
                                                                                v740 = &v1395[2 * v733
                                                                                            + 2
                                                                                            * (__int64)(v1409 * v735)];
                                                                                v1396 = v740;
                                                                                v1410 = 0;
                                                                                v1303 = 4LL * SDWORD2(v1723);
                                                                                v1512 = (void *)(4 * v739);
                                                                                do
                                                                                {
                                                                                  v741 = 0;
                                                                                  v742 = (unsigned __int8 *)(v738 + 2);
                                                                                  v743 = (char *)v740 - v738;
                                                                                  do
                                                                                  {
                                                                                    if ( (unsigned __int8)((*v742 + *(v742 - 2) + 2 * (unsigned int)*(v742 - 1)) >> 2) != 0xFF )
                                                                                    {
                                                                                      v744 = (unsigned __int8)~((*v742 + *(v742 - 2) + 2 * (unsigned int)*(v742 - 1)) >> 2);
                                                                                      v742[(_QWORD)v743] -= ~((*v742 + *(v742 - 2) + 2 * (unsigned int)*(v742 - 1)) >> 2) * (v1453 - v742[(_QWORD)v743]);
                                                                                      v742[(_QWORD)v743 - 1] += ((((unsigned __int64)(2155905153LL * v744 * (BYTE1(v1453) - v742[(_QWORD)v743 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v744 * (BYTE1(v1453) - v742[(_QWORD)v743 - 1])) >> 32) >> 7);
                                                                                      v742[(_QWORD)v743 - 2] += ((((unsigned __int64)(2155905153LL * v744 * (BYTE2(v1453) - v742[(_QWORD)v743 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v744 * (BYTE2(v1453) - v742[(_QWORD)v743 - 2])) >> 32) >> 7);
                                                                                      v742[(_QWORD)v743 + 1] += ((((unsigned __int64)(2155905153LL * v744 * (255 - v742[(_QWORD)v743 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v744 * (255 - v742[(_QWORD)v743 + 1])) >> 32) >> 7);
                                                                                    }
                                                                                    v726 = 0;
                                                                                    v742 += 4;
                                                                                    ++v741;
                                                                                  }
                                                                                  while ( v741 < v736 );
                                                                                  v738 = v1303 + v1438;
                                                                                  v1438 += v1303;
                                                                                  v740 = (unsigned __int16 *)((char *)v1396 + (_QWORD)v1512);
                                                                                  v1396 = (unsigned __int16 *)((char *)v1396 + (_QWORD)v1512);
                                                                                  ++v1410;
                                                                                }
                                                                                while ( v1410 < v737 );
                                                                                v13 = v1588;
                                                                                v103 = v1504;
                                                                                v723 = (WARBIRD_DELAY_LOAD *)v1490;
                                                                              }
                                                                              ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(ullAddendd);
                                                                              if ( Sizeh )
                                                                              {
                                                                                off_18093B8E8(v723, Sizeh);
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v726 = GetLastError();
                                                                              v727 = v726 < 0;
                                                                              if ( v726 > 0 )
                                                                              {
                                                                                v726 = (unsigned __int16)v726 | 0x80070000;
                                                                                v727 = v726 < 0;
                                                                              }
                                                                              if ( !v727 )
                                                                              {
                                                                                v726 = -2147467259;
                                                                              }
                                                                            }
                                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v723);
                                                                            if ( v726 < 0 )
                                                                            {
                                                                              goto LABEL_1095;
                                                                            }
                                                                            v1454 = v1699;
                                                                            Sizei = v1704;
                                                                            v745 = v1701;
                                                                            v1439 = v1701;
                                                                            v1676 = 0;
                                                                            memset_0(v1677, 0, 0x64uLL);
                                                                            v1673 = 0;
                                                                            memset_0(v1674, 0, 0x64uLL);
                                                                            v1397 = 0LL;
                                                                            v1411 = 0;
                                                                            v1363 = 0;
                                                                            v1738 = 0LL;
                                                                            v1739 = 0LL;
                                                                            v1740 = 0LL;
                                                                            v1741 = 0;
                                                                            v1722 = 0LL;
                                                                            if ( !v745 )
                                                                            {
                                                                              goto LABEL_1095;
                                                                            }
                                                                            v746 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(
                                                                                     lpMemb,
                                                                                     7LL);
                                                                            if ( v746 )
                                                                            {
                                                                              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                                     v746,
                                                                                     104LL,
                                                                                     &v1676) )
                                                                              {
                                                                                v1397 = v1678;
                                                                                v1411 = v1677[0];
                                                                                v1363 = v1677[1];
                                                                              }
                                                                              v747 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(lpMemb);
                                                                              v748 = (WARBIRD_DELAY_LOAD *)v747;
                                                                              v1491 = v747;
                                                                              if ( v747 )
                                                                              {
                                                                                v1628 = 0LL;
                                                                                v1739 = 0LL;
                                                                                v1740 = 0LL;
                                                                                v1741 = 0;
                                                                                LODWORD(v1738) = 40;
                                                                                DWORD1(v1738) = v1708.m128i_i32[2]
                                                                                              - v1708.m128i_i32[0];
                                                                                DWORD2(v1738) = v1708.m128i_i32[1]
                                                                                              - v1708.m128i_i32[3];
                                                                                HIDWORD(v1738) = 2097153;
                                                                                v749 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                                                                                         v747,
                                                                                         &v1738,
                                                                                         0LL,
                                                                                         &v1628,
                                                                                         0LL,
                                                                                         0);
                                                                                v750 = v749;
                                                                                ullAddende = v749;
                                                                                if ( !v749 )
                                                                                {
                                                                                  v751 = GetLastError();
                                                                                  v752 = v751 < 0;
                                                                                  if ( v751 > 0 )
                                                                                  {
                                                                                    v751 = (unsigned __int16)v751 | 0x80070000;
                                                                                    v752 = v751 < 0;
                                                                                  }
                                                                                  if ( !v752 )
                                                                                  {
                                                                                    v751 = -2147467259;
                                                                                  }
LABEL_1068:
                                                                                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v748);
                                                                                  if ( v751 < 0 )
                                                                                  {
                                                                                    goto LABEL_1095;
                                                                                  }
                                                                                  v771 = 0LL;
                                                                                  v772 = lpMemb;
LABEL_1230:
                                                                                  off_18093B8F0(
                                                                                    v772,
                                                                                    (struct CSingleViewShellExperience *)v1343);
                                                                                  v782 = Srce;
                                                                                  if ( !Srce )
                                                                                  {
LABEL_1093:
                                                                                    if ( !v771 )
                                                                                    {
                                                                                      goto LABEL_1095;
                                                                                    }
                                                                                    goto LABEL_1094;
                                                                                  }
LABEL_1092:
                                                                                  ((void (__fastcall *)(void *))off_18093B8A8)(v782);
                                                                                  goto LABEL_1093;
                                                                                }
                                                                                v753 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                                         v749,
                                                                                         104LL,
                                                                                         &v1673);
                                                                                v754 = 0LL;
                                                                                if ( v753 )
                                                                                {
                                                                                  v754 = v1675;
                                                                                }
                                                                                v1304 = v754;
                                                                                DWORD2(v1722) = v1708.m128i_i32[2]
                                                                                              - v1708.m128i_i32[0];
                                                                                HIDWORD(v1722) = v1708.m128i_i32[3]
                                                                                               - v1708.m128i_i32[1];
                                                                                off_18093B8E8(v748, v750);
                                                                                off_18093B8F0(
                                                                                  v748,
                                                                                  (struct CSingleViewShellExperience *)1);
                                                                                Sizej = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(
                                                                                          v748,
                                                                                          Sizei);
                                                                                v755 = off_18093B958[0];
                                                                                v756 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
                                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v755)(
                                                                                  v748,
                                                                                  &v1722,
                                                                                  v756);
                                                                                v751 = 0;
                                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
                                                                                  v748,
                                                                                  v1439,
                                                                                  0xFFFFFFFFLL,
                                                                                  &v1722,
                                                                                  v1353,
                                                                                  0LL);
                                                                                if ( v1276 == 1 )
                                                                                {
                                                                                  if ( !v1454 )
                                                                                  {
                                                                                    v1277 = 0xFFFFFF;
LABEL_1045:
                                                                                    v758 = -v1708.m128i_i32[0];
                                                                                    if ( v1708.m128i_i32[0] >= 0 )
                                                                                    {
                                                                                      v758 = 0;
                                                                                    }
                                                                                    v759 = 0;
                                                                                    if ( v1708.m128i_i32[0] >= 0 )
                                                                                    {
                                                                                      v759 = v1708.m128i_i32[0];
                                                                                    }
                                                                                    v760 = -v1708.m128i_i32[1];
                                                                                    if ( v1708.m128i_i32[1] >= 0 )
                                                                                    {
                                                                                      v760 = 0;
                                                                                    }
                                                                                    v761 = 0;
                                                                                    if ( v1708.m128i_i32[1] >= 0 )
                                                                                    {
                                                                                      v761 = v1708.m128i_i32[1];
                                                                                    }
                                                                                    v762 = DWORD2(v1722) - v758;
                                                                                    if ( DWORD2(v1722) - v758 >= v1411 - v759 )
                                                                                    {
                                                                                      v762 = v1411 - v759;
                                                                                    }
                                                                                    v763 = HIDWORD(v1722) - v760;
                                                                                    if ( HIDWORD(v1722) - v760 >= v1363 - v761 )
                                                                                    {
                                                                                      v763 = v1363 - v761;
                                                                                    }
                                                                                    if ( v762 > 0 && v763 > 0 )
                                                                                    {
                                                                                      v764 = v1304
                                                                                           + 4
                                                                                           * (v758
                                                                                            + (__int64)(DWORD2(v1722) * v760));
                                                                                      v1440 = v764;
                                                                                      v765 = v1411;
                                                                                      v766 = &v1397[2 * v759 + 2 * (__int64)(v761 * v1411)];
                                                                                      v1398 = v766;
                                                                                      v1412 = 0;
                                                                                      v1305 = 4LL * SDWORD2(v1722);
                                                                                      v1512 = (void *)(4 * v765);
                                                                                      do
                                                                                      {
                                                                                        v767 = 0;
                                                                                        v1354 = 0;
                                                                                        v768 = (unsigned __int8 *)(v764 + 2);
                                                                                        v769 = (char *)v766 - v764;
                                                                                        do
                                                                                        {
                                                                                          if ( (unsigned __int8)((*v768 + *(v768 - 2) + 2 * (unsigned int)*(v768 - 1)) >> 2) != 0xFF )
                                                                                          {
                                                                                            v770 = (unsigned __int8)~((*v768 + *(v768 - 2) + 2 * (unsigned int)*(v768 - 1)) >> 2);
                                                                                            v769[(_QWORD)v768] -= ~((*v768 + *(v768 - 2) + 2 * (unsigned int)*(v768 - 1)) >> 2) * (v1503 - v769[(_QWORD)v768]);
                                                                                            v768[(_QWORD)v769 - 1] += ((((unsigned __int64)(2155905153LL * v770 * (BYTE1(v1277) - v768[(_QWORD)v769 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v770 * (BYTE1(v1277) - v768[(_QWORD)v769 - 1])) >> 32) >> 7);
                                                                                            v768[(_QWORD)v769 - 2] += ((((unsigned __int64)(2155905153LL * v770 * (BYTE2(v1277) - v768[(_QWORD)v769 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v770 * (BYTE2(v1277) - v768[(_QWORD)v769 - 2])) >> 32) >> 7);
                                                                                            v768[(_QWORD)v769 + 1] += ((((unsigned __int64)(2155905153LL * v770 * (255 - v768[(_QWORD)v769 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v770 * (255 - v768[(_QWORD)v769 + 1])) >> 32) >> 7);
                                                                                            v767 = v1354;
                                                                                          }
                                                                                          v751 = 0;
                                                                                          v768 += 4;
                                                                                          v1354 = ++v767;
                                                                                        }
                                                                                        while ( v767 < v762 );
                                                                                        v764 = v1305 + v1440;
                                                                                        v1440 += v1305;
                                                                                        v766 = (unsigned __int16 *)((char *)v1398 + (_QWORD)v1512);
                                                                                        v1398 = (unsigned __int16 *)((char *)v1398 + (_QWORD)v1512);
                                                                                        ++v1412;
                                                                                      }
                                                                                      while ( v1412 < v763 );
                                                                                      v13 = v1588;
                                                                                      v103 = v1504;
                                                                                      v748 = (WARBIRD_DELAY_LOAD *)v1491;
                                                                                    }
                                                                                    ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(ullAddende);
                                                                                    if ( Sizej )
                                                                                    {
                                                                                      off_18093B8E8(v748, Sizej);
                                                                                    }
                                                                                    goto LABEL_1068;
                                                                                  }
                                                                                  v757 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v757 = -5723992;
                                                                                }
                                                                                v1277 = v757;
                                                                                v1503 = v757;
                                                                                goto LABEL_1045;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_1074:
                                                                        GetLastError();
                                                                        goto LABEL_1095;
                                                                      }
                                                                      if ( v1699 || (v773 = -64, v718 == 1) )
                                                                      {
                                                                        v773 = -1;
                                                                      }
                                                                      LOWORD(v1455) = 0;
                                                                      BYTE2(v1455) = v773;
                                                                      HIBYTE(v1455) = 1;
                                                                      v1413 = 0;
                                                                      v1364 = 0;
                                                                      v1370 = 0;
                                                                      v1296 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(lpMemb);
                                                                      if ( !v1296 )
                                                                      {
                                                                        goto LABEL_1074;
                                                                      }
                                                                      if ( v718 == 1 )
                                                                      {
                                                                        v774 = v1708.m128i_i32[2] - v1708.m128i_i32[0];
                                                                        if ( v1708.m128i_i32[2] - v1708.m128i_i32[0] <= v1707.m128i_i32[2] - v1707.m128i_i32[0] )
                                                                        {
                                                                          v774 = v1707.m128i_i32[2] - v1707.m128i_i32[0];
                                                                        }
                                                                        v1376 = v774;
                                                                        v775 = v1708.m128i_i32[3] - v1707.m128i_i32[1];
                                                                        v1431 = v1708.m128i_i32[3] - v1707.m128i_i32[1];
                                                                        v776 = 0;
                                                                        v777 = 0;
                                                                        if ( v1698 )
                                                                        {
                                                                          v1413 = v774
                                                                                + v1707.m128i_i32[0]
                                                                                - v1707.m128i_i32[2];
                                                                          v1370 = v774
                                                                                + v1708.m128i_i32[0]
                                                                                - v1708.m128i_i32[2];
                                                                          v776 = v1413;
                                                                          v777 = v1370;
                                                                          v775 = v1708.m128i_i32[3] - v1707.m128i_i32[1];
                                                                        }
                                                                        v778 = v1707.m128i_i32[2]
                                                                             + v776
                                                                             - v1707.m128i_i32[0];
                                                                        v1509 = v1707.m128i_i32[3] - v1707.m128i_i32[1];
                                                                        uAddendc = v1708.m128i_i32[2]
                                                                                 + v777
                                                                                 - v1708.m128i_i32[0];
                                                                        v1515 = v1708.m128i_i32[1] - v1707.m128i_i32[1];
                                                                        v1476 = v1708.m128i_i32[3] - v1707.m128i_i32[1];
                                                                        v779 = v1413;
                                                                      }
                                                                      else
                                                                      {
                                                                        v774 = DWORD2(v1724);
                                                                        v1376 = DWORD2(v1724);
                                                                        v775 = HIDWORD(v1724);
                                                                        v1431 = HIDWORD(v1724);
                                                                        v1509 = _mm_cvtsi128_si32(_mm_srli_si128(v1707, 12));
                                                                        v778 = _mm_cvtsi128_si32(_mm_srli_si128(v1707, 8));
                                                                        v1364 = _mm_cvtsi128_si32(_mm_srli_si128(v1707, 4));
                                                                        v779 = _mm_cvtsi128_si32(v1707);
                                                                        v1413 = v779;
                                                                        v1476 = _mm_cvtsi128_si32(_mm_srli_si128(v1708, 12));
                                                                        uAddendc = _mm_cvtsi128_si32(_mm_srli_si128(v1708, 8));
                                                                        v1515 = _mm_cvtsi128_si32(_mm_srli_si128(v1708, 4));
                                                                        v1370 = _mm_cvtsi128_si32(v1708);
                                                                      }
                                                                      v1629 = 0LL;
                                                                      memset(&v1733[4], 0, 28);
                                                                      v1733[0] = 40;
                                                                      v1733[1] = v774;
                                                                      v1733[2] = -v775;
                                                                      v1733[3] = 2097153;
                                                                      v780 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                                                                               v1296,
                                                                               v1733,
                                                                               0LL,
                                                                               &v1629,
                                                                               0LL,
                                                                               0);
                                                                      Srce = (void *)v780;
                                                                      if ( !v780 )
                                                                      {
                                                                        GetLastError();
                                                                        v771 = v1296;
LABEL_1094:
                                                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v771);
LABEL_1095:
                                                                        if ( dwBytesc )
                                                                        {
                                                                          ((void (__fastcall *)(SIZE_T))off_18093B8A8)(dwBytesc);
                                                                        }
                                                                        goto LABEL_1097;
                                                                      }
                                                                      off_18093B8E8(v1296, v780);
                                                                      if ( v1276 == 1 && dwBytesc )
                                                                      {
                                                                        v1719 = 0LL;
                                                                        v1720 = v774;
                                                                        v1721 = v1431;
                                                                        off_18093B958[0](v1296, (int)&v1719);
                                                                      }
                                                                      v1458 = v1699;
                                                                      Sizek = v1703;
                                                                      v1441 = v1700;
                                                                      v1670 = 0;
                                                                      memset_0(v1671, 0, 0x64uLL);
                                                                      v1689 = 0;
                                                                      memset_0(v1690, 0, 0x64uLL);
                                                                      v1399 = 0LL;
                                                                      v1379 = 0;
                                                                      lpModuleNamed = 0;
                                                                      v1742 = 0LL;
                                                                      v1743 = 0LL;
                                                                      v1744 = 0LL;
                                                                      v1745 = 0;
                                                                      v1718 = 0LL;
                                                                      if ( !v1441 )
                                                                      {
                                                                        goto LABEL_1090;
                                                                      }
                                                                      v781 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8C0[0])(
                                                                               v1296,
                                                                               7LL);
                                                                      if ( !v781 )
                                                                      {
                                                                        goto LABEL_1089;
                                                                      }
                                                                      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                             v781,
                                                                             104LL,
                                                                             &v1670) )
                                                                      {
                                                                        v1399 = v1672;
                                                                        v1379 = v1671[0];
                                                                        lpModuleNamed = v1671[1];
                                                                      }
                                                                      v836 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B880[0])(v1296);
                                                                      v1492 = (WARBIRD_DELAY_LOAD *)v836;
                                                                      if ( v836 )
                                                                      {
                                                                        v1510 = v1509 - v1364;
                                                                        v837 = v778 - v779;
                                                                        v1630 = 0LL;
                                                                        v1743 = 0LL;
                                                                        v1744 = 0LL;
                                                                        v1745 = 0;
                                                                        LODWORD(v1742) = 40;
                                                                        DWORD1(v1742) = v837;
                                                                        DWORD2(v1742) = -v1510;
                                                                        HIDWORD(v1742) = 2097153;
                                                                        v838 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                                                                                 v836,
                                                                                 &v1742,
                                                                                 0LL,
                                                                                 &v1630,
                                                                                 0LL,
                                                                                 0);
                                                                        ullAddendf = v838;
                                                                        if ( v838 )
                                                                        {
                                                                          v841 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                                   v838,
                                                                                   104LL,
                                                                                   &v1689);
                                                                          v842 = 0LL;
                                                                          if ( v841 )
                                                                          {
                                                                            v842 = v1691;
                                                                          }
                                                                          v1306 = v842;
                                                                          *((_QWORD *)&v1718 + 1) = __PAIR64__(v1510, v837);
                                                                          off_18093B8E8(v1492, ullAddendf);
                                                                          off_18093B8F0(
                                                                            v1492,
                                                                            (struct CSingleViewShellExperience *)1);
                                                                          Sizel = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(
                                                                                    v1492,
                                                                                    Sizek);
                                                                          v843 = off_18093B958[0];
                                                                          v844 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v843)(
                                                                            v1492,
                                                                            &v1718,
                                                                            v844);
                                                                          v839 = 0;
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
                                                                            v1492,
                                                                            v1441,
                                                                            0xFFFFFFFFLL,
                                                                            &v1718,
                                                                            v1353,
                                                                            0LL);
                                                                          if ( v1276 == 1 )
                                                                          {
                                                                            if ( v1458 )
                                                                            {
                                                                              v1459 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
                                                                            }
                                                                            else
                                                                            {
                                                                              v1459 = 0xFFFFFF;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1459 = -5723992;
                                                                          }
                                                                          v845 = -v1413;
                                                                          if ( v1413 >= 0 )
                                                                          {
                                                                            v845 = 0;
                                                                          }
                                                                          v846 = 0;
                                                                          if ( v1413 >= 0 )
                                                                          {
                                                                            v846 = v1413;
                                                                          }
                                                                          v847 = -v1364;
                                                                          if ( v1364 >= 0 )
                                                                          {
                                                                            v847 = 0;
                                                                          }
                                                                          v848 = 0;
                                                                          if ( v1364 >= 0 )
                                                                          {
                                                                            v848 = v1364;
                                                                          }
                                                                          v849 = DWORD2(v1718) - v845;
                                                                          if ( DWORD2(v1718) - v845 >= v1379 - v846 )
                                                                          {
                                                                            v849 = v1379 - v846;
                                                                          }
                                                                          v1414 = v849;
                                                                          v850 = HIDWORD(v1718) - v847;
                                                                          if ( HIDWORD(v1718) - v847 >= lpModuleNamed - v848 )
                                                                          {
                                                                            v850 = lpModuleNamed - v848;
                                                                          }
                                                                          if ( v849 > 0 && v850 > 0 )
                                                                          {
                                                                            v851 = v1306
                                                                                 + 4
                                                                                 * (v845
                                                                                  + (__int64)(DWORD2(v1718) * v847));
                                                                            v1442 = v851;
                                                                            v852 = v1379;
                                                                            v853 = &v1399[2 * v846
                                                                                        + 2 * (__int64)(v848 * v1379)];
                                                                            v1400 = v853;
                                                                            v854 = 0;
                                                                            v1381 = 0;
                                                                            v1307 = 4LL * SDWORD2(v1718);
                                                                            v1512 = (void *)(4 * v852);
                                                                            v855 = v1414;
                                                                            while ( 1 )
                                                                            {
                                                                              v1415 = 0;
                                                                              v856 = (unsigned __int8 *)(v851 + 2);
                                                                              v857 = (char *)v853 - v851;
                                                                              do
                                                                              {
                                                                                if ( (unsigned __int8)((*v856 + *(v856 - 2) + 2 * (unsigned int)*(v856 - 1)) >> 2) != 0xFF )
                                                                                {
                                                                                  v858 = (unsigned __int8)~((*v856 + *(v856 - 2) + 2 * (unsigned int)*(v856 - 1)) >> 2);
                                                                                  v857[(_QWORD)v856] -= ~((*v856 + *(v856 - 2) + 2 * (unsigned int)*(v856 - 1)) >> 2) * (v1459 - v857[(_QWORD)v856]);
                                                                                  v856[(_QWORD)v857 - 1] += ((((unsigned __int64)(2155905153LL * v858 * (BYTE1(v1459) - v856[(_QWORD)v857 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v858 * (BYTE1(v1459) - v856[(_QWORD)v857 - 1])) >> 32) >> 7);
                                                                                  v856[(_QWORD)v857 - 2] += ((((unsigned __int64)(2155905153LL * v858 * (BYTE2(v1459) - v856[(_QWORD)v857 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v858 * (BYTE2(v1459) - v856[(_QWORD)v857 - 2])) >> 32) >> 7);
                                                                                  v856[(_QWORD)v857 + 1] += ((((unsigned __int64)(2155905153LL * v858 * (255 - v856[(_QWORD)v857 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v858 * (255 - v856[(_QWORD)v857 + 1])) >> 32) >> 7);
                                                                                  v854 = v1415;
                                                                                }
                                                                                v839 = 0;
                                                                                v856 += 4;
                                                                                v1415 = ++v854;
                                                                              }
                                                                              while ( v854 < v855 );
                                                                              v851 = v1307 + v1442;
                                                                              v1442 += v1307;
                                                                              v853 = (unsigned __int16 *)((char *)v1400 + (_QWORD)v1512);
                                                                              v1400 = (unsigned __int16 *)((char *)v1400 + (_QWORD)v1512);
                                                                              if ( ++v1381 >= v850 )
                                                                              {
                                                                                break;
                                                                              }
                                                                              v854 = 0;
                                                                            }
                                                                            v13 = v1588;
                                                                            v103 = v1504;
                                                                            v774 = v1376;
                                                                          }
                                                                          ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(ullAddendf);
                                                                          if ( Sizel )
                                                                          {
                                                                            off_18093B8E8(v1492, Sizel);
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v839 = GetLastError();
                                                                          v840 = v839 < 0;
                                                                          if ( v839 > 0 )
                                                                          {
                                                                            v839 = (unsigned __int16)v839 | 0x80070000;
                                                                            v840 = v839 < 0;
                                                                          }
                                                                          if ( !v840 )
                                                                          {
                                                                            v839 = -2147467259;
                                                                          }
                                                                        }
                                                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v1492);
                                                                        if ( v839 >= 0 )
                                                                        {
                                                                          lpModuleNamef = v1699;
                                                                          Sizem = v1704;
                                                                          v859 = v1701;
                                                                          v1443 = v1701;
                                                                          v1692 = 0;
                                                                          memset_0(v1693, 0, 0x64uLL);
                                                                          v1695 = 0;
                                                                          memset_0(v1696, 0, 0x64uLL);
                                                                          v1401 = 0LL;
                                                                          v1382 = 0;
                                                                          v1460 = 0;
                                                                          v1746 = 0LL;
                                                                          v1747 = 0LL;
                                                                          v1748 = 0LL;
                                                                          v1749 = 0;
                                                                          v1717 = 0LL;
                                                                          v860 = v859 == 0LL;
                                                                          v771 = v1296;
                                                                          if ( v860 )
                                                                          {
                                                                            goto LABEL_1091;
                                                                          }
                                                                          v861 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8C0[0])(
                                                                                   v1296,
                                                                                   7LL);
                                                                          if ( !v861 )
                                                                          {
                                                                            goto LABEL_1185;
                                                                          }
                                                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                                 v861,
                                                                                 104LL,
                                                                                 &v1692) )
                                                                          {
                                                                            v1401 = v1694;
                                                                            v1382 = v1693[0];
                                                                            v1460 = v1693[1];
                                                                          }
                                                                          v862 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B880[0])(v1296);
                                                                          v1493 = (WARBIRD_DELAY_LOAD *)v862;
                                                                          if ( !v862 )
                                                                          {
LABEL_1185:
                                                                            GetLastError();
                                                                            goto LABEL_1091;
                                                                          }
                                                                          v1478 = v1476 - v1515;
                                                                          v1631[0] = 0LL;
                                                                          v1747 = 0LL;
                                                                          v1748 = 0LL;
                                                                          v1749 = 0;
                                                                          LODWORD(v1746) = 40;
                                                                          DWORD1(v1746) = uAddendc - v1370;
                                                                          DWORD2(v1746) = -v1478;
                                                                          HIDWORD(v1746) = 2097153;
                                                                          v863 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_18093B888[0])(
                                                                                   v862,
                                                                                   &v1746,
                                                                                   0LL,
                                                                                   v1631,
                                                                                   0LL,
                                                                                   0);
                                                                          ullAddendg = v863;
                                                                          if ( !v863 )
                                                                          {
                                                                            v864 = GetLastError();
                                                                            v865 = v864 < 0;
                                                                            if ( v864 > 0 )
                                                                            {
                                                                              v864 = (unsigned __int16)v864 | 0x80070000;
                                                                              v865 = v864 < 0;
                                                                            }
                                                                            if ( !v865 )
                                                                            {
                                                                              v864 = -2147467259;
                                                                            }
                                                                            goto LABEL_1226;
                                                                          }
                                                                          v866 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(
                                                                                   v863,
                                                                                   104LL,
                                                                                   &v1695);
                                                                          v867 = 0LL;
                                                                          if ( v866 )
                                                                          {
                                                                            v867 = v1697;
                                                                          }
                                                                          v1308 = v867;
                                                                          DWORD2(v1717) = uAddendc - v1370;
                                                                          HIDWORD(v1717) = v1478;
                                                                          off_18093B8E8(v1493, ullAddendg);
                                                                          off_18093B8F0(
                                                                            v1493,
                                                                            (struct CSingleViewShellExperience *)1);
                                                                          Sizen = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(
                                                                                    v1493,
                                                                                    Sizem);
                                                                          v868 = off_18093B958[0];
                                                                          v869 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v868)(
                                                                            v1493,
                                                                            &v1717,
                                                                            v869);
                                                                          v864 = 0;
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
                                                                            v1493,
                                                                            v1443,
                                                                            0xFFFFFFFFLL,
                                                                            &v1717,
                                                                            v1353,
                                                                            0LL);
                                                                          if ( v1276 == 1 )
                                                                          {
                                                                            if ( !lpModuleNamef )
                                                                            {
                                                                              lpModuleNameg = 0xFFFFFF;
LABEL_1203:
                                                                              v871 = -v1370;
                                                                              if ( v1370 >= 0 )
                                                                              {
                                                                                v871 = 0;
                                                                              }
                                                                              v872 = 0;
                                                                              if ( v1370 >= 0 )
                                                                              {
                                                                                v872 = v1370;
                                                                              }
                                                                              v873 = -v1515;
                                                                              if ( v1515 >= 0 )
                                                                              {
                                                                                v873 = 0;
                                                                              }
                                                                              v874 = 0;
                                                                              if ( v1515 >= 0 )
                                                                              {
                                                                                v874 = v1515;
                                                                              }
                                                                              v875 = DWORD2(v1717) - v871;
                                                                              if ( DWORD2(v1717) - v871 >= v1382 - v872 )
                                                                              {
                                                                                v875 = v1382 - v872;
                                                                              }
                                                                              v1479 = v875;
                                                                              v876 = HIDWORD(v1717) - v873;
                                                                              if ( HIDWORD(v1717) - v873 >= v1460 - v874 )
                                                                              {
                                                                                v876 = v1460 - v874;
                                                                              }
                                                                              if ( v875 > 0 && v876 > 0 )
                                                                              {
                                                                                v877 = v1308
                                                                                     + 4
                                                                                     * (v871
                                                                                      + (__int64)(DWORD2(v1717) * v873));
                                                                                v1444 = v877;
                                                                                v878 = v1382;
                                                                                v879 = &v1401[2 * v872
                                                                                            + 2
                                                                                            * (__int64)(v1382 * v874)];
                                                                                v1402 = v879;
                                                                                v1383 = 0;
                                                                                v1309 = 4LL * SDWORD2(v1717);
                                                                                v1512 = (void *)(4 * v878);
                                                                                v880 = v1479;
                                                                                do
                                                                                {
                                                                                  v881 = 0;
                                                                                  v1480 = 0;
                                                                                  v882 = (unsigned __int8 *)(v877 + 2);
                                                                                  v883 = (char *)v879 - v877;
                                                                                  do
                                                                                  {
                                                                                    if ( (unsigned __int8)((*v882 + *(v882 - 2) + 2 * (unsigned int)*(v882 - 1)) >> 2) != 0xFF )
                                                                                    {
                                                                                      v884 = (unsigned __int8)~((*v882 + *(v882 - 2) + 2 * (unsigned int)*(v882 - 1)) >> 2);
                                                                                      v883[(_QWORD)v882] -= ~((*v882 + *(v882 - 2) + 2 * (unsigned int)*(v882 - 1)) >> 2) * (v1503 - v883[(_QWORD)v882]);
                                                                                      v882[(_QWORD)v883 - 1] += ((((unsigned __int64)(2155905153LL * v884 * (BYTE1(lpModuleNameg) - v882[(_QWORD)v883 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v884 * (BYTE1(lpModuleNameg) - v882[(_QWORD)v883 - 1])) >> 32) >> 7);
                                                                                      v882[(_QWORD)v883 - 2] += ((((unsigned __int64)(2155905153LL * v884 * (BYTE2(lpModuleNameg) - v882[(_QWORD)v883 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v884 * (BYTE2(lpModuleNameg) - v882[(_QWORD)v883 - 2])) >> 32) >> 7);
                                                                                      v882[(_QWORD)v883 + 1] += ((((unsigned __int64)(2155905153LL * v884 * (255 - v882[(_QWORD)v883 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v884 * (255 - v882[(_QWORD)v883 + 1])) >> 32) >> 7);
                                                                                      v881 = v1480;
                                                                                    }
                                                                                    v864 = 0;
                                                                                    v882 += 4;
                                                                                    v1480 = ++v881;
                                                                                  }
                                                                                  while ( v881 < v880 );
                                                                                  v877 = v1309 + v1444;
                                                                                  v1444 += v1309;
                                                                                  v879 = (unsigned __int16 *)((char *)v1402 + (_QWORD)v1512);
                                                                                  v1402 = (unsigned __int16 *)((char *)v1402 + (_QWORD)v1512);
                                                                                  ++v1383;
                                                                                }
                                                                                while ( v1383 < v876 );
                                                                                v13 = v1588;
                                                                                v103 = v1504;
                                                                                v774 = v1376;
                                                                              }
                                                                              ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(ullAddendg);
                                                                              if ( Sizen )
                                                                              {
                                                                                off_18093B8E8(v1493, Sizen);
                                                                              }
LABEL_1226:
                                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v1493);
                                                                              if ( v864 >= 0 )
                                                                              {
                                                                                v771 = v1296;
                                                                                v772 = lpMemb;
                                                                                if ( v1276 == 1 )
                                                                                {
                                                                                  ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                                                                                    lpMemb,
                                                                                    v1707.m128i_u32[0],
                                                                                    v1707.m128i_u32[1],
                                                                                    v774,
                                                                                    v1431,
                                                                                    v1296,
                                                                                    0,
                                                                                    0,
                                                                                    13369376);
                                                                                }
                                                                                else
                                                                                {
                                                                                  ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, __int32, int))off_18093B8B0[0])(
                                                                                    lpMemb,
                                                                                    (unsigned int)v1724,
                                                                                    DWORD1(v1724),
                                                                                    v774,
                                                                                    v1431,
                                                                                    v1296,
                                                                                    0,
                                                                                    0,
                                                                                    v774,
                                                                                    v1431,
                                                                                    v1455);
                                                                                }
                                                                                goto LABEL_1230;
                                                                              }
                                                                              goto LABEL_1090;
                                                                            }
                                                                            v870 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
                                                                          }
                                                                          else
                                                                          {
                                                                            v870 = -5723992;
                                                                          }
                                                                          lpModuleNameg = v870;
                                                                          v1503 = v870;
                                                                          goto LABEL_1203;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
LABEL_1089:
                                                                        GetLastError();
                                                                      }
LABEL_1090:
                                                                      v771 = v1296;
LABEL_1091:
                                                                      v782 = Srce;
                                                                      goto LABEL_1092;
                                                                    }
                                                                    v1620 = 0LL;
                                                                    v1367 = 0;
                                                                    v1621 = 0LL;
                                                                    v1622 = 0LL;
                                                                    v1623 = 0LL;
                                                                    memset(v1763, 0, sizeof(v1763));
                                                                    v1624 = 0LL;
                                                                    v1557 = 0;
                                                                    v1582 = 0LL;
                                                                    v589 = 0;
                                                                    v1558 = 0;
                                                                    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_18093B910[0])(
                                                                           8LL,
                                                                           &v1557,
                                                                           0LL,
                                                                           &v1558) )
                                                                    {
                                                                      v592 = MemoryAlloc(2LL * v1558);
                                                                      SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                                        (void **)&v1624,
                                                                        v592);
                                                                      if ( !v1624
                                                                        || (v593 = MemoryAlloc(4LL * (v1557 + 1)),
                                                                            SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                                              (void **)&v1582,
                                                                              v593),
                                                                            (v594 = v1582) == 0LL) )
                                                                      {
                                                                        v589 = -2147024882;
                                                                        goto LABEL_765;
                                                                      }
                                                                      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_18093B910[0])(
                                                                             8LL,
                                                                             &v1557,
                                                                             v1624,
                                                                             &v1558) )
                                                                      {
                                                                        v595 = v594;
                                                                        if ( v1557 )
                                                                        {
                                                                          v596 = v1624;
                                                                          v597 = v594;
                                                                          for ( mm = 0; mm < v1557; ++mm )
                                                                          {
                                                                            *v597 = off_18093B920(v596, 0);
                                                                            v599 = -1LL;
                                                                            do
                                                                            {
                                                                              ++v599;
                                                                            }
                                                                            while ( *((_WORD *)v596 + v599) );
                                                                            v596 = (WARBIRD_DELAY_LOAD *)((char *)v596 + 2 * v599 + 2);
                                                                            ++v597;
                                                                          }
                                                                          v1582 = v597;
                                                                          v13 = v1588;
                                                                          v589 = 0;
                                                                          v595 = v597;
                                                                        }
                                                                        *v595 = 1033;
                                                                        v587 = v594;
                                                                        v1582 = 0LL;
                                                                        v1620 = v594;
                                                                        v1367 = v1557 + 1;
LABEL_765:
                                                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1582);
                                                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1624);
                                                                        if ( v589 < 0 )
                                                                        {
                                                                          v609 = 0LL;
                                                                          v612 = 0LL;
                                                                        }
                                                                        else
                                                                        {
                                                                          v600 = 0;
                                                                          v1374 = 0;
                                                                          v601 = 0;
                                                                          if ( v1367 )
                                                                          {
                                                                            v602 = 0LL;
                                                                            while ( 2 )
                                                                            {
                                                                              for ( nn = 0; nn < 0x26; ++nn )
                                                                              {
                                                                                if ( v587[v602] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[nn] )
                                                                                {
                                                                                  v600 = nn;
                                                                                  v1374 = nn;
                                                                                  goto LABEL_774;
                                                                                }
                                                                              }
                                                                              ++v601;
                                                                              ++v602;
                                                                              if ( v601 < v1367 )
                                                                              {
                                                                                continue;
                                                                              }
                                                                              break;
                                                                            }
                                                                            v600 = 0;
                                                                          }
LABEL_774:
                                                                          v604 = v600;
                                                                          memset(v1726, 0, sizeof(v1726));
                                                                          v1368 = 0;
                                                                          if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_18093B918[0])(
                                                                                 (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v600],
                                                                                 v1772,
                                                                                 85LL)
                                                                            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_18093B900[0])(
                                                                                 v1772,
                                                                                 88LL,
                                                                                 v1726,
                                                                                 16LL) > 0 )
                                                                          {
                                                                            v1368 = (HIDWORD(v1726[0]) >> 27) & 1;
                                                                          }
                                                                          memset_0(v1770, 0, 0x90uLL);
                                                                          v605 = L"Segoe UI Light";
                                                                          v606 = (const wchar_t **)&v1769;
                                                                          v607 = 19LL;
                                                                          do
                                                                          {
                                                                            *v606 = v605;
                                                                            v608 = -1LL;
                                                                            do
                                                                            {
                                                                              ++v608;
                                                                            }
                                                                            while ( v605[v608] );
                                                                            v605 += v608 + 1;
                                                                            ++v606;
                                                                            --v607;
                                                                          }
                                                                          while ( v607 );
                                                                          Sizec = *(_QWORD *)&v1770[8 * (unsigned __int8)`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v604] - 8];
                                                                          v1435 = *(_QWORD *)&v1770[8 * byte_18083C771[3 * v604] - 8];
                                                                          v609 = *(unsigned __int16 **)&v1770[8 * byte_18083C771[3 * v604 + 1] - 8];
                                                                          v1393 = v609;
                                                                          v1512 = v609;
                                                                          v610 = (char *)MemoryAlloc(0x1C90uLL);
                                                                          lpModuleNameb = (WCHAR *)v610;
                                                                          v611 = 0;
                                                                          if ( v610 )
                                                                          {
                                                                            v613 = 0;
                                                                            v614 = 0;
                                                                            v615 = v610 + 7;
                                                                            v616 = (unsigned __int8 *)&unk_18083C7F2;
                                                                            v617 = 914LL;
                                                                            v618 = -1;
                                                                            do
                                                                            {
                                                                              v619 = v616[1] | ((*v616 | ((*(v616 - 1) | (*(v616 - 2) << 8)) << 8)) << 8);
                                                                              v620 = v616[5] | ((v616[4] | ((v616[3] | (v616[2] << 8)) << 8)) << 8);
                                                                              v621 = v619 ^ v611;
                                                                              v616 += 8;
                                                                              v622 = v621 ^ v614 ^ v620 ^ 0xAC987321;
                                                                              v623 = (4991
                                                                                    * __ROR4__(v622 + 1419157410, 27)
                                                                                    + __ROR4__(v622, 22)) ^ v621;
                                                                              v624 = (43881
                                                                                    * __ROR4__(v623 + 133239679, 9)
                                                                                    - __ROR4__(v623, 30)) ^ v622;
                                                                              v625 = (24670 * v624
                                                                                    - (v624 >> 13)
                                                                                    - 123127970) ^ v623;
                                                                              v626 = (2033 * __ROR4__(v625 ^ 0xAB69, 26)
                                                                                    - __ROR4__(v625, 30)) ^ v624;
                                                                              v627 = (133239679 - (v626 ^ 0xAB69605E)) ^ v625;
                                                                              v628 = (43881 * (v627 ^ 0x137F)) ^ __ROR4__(v627, 6) ^ v626;
                                                                              v629 = (24670
                                                                                    * __ROR4__(v628 + 133239679, 15)
                                                                                    + __ROR4__(v628, 30)) ^ v627;
                                                                              v630 = (2033
                                                                                    * __ROR4__(v629 + 1419157410, 14)
                                                                                    - __ROR4__(v629, 24)) ^ v628;
                                                                              v631 = (4991
                                                                                    * __ROR4__(v630 ^ 0xAB69605E, 12)) ^ __ROR4__(v630, 10) ^ v629;
                                                                              v632 = (v631 >> 10) ^ (43881 * (v631 ^ 0x7F1)) ^ v630;
                                                                              v633 = (2033 * (__ROR4__(~v632, 5) + 24670)) ^ v631;
                                                                              v634 = v632 ^ (v633 - 2033) ^ 0xAB69605E;
                                                                              v635 = ((v634 >> 2)
                                                                                    + 4991
                                                                                    * __ROR4__(
                                                                                        v632 ^ (v633 - 2033) ^ 0xAB6967AF,
                                                                                        30)) ^ v633;
                                                                              v636 = (43881
                                                                                    * __ROR4__(v635 - 133239679, 6)
                                                                                    + __ROR4__(v635, 25)) ^ v634;
                                                                              v637 = (24670 * (v636 ^ 0x137F)
                                                                                    + __ROR4__(v636, 9)) ^ v635;
                                                                              v638 = (2033 * __ROR4__(v637 ^ 0xAB69, 27)
                                                                                    + __ROR4__(v637, 25)) ^ v636;
                                                                              v639 = v637 ^ v638 ^ 0xAC987321;
                                                                              v640 = (4991 * __ROR4__(v639, 3)
                                                                                    - 219010071) ^ v638;
                                                                              v641 = (24670
                                                                                    * __ROR4__(v640 - 133239679, 1)
                                                                                    - __ROR4__(v640, 6)) ^ v639;
                                                                              v642 = (2033
                                                                                    * __ROR4__(v641 - 1419157410, 29)
                                                                                    + __ROR4__(v641, 18)) ^ v640;
                                                                              v643 = (4991
                                                                                    * __ROR4__(v642 - 1419157410, 17)
                                                                                    - __ROR4__(v642, 14)) ^ v641;
                                                                              v644 = (v643 >> 3) ^ (43881
                                                                                                  * (v643 ^ 0x605E)) ^ v642;
                                                                              v611 = (24670
                                                                                    * __ROR4__(v644 ^ 0x7F1137F, 28)) ^ __ROR4__(v644, 30) ^ v613 ^ v643;
                                                                              v614 = v618 ^ v644;
                                                                              *(v615 - 4) = v611;
                                                                              *v615 = v614;
                                                                              *(v615 - 5) = BYTE1(v611);
                                                                              *(v615 - 1) = BYTE1(v614);
                                                                              *(v615 - 6) = (unsigned __int16)(v611 >> 8) >> 8;
                                                                              *(v615 - 2) = (unsigned __int16)(v614 >> 8) >> 8;
                                                                              *(v615 - 7) = __ROR4__(
                                                                                              (((v611 >> 8) | (v611 << 24)) >> 8) | (((v611 >> 8) | (v611 << 24)) << 24),
                                                                                              8);
                                                                              *(v615 - 3) = __ROR4__(
                                                                                              (((v614 >> 8) | (v614 << 24)) >> 8) | (((v614 >> 8) | (v614 << 24)) << 24),
                                                                                              8);
                                                                              v613 = v619;
                                                                              v618 = v620;
                                                                              v615 += 8;
                                                                              --v617;
                                                                            }
                                                                            while ( v617 );
                                                                            v645 = 0LL;
                                                                            v646 = 0LL;
                                                                            v13 = v1588;
                                                                            v103 = v1504;
                                                                            v647 = lpModuleNameb;
                                                                            v609 = v1393;
                                                                            do
                                                                            {
                                                                              v648 = _mm_xor_ps(
                                                                                       (__m128)_mm_loadu_si128((const __m128i *)&lpModuleNameb[v645]),
                                                                                       v646);
                                                                              v646 = v648;
                                                                              v645 += 8LL;
                                                                            }
                                                                            while ( v645 < 3656 );
                                                                            v649 = _mm_xor_ps(
                                                                                     v648,
                                                                                     (__m128)_mm_srli_si128(
                                                                                               (__m128i)v648,
                                                                                               8));
                                                                            v650 = _mm_xor_ps(
                                                                                     v649,
                                                                                     (__m128)_mm_srli_si128(
                                                                                               (__m128i)v649,
                                                                                               4));
                                                                            v651 = _mm_xor_ps(
                                                                                     v650,
                                                                                     (__m128)_mm_srli_si128(
                                                                                               (__m128i)v650,
                                                                                               2));
                                                                            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v651, (__m128)_mm_srli_si128((__m128i)v651, 1))) == 127LL )
                                                                            {
                                                                              v1621 = lpModuleNameb;
                                                                              v1622 = 7312LL;
                                                                              v589 = 0;
                                                                              if ( lpModuleNameb )
                                                                              {
                                                                                v1622 = 7312LL;
                                                                              }
                                                                              else
                                                                              {
                                                                                v647 = 0LL;
                                                                              }
                                                                              v653 = (WCHAR **)v1763;
                                                                              v654 = 6LL;
                                                                              do
                                                                              {
                                                                                for ( i1 = 0; i1 < 0x26; ++i1 )
                                                                                {
                                                                                  if ( v1374 == i1 )
                                                                                  {
                                                                                    *v653 = v647;
                                                                                  }
                                                                                  v656 = -1LL;
                                                                                  do
                                                                                  {
                                                                                    ++v656;
                                                                                  }
                                                                                  while ( *((_BYTE *)v647 + v656) );
                                                                                  v647 = (WCHAR *)((char *)v647
                                                                                                 + v656
                                                                                                 + 1);
                                                                                }
                                                                                ++v653;
                                                                                --v654;
                                                                              }
                                                                              while ( v654 );
                                                                              v657 = MemoryAlloc(0x18uLL);
                                                                              SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                                                (void **)&v1623,
                                                                                v657);
                                                                              v658 = v1623;
                                                                              if ( v1623 )
                                                                              {
                                                                                v659 = 0;
                                                                                *(_OWORD *)v1623 = 0LL;
                                                                                v658[2] = 0LL;
                                                                                v1622 = 7312LL;
                                                                                while ( 2 )
                                                                                {
                                                                                  v1375 = v659;
                                                                                  if ( v659 >= 3 )
                                                                                  {
                                                                                    v667 = v658;
                                                                                    v658 = 0LL;
                                                                                    v1623 = 0LL;
                                                                                    v1619 = v667;
                                                                                    v1698 = v1368;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v660 = 0;
                                                                                    lpModuleNamec = (LPCWSTR)v659;
                                                                                    while ( 1 )
                                                                                    {
                                                                                      if ( v660 >= 6 )
                                                                                      {
                                                                                        goto LABEL_817;
                                                                                      }
                                                                                      if ( *((_WORD *)v1771 + v659) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v660] )
                                                                                      {
                                                                                        break;
                                                                                      }
                                                                                      ++v660;
                                                                                    }
                                                                                    v661 = *((_QWORD *)v1763 + v660);
                                                                                    *(_QWORD *)v1378 = v661;
                                                                                    v662 = -1LL;
                                                                                    do
                                                                                    {
                                                                                      ++v662;
                                                                                    }
                                                                                    while ( *(_BYTE *)(v661 + v662) );
                                                                                    v663 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_18093B930[0])(
                                                                                             65001LL,
                                                                                             0LL,
                                                                                             v661,
                                                                                             (unsigned int)(v662 + 1),
                                                                                             0LL,
                                                                                             0);
                                                                                    v1430 = v663;
                                                                                    if ( v663 )
                                                                                    {
                                                                                      v664 = MemoryAlloc(2LL * v663);
                                                                                      v658[(_QWORD)lpModuleNamec] = v664;
                                                                                      if ( !v664 )
                                                                                      {
                                                                                        goto LABEL_809;
                                                                                      }
                                                                                      v665 = -1LL;
                                                                                      do
                                                                                      {
                                                                                        ++v665;
                                                                                      }
                                                                                      while ( *(_BYTE *)(*(_QWORD *)v1378 + v665) );
                                                                                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, LPVOID, int))off_18093B930[0])(
                                                                                             65001LL,
                                                                                             0LL,
                                                                                             *(_QWORD *)v1378,
                                                                                             (unsigned int)(v665 + 1),
                                                                                             v664,
                                                                                             v1430) )
                                                                                      {
LABEL_817:
                                                                                        v659 = v1375 + 1;
                                                                                        continue;
                                                                                      }
                                                                                    }
                                                                                    v666 = GetLastError();
                                                                                    v589 = v666;
                                                                                    if ( v666 > 0 )
                                                                                    {
                                                                                      v589 = (unsigned __int16)v666 | 0x80070000;
                                                                                    }
                                                                                    if ( v589 >= 0 )
                                                                                    {
                                                                                      v589 = -2147467259;
                                                                                    }
                                                                                  }
                                                                                  break;
                                                                                }
                                                                              }
                                                                              else
                                                                              {
LABEL_809:
                                                                                v589 = -2147024882;
                                                                              }
                                                                              if ( v658 )
                                                                              {
                                                                                v668 = 3LL;
                                                                                ullAddendb = 3LL;
                                                                                v1393 = (unsigned __int16 *)v1512;
                                                                                v1622 = 7312LL;
                                                                                do
                                                                                {
                                                                                  v669 = *v658;
                                                                                  if ( *v658 )
                                                                                  {
                                                                                    v670 = -1LL;
                                                                                    do
                                                                                    {
                                                                                      ++v670;
                                                                                    }
                                                                                    while ( v669[v670] );
                                                                                    memset(v669, 0, 2 * v670 + 2);
                                                                                    MemoryFree(*v658);
                                                                                    v668 = ullAddendb;
                                                                                  }
                                                                                  ++v658;
                                                                                  ullAddendb = --v668;
                                                                                }
                                                                                while ( v668 );
                                                                              }
                                                                              v609 = v1393;
                                                                            }
                                                                            else
                                                                            {
                                                                              v589 = -1073425151;
                                                                              MemoryFree(lpModuleNameb);
                                                                            }
                                                                            v652 = v1622;
                                                                            v612 = (char *)v1435;
LABEL_833:
                                                                            v1436 = v612;
                                                                            if ( v1621 )
                                                                            {
                                                                              memset(v1621, 0, v652);
                                                                            }
                                                                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1623);
                                                                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1621);
                                                                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1620);
                                                                            if ( v589 < 0 )
                                                                            {
                                                                              goto LABEL_869;
                                                                            }
                                                                            if ( v1619 )
                                                                            {
                                                                              v671 = v1619;
                                                                            }
                                                                            else
                                                                            {
                                                                              v671 = 0LL;
                                                                            }
                                                                            v1700 = *v671;
                                                                            if ( v1619 )
                                                                            {
                                                                              v672 = v1619;
                                                                            }
                                                                            else
                                                                            {
                                                                              v672 = 0LL;
                                                                            }
                                                                            v1701 = v672[1];
                                                                            if ( v1619 )
                                                                            {
                                                                              v673 = v1619;
                                                                            }
                                                                            else
                                                                            {
                                                                              v673 = 0LL;
                                                                            }
                                                                            v1702 = v673[2];
                                                                            v1660 = 0LL;
                                                                            LODWORD(v1660) = 16;
                                                                            if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_18093B9D8)(
                                                                                                  66LL,
                                                                                                  0LL,
                                                                                                  &v1660) )
                                                                            {
                                                                              v674 = GetLastError();
                                                                              v589 = v674;
                                                                              if ( v674 > 0 )
                                                                              {
                                                                                v589 = (unsigned __int16)v674 | 0x80070000;
                                                                              }
                                                                              if ( v589 >= 0 )
                                                                              {
                                                                                v589 = -2147467259;
                                                                              }
                                                                              v1699 = 0;
                                                                              goto LABEL_869;
                                                                            }
                                                                            v1699 = BYTE4(v1660) & 1;
                                                                            if ( v1276 == 1 )
                                                                            {
                                                                              v1341 = 42;
                                                                            }
                                                                            else
                                                                            {
                                                                              if ( v1276 != 2 )
                                                                              {
                                                                                if ( v1276 == 3 )
                                                                                {
                                                                                  v1341 = 225;
                                                                                  v1352 = 225;
                                                                                }
LABEL_858:
                                                                                v675 = 96;
                                                                                v1369 = 96;
                                                                                memset_0(v1759, 0, 0xDCuLL);
                                                                                v1760 = 220;
                                                                                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18093B950[0])(
                                                                                       0LL,
                                                                                       0xFFFFFFFFLL,
                                                                                       v1759) )
                                                                                {
                                                                                  v675 = v1761;
                                                                                  *(_QWORD *)&v1659 = 0LL;
                                                                                  *((_QWORD *)&v1659 + 1) = v1762;
                                                                                  if ( v1761 < 0x60u )
                                                                                  {
                                                                                    v675 = 96;
                                                                                  }
                                                                                  v1369 = v675;
                                                                                }
                                                                                v676 = v609;
                                                                                if ( v1276 == 1 )
                                                                                {
                                                                                  v676 = (unsigned __int16 *)Sizec;
                                                                                }
                                                                                v1394 = v676;
                                                                                memset_0(v1750, 0, 0x5CuLL);
                                                                                v589 = 0;
                                                                                ullAddendc = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(
                                                                                               0LL,
                                                                                               0LL,
                                                                                               1027LL);
                                                                                if ( ullAddendc )
                                                                                {
                                                                                  v1750[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(
                                                                                                     v1341,
                                                                                                     v675,
                                                                                                     72LL);
                                                                                  v1750[4] = 400;
                                                                                  v1751 = 5;
                                                                                  StringCchCopyW(
                                                                                    (char *)v1752,
                                                                                    32LL,
                                                                                    (char *)v1394);
                                                                                  v687 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1750);
                                                                                  if ( v687 )
                                                                                  {
                                                                                    v1703 = v687;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v589 = GetLastError();
                                                                                    v688 = v589 < 0;
                                                                                    if ( v589 > 0 )
                                                                                    {
                                                                                      v589 = (unsigned __int16)v589 | 0x80070000;
                                                                                      v688 = v589 < 0;
                                                                                    }
                                                                                    if ( !v688 )
                                                                                    {
                                                                                      v589 = -2147467259;
                                                                                    }
                                                                                  }
                                                                                  off_18093B9D0[0](0LL, ullAddendc);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v589 = GetLastError();
                                                                                  v677 = v589 < 0;
                                                                                  if ( v589 > 0 )
                                                                                  {
                                                                                    v589 = (unsigned __int16)v589 | 0x80070000;
                                                                                    v677 = v589 < 0;
                                                                                  }
                                                                                  if ( !v677 )
                                                                                  {
                                                                                    goto LABEL_868;
                                                                                  }
                                                                                }
                                                                                if ( v589 < 0 )
                                                                                {
                                                                                  goto LABEL_869;
                                                                                }
                                                                                if ( v1276 == 1 )
                                                                                {
                                                                                  v609 = (unsigned __int16 *)Sizec;
                                                                                }
                                                                                memset_0(v1753, 0, 0x5CuLL);
                                                                                v589 = 0;
                                                                                Sized = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(
                                                                                          0LL,
                                                                                          0LL,
                                                                                          1027LL);
                                                                                if ( !Sized )
                                                                                {
                                                                                  v689 = GetLastError();
                                                                                  v589 = v689;
                                                                                  if ( v689 > 0 )
                                                                                  {
                                                                                    v589 = (unsigned __int16)v689 | 0x80070000;
                                                                                  }
                                                                                  if ( v589 >= 0 )
                                                                                  {
                                                                                    v589 = -2147467259;
                                                                                  }
                                                                                  goto LABEL_869;
                                                                                }
                                                                                v1753[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(
                                                                                                   v1352,
                                                                                                   v675,
                                                                                                   72LL);
                                                                                v1753[4] = 400;
                                                                                v1754 = 5;
                                                                                StringCchCopyW(
                                                                                  (char *)v1755,
                                                                                  32LL,
                                                                                  (char *)v609);
                                                                                v690 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1753);
                                                                                v691 = 0;
                                                                                if ( v690 )
                                                                                {
                                                                                  v1704 = v690;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v692 = GetLastError();
                                                                                  v589 = v692;
                                                                                  if ( v692 > 0 )
                                                                                  {
                                                                                    v589 = (unsigned __int16)v692 | 0x80070000;
                                                                                  }
                                                                                  if ( v589 >= 0 )
                                                                                  {
                                                                                    v589 = -2147467259;
                                                                                  }
                                                                                }
                                                                                off_18093B9D0[0](0LL, Sized);
                                                                                if ( v589 < 0 )
                                                                                {
                                                                                  goto LABEL_869;
                                                                                }
                                                                                v693 = 0;
                                                                                if ( v1276 != 1 )
                                                                                {
                                                                                  if ( v1276 == 2 )
                                                                                  {
                                                                                    v691 = SDWORD2(v1659) / 4;
                                                                                    v693 = 0;
LABEL_916:
                                                                                    *((_QWORD *)&v1724 + 1) = __PAIR64__(v693, v691);
                                                                                    if ( v1276 == 1 )
                                                                                    {
                                                                                      v694 = 150;
                                                                                      v1451 = 150;
                                                                                      v1361 = 32;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v694 = 0;
                                                                                      if ( (unsigned int)(v1276 - 2) <= 1 )
                                                                                      {
                                                                                        v1451 = 0;
                                                                                        v1361 = 0;
                                                                                      }
                                                                                    }
                                                                                    v695 = v691 - v694;
                                                                                    v1708.m128i_i32[2] = v695;
                                                                                    v1707.m128i_i32[2] = v695;
                                                                                    v696 = v1700;
                                                                                    Sizee = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(
                                                                                              v1489,
                                                                                              v1703);
                                                                                    v697 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18093B948)(
                                                                                             v1489,
                                                                                             v696,
                                                                                             0xFFFFFFFFLL,
                                                                                             &v1707,
                                                                                             3152,
                                                                                             0LL);
                                                                                    v589 = v697 == 0 ? 0x80004005 : 0;
                                                                                    if ( Sizee )
                                                                                    {
                                                                                      off_18093B8E8(v1489, Sizee);
                                                                                    }
                                                                                    if ( !v697 )
                                                                                    {
                                                                                      goto LABEL_869;
                                                                                    }
                                                                                    v698 = v1701;
                                                                                    Sizef = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(
                                                                                              v1489,
                                                                                              v1704);
                                                                                    v699 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18093B948)(
                                                                                             v1489,
                                                                                             v698,
                                                                                             0xFFFFFFFFLL,
                                                                                             &v1708,
                                                                                             3152,
                                                                                             0LL);
                                                                                    v589 = v699 == 0 ? 0x80004005 : 0;
                                                                                    if ( Sizef )
                                                                                    {
                                                                                      off_18093B8E8(v1489, Sizef);
                                                                                    }
                                                                                    if ( !v699 )
                                                                                    {
                                                                                      goto LABEL_869;
                                                                                    }
                                                                                    v700 = v1276;
                                                                                    if ( (unsigned int)(v1276 - 2) <= 1 )
                                                                                    {
                                                                                      v695 = v1708.m128i_i32[2];
                                                                                      if ( v1707.m128i_i32[2] > v1708.m128i_i32[2] )
                                                                                      {
                                                                                        v695 = v1707.m128i_i32[2];
                                                                                      }
                                                                                    }
                                                                                    if ( v1698 )
                                                                                    {
                                                                                      off_18093B9C0(
                                                                                        (CToastCenterExperienceManager *)&v1707,
                                                                                        (struct CSingleViewShellExperience *)(unsigned int)(v695 - v1707.m128i_i32[2]));
                                                                                      v701 = (unsigned int)(v695 - v1708.m128i_i32[2]);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      off_18093B9C0(
                                                                                        (CToastCenterExperienceManager *)&v1707,
                                                                                        (struct CSingleViewShellExperience *)v1451);
                                                                                      v701 = v1451;
                                                                                    }
                                                                                    ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_18093B9C0)(
                                                                                      &v1708,
                                                                                      v701,
                                                                                      (unsigned int)(v1361 + v1707.m128i_i32[3]));
                                                                                    if ( (unsigned int)(v1276 - 2) <= 1 )
                                                                                    {
                                                                                      *((_QWORD *)&v1724 + 1) = __PAIR64__(v1708.m128i_u32[3], v695);
                                                                                      v1706 = -5723992;
                                                                                    }
                                                                                    else if ( v1276 == 1 )
                                                                                    {
                                                                                      v1706 = 0xFFFFFF;
                                                                                      memset_0(v1756, 0, 0x5CuLL);
                                                                                      v589 = 0;
                                                                                      v702 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(
                                                                                               0LL,
                                                                                               0LL,
                                                                                               1027LL);
                                                                                      if ( v702 )
                                                                                      {
                                                                                        v1756[0] = -(int)((__int64 (__fastcall *)(__int64, _QWORD))off_18093B928)(11LL, v1369);
                                                                                        v1756[4] = 400;
                                                                                        v1757 = 5;
                                                                                        StringCchCopyW(
                                                                                          (char *)v1758,
                                                                                          32LL,
                                                                                          v1436);
                                                                                        v704 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1756);
                                                                                        if ( v704 )
                                                                                        {
                                                                                          v1705 = v704;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v589 = GetLastError();
                                                                                          v705 = v589 < 0;
                                                                                          if ( v589 > 0 )
                                                                                          {
                                                                                            v589 = (unsigned __int16)v589 | 0x80070000;
                                                                                            v705 = v589 < 0;
                                                                                          }
                                                                                          if ( !v705 )
                                                                                          {
                                                                                            v589 = -2147467259;
                                                                                          }
                                                                                        }
                                                                                        off_18093B9D0[0](0LL, v702);
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v589 = GetLastError();
                                                                                        v703 = v589 < 0;
                                                                                        if ( v589 > 0 )
                                                                                        {
                                                                                          v589 = (unsigned __int16)v589 | 0x80070000;
                                                                                          v703 = v589 < 0;
                                                                                        }
                                                                                        if ( !v703 )
                                                                                        {
LABEL_868:
                                                                                          v589 = -2147467259;
LABEL_869:
                                                                                          off_18093B9D0[0](
                                                                                            0LL,
                                                                                            (int)v1489);
                                                                                          goto LABEL_870;
                                                                                        }
                                                                                      }
                                                                                      if ( v589 < 0 )
                                                                                      {
                                                                                        goto LABEL_869;
                                                                                      }
                                                                                      v1711 = v695;
                                                                                      v706 = v1702;
                                                                                      v707 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8E8)(
                                                                                               v1489,
                                                                                               v1705);
                                                                                      v708 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_18093B948)(
                                                                                               v1489,
                                                                                               v706,
                                                                                               0xFFFFFFFFLL,
                                                                                               &v1709,
                                                                                               1120,
                                                                                               0LL);
                                                                                      v589 = v708 == 0 ? 0x80004005 : 0;
                                                                                      if ( v707 )
                                                                                      {
                                                                                        off_18093B8E8(v1489, v707);
                                                                                      }
                                                                                      if ( !v708 )
                                                                                      {
                                                                                        goto LABEL_869;
                                                                                      }
                                                                                      v709 = v1711 + 24;
                                                                                      if ( (int)(v1711 + 24) < 90 )
                                                                                      {
                                                                                        v709 = 90;
                                                                                      }
                                                                                      v1711 = v709;
                                                                                      v1712 = 32;
                                                                                      v1709 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(
                                                                                                v1709,
                                                                                                v1369,
                                                                                                96LL);
                                                                                      v1710 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(
                                                                                                v1710,
                                                                                                v1369,
                                                                                                96LL);
                                                                                      v1711 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(
                                                                                                v1711,
                                                                                                v1369,
                                                                                                96LL);
                                                                                      v1712 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(
                                                                                                v1712,
                                                                                                v1369,
                                                                                                96LL);
                                                                                      if ( v1698 )
                                                                                      {
                                                                                        v710 = v1707.m128i_u32[0];
                                                                                        if ( v1707.m128i_i32[0] >= v1708.m128i_i32[0] )
                                                                                        {
                                                                                          v710 = v1708.m128i_u32[0];
                                                                                        }
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v711 = v1707.m128i_i32[2];
                                                                                        if ( v1707.m128i_i32[2] <= v1708.m128i_i32[2] )
                                                                                        {
                                                                                          v711 = v1708.m128i_i32[2];
                                                                                        }
                                                                                        v710 = v1709 + v711 - v1711;
                                                                                      }
                                                                                      off_18093B9C0(
                                                                                        (CToastCenterExperienceManager *)&v1709,
                                                                                        (struct CSingleViewShellExperience *)v710);
                                                                                      v700 = v1276;
                                                                                    }
                                                                                    v1342 = v1698;
                                                                                    v712 = HIDWORD(v1724);
                                                                                    v713 = DWORD2(v1724);
                                                                                    switch ( v700 )
                                                                                    {
                                                                                      case 1:
                                                                                        *(_QWORD *)&v1724 = 0LL;
                                                                                        goto LABEL_967;
                                                                                      case 2:
                                                                                        v1727 = 0LL;
                                                                                        v1728 = 0LL;
                                                                                        v1729 = 0LL;
                                                                                        v717 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(_QWORD))off_18093B9B8[0])(0LL);
                                                                                        LODWORD(v1727) = 40;
                                                                                        if ( !(unsigned int)off_18093B978(v717, (struct CSingleViewShellExperience *)&v1727) )
                                                                                        {
                                                                                          goto LABEL_967;
                                                                                        }
                                                                                        off_18093B9B0[0](
                                                                                          0LL,
                                                                                          (struct CSingleViewShellExperience *)((char *)&v1728 + 4));
                                                                                        off_18093B9B0[0](
                                                                                          0LL,
                                                                                          (struct CSingleViewShellExperience *)((char *)&v1728 + 12));
                                                                                        if ( v1342 )
                                                                                        {
                                                                                          v715 = DWORD1(v1728)
                                                                                               + 5
                                                                                               * HIDWORD(v1728)
                                                                                               / 100;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v715 = 95
                                                                                               * (HIDWORD(v1728) - v713)
                                                                                               / 100;
                                                                                        }
                                                                                        v716 = 95 * (v1729 - v712);
                                                                                        break;
                                                                                      case 3:
                                                                                        v1730 = 0LL;
                                                                                        v1731 = 0LL;
                                                                                        v1732 = 0LL;
                                                                                        v714 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(_QWORD))off_18093B9B8[0])(0LL);
                                                                                        LODWORD(v1730) = 40;
                                                                                        if ( !(unsigned int)off_18093B978(v714, (struct CSingleViewShellExperience *)&v1730) )
                                                                                        {
                                                                                          goto LABEL_967;
                                                                                        }
                                                                                        off_18093B9B0[0](
                                                                                          0LL,
                                                                                          (struct CSingleViewShellExperience *)((char *)&v1731 + 4));
                                                                                        off_18093B9B0[0](
                                                                                          0LL,
                                                                                          (struct CSingleViewShellExperience *)((char *)&v1731 + 12));
                                                                                        v715 = 50
                                                                                             * (HIDWORD(v1731) - v713)
                                                                                             / 100;
                                                                                        v716 = 50 * (v1732 - v712);
                                                                                        break;
                                                                                      default:
                                                                                        goto LABEL_967;
                                                                                    }
                                                                                    LODWORD(v1724) = v715;
                                                                                    DWORD1(v1724) = v716 / 100;
LABEL_967:
                                                                                    v589 = 0;
                                                                                    goto LABEL_869;
                                                                                  }
                                                                                  if ( v1276 != 3 )
                                                                                  {
                                                                                    goto LABEL_916;
                                                                                  }
                                                                                }
                                                                                v691 = DWORD2(v1659);
                                                                                v693 = HIDWORD(v1659);
                                                                                goto LABEL_916;
                                                                              }
                                                                              v1341 = 15;
                                                                            }
                                                                            v1352 = 11;
                                                                            goto LABEL_858;
                                                                          }
                                                                          v589 = -2147024882;
                                                                          v612 = (char *)v1435;
                                                                        }
                                                                        v652 = 0LL;
                                                                        goto LABEL_833;
                                                                      }
                                                                      v589 = GetLastError();
                                                                      v591 = v589 < 0;
                                                                      if ( v589 <= 0 )
                                                                      {
LABEL_750:
                                                                        if ( !v591 )
                                                                        {
                                                                          v589 = -2147467259;
                                                                        }
                                                                        goto LABEL_765;
                                                                      }
                                                                      v589 = (unsigned __int16)v589;
                                                                    }
                                                                    else
                                                                    {
                                                                      v590 = GetLastError();
                                                                      v589 = v590;
                                                                      if ( v590 <= 0 )
                                                                      {
LABEL_749:
                                                                        v591 = v589 < 0;
                                                                        goto LABEL_750;
                                                                      }
                                                                      v589 = (unsigned __int16)v590;
                                                                    }
                                                                    v589 |= 0x80070000;
                                                                    goto LABEL_749;
                                                                  }
                                                                  *((_BYTE *)v1488 + 823) = 0;
                                                                  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                  while ( *(_BYTE *)v568 )
                                                                  {
                                                                    v575 = v568;
                                                                    v576 = -1LL;
                                                                    do
                                                                    {
                                                                      ++v576;
                                                                    }
                                                                    while ( v568[v576] );
                                                                    v577 = &v568[v576];
                                                                    ullAddenda = (char *)&WARBIRD::g_arModuleInfo
                                                                               + 24 * v1373;
                                                                    if ( !GetModuleHandleExW(
                                                                            0,
                                                                            v575,
                                                                            (HMODULE *)ullAddenda) )
                                                                    {
                                                                      v569 = -1073741702;
                                                                      break;
                                                                    }
                                                                    v569 = 0;
                                                                    v578 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo
                                                                                     + 24 * v1373);
                                                                    if ( **(_WORD **)ullAddenda == 23117
                                                                      && (v579 = *(int *)(*(_QWORD *)ullAddenda + 60LL),
                                                                          (unsigned int)v579 < 0x10000000)
                                                                      && (v580 = *(_QWORD *)ullAddenda + v579,
                                                                          v580 >= *(_QWORD *)ullAddenda)
                                                                      && *(_DWORD *)v580 == 17744 )
                                                                    {
                                                                      if ( ((*(_WORD *)(v580 + 24) - 267) & 0xFEFF) != 0 )
                                                                      {
                                                                        v569 = -1073741811;
                                                                      }
                                                                      else
                                                                      {
                                                                        *(_QWORD *)(ullAddenda + 12) = *(_QWORD *)(v580 + 136);
                                                                        *((_DWORD *)ullAddenda + 2) = *(_DWORD *)(v580 + 80);
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v569 = -1073741701;
                                                                    }
                                                                    v581 = *(_DWORD *)(v577 + 1);
                                                                    v1275 = v581;
                                                                    v568 = v577 + 3;
                                                                    for ( i2 = 0; ; i2 = v1366 + 1 )
                                                                    {
                                                                      v1366 = i2;
                                                                      if ( i2 >= v581 )
                                                                      {
                                                                        break;
                                                                      }
                                                                      v583 = (const CHAR *)v568;
                                                                      v584 = -1LL;
                                                                      do
                                                                      {
                                                                        ++v584;
                                                                      }
                                                                      while ( *((_BYTE *)v568 + v584) );
                                                                      v568 = (const WCHAR *)((char *)v568 + v584 + 1);
                                                                      if ( v569 >= 0 )
                                                                      {
                                                                        v585 = (void **)GetProcAddress(*v578, v583);
                                                                        if ( !v585 )
                                                                        {
                                                                          goto LABEL_735;
                                                                        }
                                                                        (&WARBIRD::g_FuncAddress)[v1502] = v585;
                                                                        v578 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo
                                                                                         + 24 * v1373);
                                                                        v581 = v1275;
                                                                      }
                                                                      ++v1502;
                                                                    }
                                                                    ++v1373;
                                                                  }
LABEL_735:
                                                                  if ( v1488 )
                                                                  {
                                                                    v586 = GetProcessHeap();
                                                                    HeapFree(v586, 0, v1488);
                                                                  }
                                                                  if ( v569 < 0 )
                                                                  {
                                                                    goto LABEL_705;
                                                                  }
                                                                  v531 = g_WarbirdSecureFunctionsRefCount;
                                                                }
                                                                g_WarbirdSecureFunctionsRefCount = v531 + 1;
                                                                goto LABEL_740;
                                                              }
                                                              *((_BYTE *)Sizeb + 823) = 0;
                                                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                              while ( *(_BYTE *)v512 )
                                                              {
                                                                v519 = v512;
                                                                v520 = -1LL;
                                                                do
                                                                {
                                                                  ++v520;
                                                                }
                                                                while ( v512[v520] );
                                                                v521 = &v512[v520];
                                                                v1434 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1450;
                                                                if ( !GetModuleHandleExW(0, v519, (HMODULE *)v1434) )
                                                                {
                                                                  v513 = -1073741702;
                                                                  break;
                                                                }
                                                                v513 = 0;
                                                                v522 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo
                                                                                 + 24 * v1450);
                                                                if ( **(_WORD **)v1434 == 23117
                                                                  && (v523 = *(int *)(*(_QWORD *)v1434 + 60LL),
                                                                      (unsigned int)v523 < 0x10000000)
                                                                  && (v524 = *(_QWORD *)v1434 + v523,
                                                                      v524 >= *(_QWORD *)v1434)
                                                                  && *(_DWORD *)v524 == 17744 )
                                                                {
                                                                  if ( ((*(_WORD *)(v524 + 24) - 267) & 0xFEFF) != 0 )
                                                                  {
                                                                    v513 = -1073741811;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_QWORD *)(v1434 + 12) = *(_QWORD *)(v524 + 136);
                                                                    *((_DWORD *)v1434 + 2) = *(_DWORD *)(v524 + 80);
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v513 = -1073741701;
                                                                }
                                                                v525 = *(_DWORD *)(v521 + 1);
                                                                v1351 = v525;
                                                                v512 = v521 + 3;
                                                                for ( i3 = 0; ; i3 = v1408 + 1 )
                                                                {
                                                                  v1408 = i3;
                                                                  if ( i3 >= v525 )
                                                                  {
                                                                    break;
                                                                  }
                                                                  v527 = (const CHAR *)v512;
                                                                  v528 = -1LL;
                                                                  do
                                                                  {
                                                                    ++v528;
                                                                  }
                                                                  while ( *((_BYTE *)v512 + v528) );
                                                                  v512 = (const WCHAR *)((char *)v512 + v528 + 1);
                                                                  if ( v513 >= 0 )
                                                                  {
                                                                    v529 = (void **)GetProcAddress(*v522, v527);
                                                                    if ( !v529 )
                                                                    {
                                                                      goto LABEL_690;
                                                                    }
                                                                    (&WARBIRD::g_FuncAddress)[v1340] = v529;
                                                                    v522 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo
                                                                                     + 24 * v1450);
                                                                    v525 = v1351;
                                                                  }
                                                                  ++v1340;
                                                                }
                                                                ++v1450;
                                                              }
LABEL_690:
                                                              if ( Sizeb )
                                                              {
                                                                v530 = GetProcessHeap();
                                                                HeapFree(v530, 0, Sizeb);
                                                              }
                                                              if ( v513 < 0 )
                                                              {
                                                                goto LABEL_660;
                                                              }
                                                              v475 = g_WarbirdSecureFunctionsRefCount;
                                                            }
                                                            g_WarbirdSecureFunctionsRefCount = v475 + 1;
                                                            goto LABEL_695;
                                                          }
                                                          v103 = v1273;
                                                          v1504 = v1273;
LABEL_648:
                                                          v1377 = v473;
                                                          goto LABEL_136;
                                                        }
                                                        v1504 = v470;
                                                        goto LABEL_646;
                                                      }
                                                    }
                                                  }
LABEL_605:
                                                  v103 = -1073741811;
LABEL_635:
                                                  v1504 = v103;
                                                  goto LABEL_636;
                                                }
LABEL_649:
                                                v103 = -1073741811;
                                                goto LABEL_580;
                                              }
LABEL_581:
                                              v109 = v99;
                                              goto LABEL_416;
                                            }
                                            v1215 = 0;
                                            v206 = 0LL;
                                            if ( v1372 )
                                            {
                                              do
                                              {
                                                v205 ^= v1475[v206++];
                                              }
                                              while ( v206 < v1372 );
                                              v1215 = v205;
                                            }
                                            v1713 = 0xC81ECB17B1B54A58uLL;
                                            v207 = v1475;
                                            v1284 = v204;
                                            v1505 = 0;
                                            v208 = -1;
                                            v1501 = 0;
                                            v1358 = 0;
                                            v209 = v1372 & 7;
                                            if ( (v1372 & 7) != 0 )
                                            {
                                              v1359 = 0;
                                              v210 = 0;
                                              v1506 = 0;
                                              v211 = v1513;
                                              v212 = v1377;
                                              v213 = 0;
                                              while ( 1 )
                                              {
                                                v214 = *v207++;
                                                if ( v210 >= 4 )
                                                {
                                                  v213 |= v214 << v211;
                                                  v215 = v1359;
                                                }
                                                else
                                                {
                                                  v215 = (v214 << (v211 - 32)) | v1359;
                                                  v1359 = v215;
                                                }
                                                v216 = v1506 + 1;
                                                v1506 = v216;
                                                v211 -= 8;
                                                if ( v216 >= v209 )
                                                {
                                                  break;
                                                }
                                                v210 = v216;
                                              }
                                              v217 = v215 ^ 0xB17A307A;
                                              v218 = v213 ^ 0x42F6B18D;
                                              v1507 = 0;
                                              v205 = v1215;
                                              do
                                              {
                                                v1377 = v212;
                                                v1358 = v215;
                                                v1267 = (SIZE_T)(v1284 + 1);
                                                if ( v1507 >= 4 )
                                                {
                                                  v218 = (v218 << 8) | HIBYTE(v218);
                                                  v219 = v218;
                                                }
                                                else
                                                {
                                                  v217 = (v217 << 8) | HIBYTE(v217);
                                                  v219 = v217;
                                                }
                                                *v1284 = v219;
                                                ++v1507;
                                                ++v1284;
                                                v212 = v1377;
                                              }
                                              while ( v1507 < v209 );
                                              v1501 = v213;
                                              v1505 = v215 ^ 0xB17A307A;
                                              lpModuleNamea = v201;
                                              v1284 = (_BYTE *)v1267;
                                              v22 = (int *)v1771[0];
                                              v13 = v1588;
                                              v99 = v1429;
                                              if ( (unsigned int)v209 <= 4 )
                                              {
                                                v208 = 0;
                                                if ( (unsigned int)v209 < 4 )
                                                {
                                                  v1505 = (v215 ^ 0xB17A307A) >> (8 * (4 - v209)) << (8 * (4 - v209));
                                                }
                                              }
                                              else
                                              {
                                                v208 = (v213 ^ 0x42F6B18Du) >> (8 * (8 - v209)) << (8 * (8 - v209));
                                              }
                                            }
                                            if ( (unsigned __int64)v1372 >> 3 )
                                            {
                                              v220 = HIDWORD(v1713);
                                              v1446 = WORD1(v1713);
                                              v1334 = HIWORD(v1713);
                                              v1285 = v1284 + 7;
                                              v221 = v207 + 2;
                                              v222 = v1505;
                                              v223 = v1358;
                                              v224 = v1501;
                                              v225 = (unsigned __int64)v1372 >> 3;
                                              v226 = HIDWORD(v1713) ^ 0xB1B54A58;
                                              v227 = WORD2(v1713);
                                              do
                                              {
                                                v228 = v221[1] | ((*v221 | ((*(v221 - 1) | (*(v221 - 2) << 8)) << 8)) << 8);
                                                v229 = v221[5] | ((v221[4] | ((v221[3] | (v221[2] << 8)) << 8)) << 8);
                                                v230 = v229 ^ v208;
                                                v231 = v220 ^ (v230 - 19032) ^ v228 ^ v222;
                                                v232 = (v1446 * __ROR4__(v220 ^ v231, 15) + __ROR4__(v231, 7)) ^ v230;
                                                v233 = (v227 * __ROR4__(v232 - 1313519016, 9) - __ROR4__(v232, 10)) ^ v231;
                                                v234 = (v1334 * __ROR4__(v227 ^ v233, 28) + __ROR4__(v233, 27)) ^ v232;
                                                v235 = (v220 - (v234 ^ 0xB1B54A58)) ^ v233;
                                                v236 = (WORD1(v1713) * (v235 - 19032) - (v235 >> 6)) ^ v234;
                                                v237 = (19032 * (v227 ^ __ROR4__(v236, 15))) ^ v235;
                                                v238 = (v227 * (HIWORD(v1713) + __ROR4__(~v237, 3))) ^ v236;
                                                v239 = (v238 - 19032 - v220) ^ v237;
                                                v240 = (v1446 * (v1334 ^ v239)) ^ __ROR4__(v239, 10) ^ v238;
                                                v241 = (v227 * __ROR4__(v240 ^ 0x4A58, 26)) ^ __ROR4__(v240, 3) ^ v239;
                                                v242 = (19032 * (__ROR4__(v241, 15) - HIWORD(v1713))) ^ v240;
                                                v243 = (v242 >> 15) ^ (19032
                                                                     * ((8 * (v242 - v227)) | ((v242 - v227) >> 29))) ^ (v242 >> 1) ^ (19032 * (HIWORD(v1713) ^ v242)) ^ v241;
                                                v244 = (WORD1(v1713) * (v243 - v227) - (v243 >> 13)) ^ v242;
                                                v245 = (v227 * __ROR4__(-1313519016 - v244, 9)) ^ __ROR4__(v244, 11) ^ v243;
                                                v246 = (v245 + 1313519016 - HIWORD(v1713)) ^ v244;
                                                v247 = (19032 * (v1446 ^ v246) - __ROR4__(v246, 7)) ^ v245;
                                                v248 = (v1446 * __ROR4__(HIWORD(v1713) ^ v247, 28) - __ROR4__(v247, 16)) ^ v246;
                                                v249 = (v227 * __ROR4__(-1313519016 - v248, 10) + __ROR4__(v248, 4)) ^ v247;
                                                v250 = (v1334 * __ROR4__(v249 + 1313519016, 4)) ^ __ROR4__(v249, 9) ^ v248;
                                                v251 = (19032 * __ROR4__(v220 ^ v250, 24) - __ROR4__(v250, 30)) ^ v249;
                                                v252 = (__ROR4__(v220 - v251, 11) * WORD1(v1713) - __ROR4__(v251, 12)) ^ v250;
                                                v253 = (v252 >> 8) ^ (v227 * (WORD1(v1713) ^ v252)) ^ v251;
                                                v254 = v253 ^ v226 ^ v252;
                                                v222 = v223 ^ v253;
                                                *(v1285 - 4) = v222;
                                                *v1285 = v224 ^ v254;
                                                *(v1285 - 5) = BYTE1(v222);
                                                *(v1285 - 1) = (unsigned __int16)(v224 ^ v254) >> 8;
                                                *(v1285 - 6) = (unsigned __int16)(v222 >> 8) >> 8;
                                                *(v1285 - 2) = (unsigned __int16)((v224 ^ (unsigned int)v254) >> 8) >> 8;
                                                *(v1285 - 7) = __ROR4__(
                                                                 (((v222 >> 8) | (v222 << 24)) >> 8) | (((v222 >> 8) | (v222 << 24)) << 24),
                                                                 8);
                                                *(v1285 - 3) = __ROR4__(
                                                                 ((((v224 ^ (unsigned int)v254) >> 8) | ((v224 ^ v254) << 24)) >> 8) | ((((v224 ^ (unsigned int)v254) >> 8) | ((v224 ^ v254) << 24)) << 24),
                                                                 8);
                                                v208 = v224 ^ v254;
                                                v223 = v228;
                                                v224 = v229;
                                                v1285 += 8;
                                                --v225;
                                                v220 = HIDWORD(v1713);
                                                v221 += 8;
                                              }
                                              while ( v225 );
                                              v205 = v1215;
                                              v22 = (int *)v1771[0];
                                              v13 = v1588;
                                              v99 = v1429;
                                              v201 = lpModuleNamea;
                                              v203 = v1475;
                                            }
                                            *(_QWORD *)&Src[v1372] = v205;
                                            v255 = GetProcessHeap();
                                            v256 = HeapAlloc(v255, 8u, 0x30uLL);
                                            lpMemc = v256;
                                            if ( v256 )
                                            {
                                              *v256 = dwBytes;
                                              v257 = GetProcessHeap();
                                              v258 = HeapAlloc(v257, 8u, dwBytes);
                                              if ( v258 )
                                              {
                                                lpMemc[1] = v258;
                                                memcpy_0(v258, Src, dwBytes);
                                                v1475 = v203;
                                                *((_DWORD *)lpMemc + 4) = 160;
                                                v259 = GetProcessHeap();
                                                v260 = HeapAlloc(v259, 8u, 0xA0uLL);
                                                if ( v260 )
                                                {
                                                  lpMemc[3] = v260;
                                                  v1475 = v203;
                                                  v261 = (_OWORD *)lpMemc[3];
                                                  *v261 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                  v261[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                  v261[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                  v261[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                  v261[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                  v261[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                  v261[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                  v261[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                  v261[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                  v2 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                  v261[9] = v2;
                                                  *((_DWORD *)lpMemc + 8) = 8;
                                                  v262 = GetProcessHeap();
                                                  v263 = HeapAlloc(v262, 8u, 8uLL);
                                                  if ( v263 )
                                                  {
                                                    lpMemc[5] = v263;
                                                    v264 = 0;
                                                    *(_QWORD *)lpMemc[5] = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                    v270 = lpMemc;
                                                    goto LABEL_337;
                                                  }
                                                  v1475 = v203;
                                                }
                                              }
                                              v264 = -1073741801;
                                              v265 = lpMemc;
                                              v1286 = (void *)lpMemc[1];
                                              if ( v1286 )
                                              {
                                                v266 = GetProcessHeap();
                                                HeapFree(v266, 0, v1286);
                                                v265 = lpMemc;
                                                lpMemc[1] = 0LL;
                                              }
                                              v1287 = (void *)v265[3];
                                              if ( v1287 )
                                              {
                                                v267 = GetProcessHeap();
                                                HeapFree(v267, 0, v1287);
                                                v265 = lpMemc;
                                                lpMemc[3] = 0LL;
                                              }
                                              v1288 = (void *)v265[5];
                                              if ( v1288 )
                                              {
                                                v268 = GetProcessHeap();
                                                HeapFree(v268, 0, v1288);
                                                lpMemc[5] = 0LL;
                                              }
                                              v269 = GetProcessHeap();
                                              HeapFree(v269, 0, lpMemc);
                                            }
                                            else
                                            {
                                              v264 = -1073741801;
                                            }
                                            v270 = 0LL;
LABEL_337:
                                            lpModuleNamea = v201;
                                            v1301 = v270;
                                            v271 = GetProcessHeap();
                                            HeapFree(v271, 0, Src);
                                            Srca = v201;
                                            v103 = v264 | 0x10000000;
                                            v1504 = v103;
                                            if ( v103 >= 0 )
                                            {
                                              v1549 = 0;
                                              v1550 = 4;
                                              v273 = RtlUIntAdd(4u, *v1301, &v1550);
                                              if ( v273 >= 0 )
                                              {
                                                v273 = RtlUIntAdd(v1550, v272, &v1550);
                                                if ( v273 >= 0 )
                                                {
                                                  v273 = RtlUIntAdd(v1550, *(_DWORD *)(v274 + 16), &v1550);
                                                  if ( v273 >= 0 )
                                                  {
                                                    v273 = RtlUIntAdd(v1550, v275, &v1550);
                                                    if ( v273 >= 0 )
                                                    {
                                                      v273 = RtlUIntAdd(v1550, *(_DWORD *)(v276 + 32), &v1550);
                                                      if ( v273 >= 0 )
                                                      {
                                                        v1549 = v1550;
                                                        v277 = v1550;
                                                        v278 = GetProcessHeap();
                                                        v279 = HeapAlloc(v278, 8u, v277);
                                                        if ( !v279 )
                                                        {
                                                          v103 = -805306345;
                                                          goto LABEL_358;
                                                        }
                                                        v1602 = (ULONGLONG)v279;
                                                        *v279 = *v1301;
                                                        v273 = RtlULongLongAdd((ULONGLONG)v279, 4uLL, &v1602);
                                                        if ( v273 < 0 )
                                                        {
                                                          goto LABEL_351;
                                                        }
                                                        memcpy_0((void *)v1602, v280[1], *(unsigned int *)v280);
                                                        v273 = RtlULongLongAdd(v1602, (unsigned int)*v1301, &v1602);
                                                        if ( v273 < 0 )
                                                        {
                                                          goto LABEL_351;
                                                        }
                                                        v282 = v1602;
                                                        *(_DWORD *)v1602 = *(_DWORD *)(v281 + 16);
                                                        v273 = RtlULongLongAdd(v282, 4uLL, &v1602);
                                                        if ( v273 < 0
                                                          || (memcpy_0(
                                                                (void *)v1602,
                                                                *(const void **)(v283 + 24),
                                                                *(unsigned int *)(v283 + 16)),
                                                              v273 = RtlULongLongAdd(
                                                                       v1602,
                                                                       (unsigned int)v1301[4],
                                                                       &v1602),
                                                              v273 < 0)
                                                          || (v285 = v1602,
                                                              *(_DWORD *)v1602 = *(_DWORD *)(v284 + 32),
                                                              v273 = RtlULongLongAdd(v285, 4uLL, &v1602),
                                                              v273 < 0)
                                                          || (memcpy_0(
                                                                (void *)v1602,
                                                                *(const void **)(v286 + 40),
                                                                *(unsigned int *)(v286 + 32)),
                                                              v273 = RtlULongLongAdd(
                                                                       v1602,
                                                                       (unsigned int)v1301[8],
                                                                       &v1602),
                                                              v273 < 0) )
                                                        {
LABEL_351:
                                                          v287 = GetProcessHeap();
                                                          HeapFree(v287, 0, v279);
                                                        }
                                                        else
                                                        {
                                                          ullAddend = v279;
                                                          uAddendb = v1549;
                                                        }
                                                        v201 = Srca;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v103 = v273 | 0x10000000;
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1551 = 8;
                                              v288 = RtlUIntAdd(8u, v1508, &v1551);
                                              v103 = v290 | v288;
                                              v1504 = v290 | v288;
                                              if ( (v290 | v288) < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1552 = 0;
                                              v291 = (v1551 + 7) & 0xFFFFFFF8;
                                              if ( v291 < v1551 )
                                              {
                                                v103 = -1073741675;
LABEL_358:
                                                v1504 = v103;
                                                goto LABEL_387;
                                              }
                                              v1552 = (v1551 + 7) & 0xFFFFFFF8;
                                              ullAddend = v289;
                                              lpModuleNamea = v201;
                                              v103 = RtlUIntAdd(v291, 8u, &v1552);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1301 = v293;
                                              lpModuleNamea = v201;
                                              v1377 = v292;
                                              ullAddend = v294;
                                              v295 = 0;
                                              if ( !*(_QWORD *)&v1650[2] )
                                              {
                                                goto LABEL_362;
                                              }
                                              v1301 = v293;
                                              lpModuleNamea = v201;
                                              v1377 = v292;
                                              ullAddend = v294;
                                              if ( v1650[0] <= 1 )
                                              {
                                                goto LABEL_362;
                                              }
                                              v296 = *(UINT **)&v1650[2];
                                              v1603 = *(_QWORD *)&v1650[2];
                                              v297 = 4LL;
                                              while ( !v295 )
                                              {
                                                v103 = RtlULongLongAdd((ULONGLONG)v296, v297, &v1603);
                                                v1504 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v103 = RtlULongLongAdd(v1603, v298, &v1603);
                                                v1504 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v295 = 1;
                                                v296 = (UINT *)v1603;
                                              }
                                              v299 = *v296;
                                              v103 = RtlULongLongAdd((ULONGLONG)v296, v297, &v1603);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              ullAddend = v300;
                                              if ( !*(_QWORD *)&v1650[2] || (ullAddend = v300, v1650[0] <= 2) )
                                              {
LABEL_362:
                                                v103 = -1073741811;
                                                goto LABEL_358;
                                              }
                                              v301 = *(_QWORD *)&v1650[2];
                                              v1604 = *(_QWORD *)&v1650[2];
                                              v302 = 0;
                                              while ( v302 < 2 )
                                              {
                                                v103 = RtlULongLongAdd(v301, 4uLL, &v1604);
                                                v1504 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v103 = RtlULongLongAdd(v1604, v303, &v1604);
                                                v1504 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v302 = v304 + 1;
                                                v301 = v1604;
                                              }
                                              v103 = RtlULongLongAdd(v301, 4uLL, &v1604);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              ullAddend = v306;
                                              v1553 = v305;
                                              v103 = RtlUIntAdd(v305, v1552, &v1553);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1553, v307, &v1553);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1553, v299, &v1553);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1553, v308, &v1553);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1553, v309, &v1553);
                                              v1504 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              ullAddend = v310;
                                              if ( v1553 > 0x400000 )
                                              {
                                                v103 = -2147418113;
LABEL_386:
                                                v1504 = v103;
                                                goto LABEL_387;
                                              }
                                              v1365 = v1553;
                                              v324 = v1553;
                                              v325 = GetProcessHeap();
                                              v326 = (int *)HeapAlloc(v325, 8u, v324);
                                              v327 = 0LL;
                                              v328 = 0LL;
                                              if ( v326 )
                                              {
                                                v327 = v326;
                                              }
                                              v1487 = v327;
                                              v103 = v326 != 0LL ? 0x10000000 : -805306345;
                                              v1504 = v103;
                                              if ( !v326 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1668 = 0LL;
                                              v1669 = 0LL;
                                              phModule = 0LL;
                                              if ( !ullAddend || !v327 )
                                              {
                                                v103 = -2147024809;
                                                goto LABEL_386;
                                              }
                                              *(_QWORD *)&v1668 = ullAddend;
                                              LODWORD(v1669) = uAddendb;
                                              *((_QWORD *)&v1668 + 1) = v327;
                                              *(_QWORD *)((char *)&v1669 + 4) = v1365;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                && (v330 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v331 = v330(134LL, &v1668);
                                                v103 = v331 | 0x10000000;
                                                v1504 = v331 | 0x10000000;
                                                if ( v331 >= 0 )
                                                {
                                                  v332 = DWORD1(v1669);
                                                  v1365 = DWORD1(v1669);
LABEL_437:
                                                  v1554 = 0;
                                                  v1606 = (ULONGLONG)v1487;
                                                  if ( v332 < 4 )
                                                  {
LABEL_438:
                                                    v103 = -805306306;
                                                    goto LABEL_358;
                                                  }
                                                  v1268 = *v1487;
                                                  v333 = RtlULongLongAdd((ULONGLONG)v1487, 4uLL, &v1606);
                                                  v334 = 0;
                                                  if ( v333 >= 0 )
                                                  {
                                                    v333 = RtlUIntAdd(0, 4u, &v1554);
                                                    if ( v333 >= 0 )
                                                    {
                                                      if ( v335 - v1554 < (unsigned int)v336 )
                                                      {
LABEL_442:
                                                        v103 = -805306306;
                                                        goto LABEL_386;
                                                      }
                                                      v1289 = (const void *)v1606;
                                                      Srcb = (void *)v336;
                                                      v333 = RtlULongLongAdd(v1606, v336, &v1606);
                                                      if ( v333 >= 0 )
                                                      {
                                                        v333 = RtlUIntAdd(v1554, v337, &v1554);
                                                        if ( v333 >= 0 )
                                                        {
                                                          if ( v338 - v1554 < 4 )
                                                          {
                                                            goto LABEL_442;
                                                          }
                                                          v1335 = *(_DWORD *)v1606;
                                                          v333 = RtlULongLongAdd(v1606, 4uLL, &v1606);
                                                          if ( v333 >= 0 )
                                                          {
                                                            v333 = RtlUIntAdd(v1554, 4u, &v1554);
                                                            if ( v333 >= 0 )
                                                            {
                                                              if ( v339 - v1554 < (unsigned int)v340 )
                                                              {
                                                                goto LABEL_442;
                                                              }
                                                              dwBytesa = (const void *)v1606;
                                                              Size = v340;
                                                              v333 = RtlULongLongAdd(v1606, (unsigned int)v340, &v1606);
                                                              if ( v333 >= 0 )
                                                              {
                                                                v333 = RtlUIntAdd(v1554, v341, &v1554);
                                                                if ( v333 >= 0 )
                                                                {
                                                                  if ( v342 - v1554 < 4 )
                                                                  {
                                                                    goto LABEL_442;
                                                                  }
                                                                  v1346 = *(_DWORD *)v1606;
                                                                  v333 = RtlULongLongAdd(v1606, 4uLL, &v1606);
                                                                  if ( v333 >= 0 )
                                                                  {
                                                                    v333 = RtlUIntAdd(v1554, 4u, &v1554);
                                                                    if ( v333 >= 0 )
                                                                    {
                                                                      if ( v1365 - v1554 < v343 )
                                                                      {
                                                                        goto LABEL_442;
                                                                      }
                                                                      v333 = RtlUIntAdd(v1554, v343, &v1554);
                                                                      if ( v333 >= 0 )
                                                                      {
                                                                        if ( v1365 != v1554
                                                                          || (unsigned int)(v344 + v345 + v346) + 12LL != v1365 )
                                                                        {
                                                                          goto LABEL_438;
                                                                        }
                                                                        v347 = GetProcessHeap();
                                                                        v348 = (unsigned __int16 *)HeapAlloc(
                                                                                                     v347,
                                                                                                     8u,
                                                                                                     0x30uLL);
                                                                        v1392 = v348;
                                                                        if ( !v348 )
                                                                        {
                                                                          v333 = STATUS_NO_MEMORY;
                                                                          goto LABEL_480;
                                                                        }
                                                                        v333 = 0;
                                                                        if ( v1289 )
                                                                        {
                                                                          *(_DWORD *)v348 = v1268;
                                                                          v349 = GetProcessHeap();
                                                                          v350 = HeapAlloc(v349, 8u, (SIZE_T)Srcb);
                                                                          if ( !v350 )
                                                                          {
                                                                            goto LABEL_469;
                                                                          }
                                                                          *((_QWORD *)v1392 + 1) = v350;
                                                                          memcpy_0(v350, v1289, (size_t)Srcb);
                                                                          v348 = v1392;
                                                                          v351 = lpModuleNamea;
                                                                        }
                                                                        else
                                                                        {
                                                                          *(_DWORD *)v348 = 0;
                                                                          *((_QWORD *)v348 + 1) = 0LL;
                                                                          v351 = lpModuleNamea;
                                                                        }
                                                                        v1392 = v348;
                                                                        if ( !dwBytesa )
                                                                        {
                                                                          *((_DWORD *)v348 + 4) = 0;
                                                                          *((_QWORD *)v348 + 3) = 0LL;
                                                                          goto LABEL_467;
                                                                        }
                                                                        *((_DWORD *)v348 + 4) = v1335;
                                                                        v352 = GetProcessHeap();
                                                                        v353 = HeapAlloc(v352, 8u, Size);
                                                                        if ( v353 )
                                                                        {
                                                                          *((_QWORD *)v1392 + 3) = v353;
                                                                          v333 = 0;
                                                                          memcpy_0(v353, dwBytesa, Size);
                                                                          v348 = v1392;
                                                                          lpModuleNamea = v351;
LABEL_467:
                                                                          if ( v1606 )
                                                                          {
                                                                            *((_DWORD *)v348 + 8) = v1346;
                                                                            v354 = GetProcessHeap();
                                                                            v355 = HeapAlloc(v354, 8u, v1346);
                                                                            if ( !v355 )
                                                                            {
                                                                              goto LABEL_469;
                                                                            }
                                                                            *((_QWORD *)v1392 + 5) = v355;
                                                                            v333 = 0;
                                                                            memcpy_0(v355, (const void *)v1606, v1346);
                                                                            v348 = v1392;
                                                                            lpModuleNamea = v351;
                                                                          }
                                                                          else
                                                                          {
                                                                            *((_DWORD *)v348 + 8) = 0;
                                                                            *((_QWORD *)v348 + 5) = 0LL;
                                                                          }
                                                                          v328 = v348;
LABEL_480:
                                                                          v334 = 0;
                                                                          if ( v333 < 0 )
                                                                          {
                                                                            v360 = 0LL;
                                                                            v1391 = 0LL;
                                                                            if ( v328 )
                                                                            {
                                                                              lpMemj = (void *)*((_QWORD *)v328 + 1);
                                                                              if ( lpMemj )
                                                                              {
                                                                                v361 = GetProcessHeap();
                                                                                HeapFree(v361, 0, lpMemj);
                                                                                *((_QWORD *)v328 + 1) = 0LL;
                                                                              }
                                                                              lpMemk = (void *)*((_QWORD *)v328 + 3);
                                                                              if ( lpMemk )
                                                                              {
                                                                                v362 = GetProcessHeap();
                                                                                HeapFree(v362, 0, lpMemk);
                                                                                *((_QWORD *)v328 + 3) = 0LL;
                                                                              }
                                                                              lpMeml = (void *)*((_QWORD *)v328 + 5);
                                                                              if ( lpMeml )
                                                                              {
                                                                                v363 = GetProcessHeap();
                                                                                HeapFree(v363, 0, lpMeml);
                                                                                *((_QWORD *)v328 + 5) = 0LL;
                                                                              }
                                                                              v364 = GetProcessHeap();
                                                                              HeapFree(v364, 0, v328);
                                                                              v334 = 0;
                                                                              v360 = 0LL;
                                                                              v1391 = 0LL;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v360 = v328;
                                                                            v1391 = v328;
                                                                          }
LABEL_492:
                                                                          v103 = v333 | 0x10000000;
                                                                          v1504 = v103;
                                                                          if ( v103 < 0 )
                                                                          {
                                                                            goto LABEL_387;
                                                                          }
                                                                          if ( !v360
                                                                            || (v365 = (char *)*((_QWORD *)v360 + 1),
                                                                                (lpMemm = v365) == 0LL)
                                                                            || *(_DWORD *)v360 == v334 )
                                                                          {
                                                                            v103 = -805306355;
                                                                            goto LABEL_386;
                                                                          }
                                                                          v366 = *(_DWORD *)v360 - 8;
                                                                          v1293 = *(unsigned int *)v360 - 8LL;
                                                                          v367 = MemoryAlloc(v1293);
                                                                          Srcc = v367;
                                                                          if ( !v367 )
                                                                          {
LABEL_524:
                                                                            v1432 = 0LL;
                                                                            v103 = -805306367;
                                                                            goto LABEL_386;
                                                                          }
                                                                          v368 = 0;
                                                                          v1714 = 0x7F1137FAB69605ELL;
                                                                          dwBytesb = (SIZE_T)v365;
                                                                          v369 = v367;
                                                                          Sizea = v367;
                                                                          v1433 = v366 & 7;
                                                                          if ( (v366 & 7) == 0 )
                                                                          {
                                                                            v379 = 0;
                                                                            v1271 = -1;
                                                                            v378 = 0;
                                                                            v374 = 0;
LABEL_513:
                                                                            if ( v1293 >> 3 )
                                                                            {
                                                                              v380 = HIDWORD(v1714) ^ 0xAB69605E;
                                                                              v1337 = WORD2(v1714);
                                                                              v381 = (char *)v369 + 7;
                                                                              v382 = (unsigned __int8 *)(dwBytesb + 2);
                                                                              v383 = v1271;
                                                                              v384 = v1293 >> 3;
                                                                              v385 = HIDWORD(v1714);
                                                                              do
                                                                              {
                                                                                v386 = v382[1] | ((*v382 | ((*(v382 - 1) | (*(v382 - 2) << 8)) << 8)) << 8);
                                                                                v387 = v382[5] | ((v382[4] | ((v382[3] | (v382[2] << 8)) << 8)) << 8);
                                                                                v388 = v386 ^ v374;
                                                                                v389 = v380 ^ v388 ^ v387 ^ v378;
                                                                                v390 = (__ROR4__(v389 + 1419157410, 27)
                                                                                      * v1337
                                                                                      + __ROR4__(v389, 22)) ^ v388;
                                                                                v391 = (__ROR4__(v390 + v385, 9)
                                                                                      * WORD1(v1714)
                                                                                      - __ROR4__(v390, 30)) ^ v389;
                                                                                v392 = (24670 * (v391 - v1337)
                                                                                      - (v391 >> 13)) ^ v390;
                                                                                v393 = (__ROR4__(
                                                                                          v392 ^ WORD1(v1714),
                                                                                          26)
                                                                                      * HIWORD(v1714)
                                                                                      - __ROR4__(v392, 30)) ^ v391;
                                                                                v394 = (v385 - (v393 ^ 0xAB69605E)) ^ v392;
                                                                                v395 = (WORD1(v1714) * (v394 ^ v1337)) ^ __ROR4__(v394, 6) ^ v393;
                                                                                v396 = (24670
                                                                                      * __ROR4__(v395 + v385, 15)
                                                                                      + __ROR4__(v395, 30)) ^ v394;
                                                                                v397 = (__ROR4__(v396 + 1419157410, 14)
                                                                                      * HIWORD(v1714)
                                                                                      - __ROR4__(v396, 24)) ^ v395;
                                                                                v398 = (v1337
                                                                                      * __ROR4__(v397 ^ 0xAB69605E, 12)) ^ __ROR4__(v397, 10) ^ v396;
                                                                                v399 = (v398 >> 10) ^ (WORD1(v1714) * (v398 ^ HIWORD(v1714))) ^ v397;
                                                                                v400 = (HIWORD(v1714)
                                                                                      * (__ROR4__(~v399, 5) + 24670)) ^ v398;
                                                                                v401 = (v400 - HIWORD(v1714)) ^ 0xAB69605E ^ v399;
                                                                                v402 = ((v401 >> 2)
                                                                                      + v1337
                                                                                      * __ROR4__(
                                                                                          v401 ^ HIWORD(v1714),
                                                                                          30)) ^ v400;
                                                                                v403 = (__ROR4__(v402 - v385, 6)
                                                                                      * WORD1(v1714)
                                                                                      + __ROR4__(v402, 25)) ^ v401;
                                                                                v404 = (24670 * (v403 ^ v1337)
                                                                                      + __ROR4__(v403, 9)) ^ v402;
                                                                                v405 = (__ROR4__(
                                                                                          v404 ^ WORD1(v1714),
                                                                                          27)
                                                                                      * HIWORD(v1714)
                                                                                      + __ROR4__(v404, 25)) ^ v403;
                                                                                v406 = v385 ^ v405 ^ 0xAB69605E ^ v404;
                                                                                v407 = (v1337
                                                                                      * (__ROR4__(v406, 3) - WORD1(v1714))) ^ v405;
                                                                                v408 = (24670 * __ROR4__(v407 - v385, 1)
                                                                                      - __ROR4__(v407, 6)) ^ v406;
                                                                                v409 = (__ROR4__(v408 - 1419157410, 29)
                                                                                      * HIWORD(v1714)
                                                                                      + __ROR4__(v408, 18)) ^ v407;
                                                                                v410 = (__ROR4__(v409 - 1419157410, 17)
                                                                                      * v1337
                                                                                      - __ROR4__(v409, 14)) ^ v408;
                                                                                v411 = (v410 >> 3) ^ (WORD1(v1714) * (v410 ^ 0x605E)) ^ v409;
                                                                                v374 = (24670 * __ROR4__(
                                                                                                  v385 ^ v411,
                                                                                                  28)) ^ __ROR4__(v411, 30) ^ v379 ^ v410;
                                                                                v378 = v383 ^ v411;
                                                                                *(v381 - 4) = v374;
                                                                                *v381 = v378;
                                                                                *(v381 - 5) = BYTE1(v374);
                                                                                *(v381 - 1) = BYTE1(v378);
                                                                                *(v381 - 6) = (unsigned __int16)(v374 >> 8) >> 8;
                                                                                *(v381 - 2) = (unsigned __int16)(v378 >> 8) >> 8;
                                                                                *(v381 - 7) = __ROR4__(
                                                                                                (((v374 >> 8) | (v374 << 24)) >> 8) | (((v374 >> 8) | (v374 << 24)) << 24),
                                                                                                8);
                                                                                *(v381 - 3) = __ROR4__(
                                                                                                (((v378 >> 8) | (v378 << 24)) >> 8) | (((v378 >> 8) | (v378 << 24)) << 24),
                                                                                                8);
                                                                                v379 = v386;
                                                                                v383 = v387;
                                                                                v381 += 8;
                                                                                --v384;
                                                                                v382 += 8;
                                                                              }
                                                                              while ( v384 );
                                                                              v368 = 0;
                                                                              v22 = (int *)v1771[0];
                                                                              v13 = v1588;
                                                                              v99 = v1429;
                                                                            }
                                                                            v412 = 0LL;
                                                                            for ( i4 = Srcc; v412 < v1293; ++v412 )
                                                                            {
                                                                              v368 ^= *((_BYTE *)Srcc + v412);
                                                                            }
                                                                            v1406 = v1301;
                                                                            v414 = v1391;
                                                                            if ( v368 != *(_QWORD *)&lpMemm[v1293] )
                                                                            {
                                                                              MemoryFree(Srcc);
                                                                              goto LABEL_524;
                                                                            }
                                                                            v1555 = 0;
                                                                            v1608 = (ULONGLONG)Srcc;
                                                                            if ( (unsigned int)v1293 >= 4 )
                                                                            {
                                                                              v1272 = *Srcc;
                                                                              v415 = RtlULongLongAdd(
                                                                                       (ULONGLONG)Srcc,
                                                                                       4uLL,
                                                                                       &v1608);
                                                                              v1432 = v416;
                                                                              v1391 = v417;
                                                                              v311 = v1475;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              v415 = RtlUIntAdd(0, 4u, &v1555);
                                                                              v1432 = i4;
                                                                              v1391 = v414;
                                                                              v1301 = v418;
                                                                              v419 = lpModuleNamea;
                                                                              v420 = v1377;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              if ( (unsigned int)v1293 - v1555 < 4 )
                                                                              {
                                                                                v1301 = v418;
LABEL_530:
                                                                                v1377 = v420;
                                                                                lpModuleNamea = v419;
LABEL_563:
                                                                                v1391 = v414;
                                                                                v1432 = i4;
LABEL_564:
                                                                                v415 = STATUS_DATA_ERROR;
                                                                                goto LABEL_565;
                                                                              }
                                                                              v1338 = *(_DWORD *)v1608;
                                                                              v415 = RtlULongLongAdd(
                                                                                       v1608,
                                                                                       4uLL,
                                                                                       &v1608);
                                                                              v1432 = v421;
                                                                              v1391 = v422;
                                                                              v1301 = v423;
                                                                              v311 = v1475;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              v415 = RtlUIntAdd(v1555, 4u, &v1555);
                                                                              v1432 = i4;
                                                                              v1391 = v414;
                                                                              v1301 = v424;
                                                                              v419 = lpModuleNamea;
                                                                              v420 = v1377;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              if ( (unsigned int)v1293 - v1555 < v1338 )
                                                                              {
                                                                                v1301 = v1406;
                                                                                goto LABEL_530;
                                                                              }
                                                                              v415 = RtlUIntAdd(v1555, v1338, &v1555);
                                                                              v1432 = i4;
                                                                              v1391 = v414;
                                                                              v1301 = v1406;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              if ( (unsigned __int64)i4
                                                                                 + (unsigned int)v1293 >= v425 + v1608
                                                                                && (unsigned __int64)i4
                                                                                 + (unsigned int)v1293
                                                                                 - v425
                                                                                 - v1608 < 8 )
                                                                              {
                                                                                lpMemn = 0LL;
                                                                                v1609 = 0LL;
                                                                                v1610 = 0LL;
                                                                                v1611 = 0LL;
                                                                                v415 = 0;
                                                                                v1349 = 0;
                                                                                v1432 = i4;
                                                                                v1391 = v414;
                                                                                v1301 = v1406;
                                                                                v311 = v1475;
                                                                                if ( !v1608 )
                                                                                {
                                                                                  goto LABEL_550;
                                                                                }
                                                                                v1294 = v1608;
                                                                                v415 = RtlULongLongAdd(
                                                                                         v1608,
                                                                                         v1338,
                                                                                         &v1609);
                                                                                v1432 = v426;
                                                                                v1391 = v427;
                                                                                v1301 = v1406;
                                                                                if ( v415 >= 0 )
                                                                                {
                                                                                  v1432 = v426;
                                                                                  v1391 = v427;
                                                                                  v1301 = v1406;
                                                                                  v428 = v1609;
                                                                                  v429 = v1294;
                                                                                  v430 = 4LL;
                                                                                  while ( v429 < v428 )
                                                                                  {
                                                                                    v415 = RtlULongLongAdd(
                                                                                             v429,
                                                                                             v430,
                                                                                             &v1610);
                                                                                    if ( v415 < 0 )
                                                                                    {
                                                                                      goto LABEL_558;
                                                                                    }
                                                                                    if ( v1610 > v432 )
                                                                                    {
                                                                                      goto LABEL_548;
                                                                                    }
                                                                                    v1556 = 0;
                                                                                    v415 = RtlUIntAdd(
                                                                                             v433,
                                                                                             *v431,
                                                                                             &v1556);
                                                                                    if ( v415 < 0 )
                                                                                    {
                                                                                      goto LABEL_565;
                                                                                    }
                                                                                    v415 = RtlULongLongAdd(
                                                                                             v434,
                                                                                             v1556,
                                                                                             &v1611);
                                                                                    if ( v415 < 0 )
                                                                                    {
                                                                                      goto LABEL_558;
                                                                                    }
                                                                                    v429 = v1611;
                                                                                    if ( v1611 > v428 )
                                                                                    {
                                                                                      goto LABEL_548;
                                                                                    }
                                                                                    ++v1349;
                                                                                  }
                                                                                  if ( v429 != v428 )
                                                                                  {
LABEL_548:
                                                                                    v415 = STATUS_INVALID_PARAMETER;
                                                                                    goto LABEL_565;
                                                                                  }
LABEL_550:
                                                                                  v435 = v1338;
                                                                                  if ( v1338 )
                                                                                  {
                                                                                    v436 = GetProcessHeap();
                                                                                    v437 = HeapAlloc(v436, 8u, v1338);
                                                                                    lpMemn = v437;
                                                                                    if ( !v437 )
                                                                                    {
                                                                                      v415 = STATUS_NO_MEMORY;
                                                                                      goto LABEL_558;
                                                                                    }
                                                                                    v415 = 0;
                                                                                    v435 = v1338;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v437 = 0LL;
                                                                                  }
                                                                                  if ( v1608 )
                                                                                  {
                                                                                    memcpy_0(
                                                                                      v437,
                                                                                      (const void *)v1608,
                                                                                      v435);
                                                                                  }
                                                                                  v1651[1] = (ULONGLONG)lpMemn;
                                                                                  v1651[0] = __PAIR64__(v1338, v1349);
LABEL_558:
                                                                                  if ( v415 < 0
                                                                                    || v1272 == LODWORD(v1651[0]) )
                                                                                  {
                                                                                    goto LABEL_565;
                                                                                  }
                                                                                  goto LABEL_564;
                                                                                }
LABEL_565:
                                                                                v103 = v415 | 0x10000000;
                                                                                v1504 = v103;
LABEL_388:
                                                                                if ( !v311 )
                                                                                {
                                                                                  goto LABEL_390;
                                                                                }
                                                                                goto LABEL_389;
                                                                              }
                                                                              v1301 = v1406;
                                                                            }
                                                                            v311 = v1475;
                                                                            goto LABEL_563;
                                                                          }
                                                                          v1347 = 0;
                                                                          v1447 = v1513;
                                                                          v370 = lpModuleNamea;
                                                                          v371 = 0;
                                                                          v372 = 0;
                                                                          do
                                                                          {
                                                                            v1269 = (unsigned __int8)*v365++;
                                                                            v373 = v1447;
                                                                            if ( v1347 >= 4 )
                                                                            {
                                                                              v372 |= v1269 << v1447;
                                                                            }
                                                                            else
                                                                            {
                                                                              v371 |= v1269 << (v1447 - 32);
                                                                              v373 = v1447;
                                                                            }
                                                                            ++v1347;
                                                                            v1447 = v373 - 8;
                                                                          }
                                                                          while ( (int)v1347 < v1433 );
                                                                          v1336 = v371;
                                                                          dwBytesb = (SIZE_T)v365;
                                                                          v374 = v371 ^ 0x92F65A5;
                                                                          v375 = v372 ^ 0x699A899C;
                                                                          v1448 = v371 ^ 0x92F65A5;
                                                                          v1405 = v372 ^ 0x699A899C;
                                                                          v1360 = 0;
                                                                          v13 = v1588;
                                                                          v376 = v372 ^ 0x699A899C;
                                                                          v377 = v372;
                                                                          do
                                                                          {
                                                                            lpModuleNamea = v370;
                                                                            v1348 = (SIZE_T)(Sizea + 1);
                                                                            if ( v1360 >= 4 )
                                                                            {
                                                                              v375 = (v1405 << 8) | HIBYTE(v375);
                                                                              v1405 = v375;
                                                                              v1270 = v375;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1448 = (v1448 << 8) | HIBYTE(v1448);
                                                                              v1270 = v1448;
                                                                              v375 = v1405;
                                                                            }
                                                                            *Sizea = v1270;
                                                                            ++v1360;
                                                                            ++Sizea;
                                                                            v99 = v1429;
                                                                          }
                                                                          while ( v1360 < v1433 );
                                                                          v1271 = v377;
                                                                          v369 = (_DWORD *)v1348;
                                                                          v368 = 0;
                                                                          v22 = (int *)v1771[0];
                                                                          if ( (unsigned int)v1433 <= 4 )
                                                                          {
                                                                            v378 = 0;
                                                                            if ( (unsigned int)v1433 >= 4 )
                                                                            {
                                                                              goto LABEL_512;
                                                                            }
                                                                            v374 = v374 >> (8 * (4 - v1433)) << (8 * (4 - v1433));
                                                                          }
                                                                          else
                                                                          {
                                                                            v378 = v376 >> (8 * (8 - v1433)) << (8 * (8 - v1433));
                                                                          }
                                                                          v369 = (_DWORD *)v1348;
LABEL_512:
                                                                          v379 = v1336;
                                                                          goto LABEL_513;
                                                                        }
LABEL_469:
                                                                        v333 = STATUS_NO_MEMORY;
                                                                        v1290 = (void *)*((_QWORD *)v1392 + 1);
                                                                        if ( v1290 )
                                                                        {
                                                                          v356 = GetProcessHeap();
                                                                          HeapFree(v356, 0, v1290);
                                                                          *((_QWORD *)v1392 + 1) = 0LL;
                                                                        }
                                                                        v1291 = (void *)*((_QWORD *)v1392 + 3);
                                                                        if ( v1291 )
                                                                        {
                                                                          v357 = GetProcessHeap();
                                                                          HeapFree(v357, 0, v1291);
                                                                          *((_QWORD *)v1392 + 3) = 0LL;
                                                                        }
                                                                        v1292 = (void *)*((_QWORD *)v1392 + 5);
                                                                        if ( v1292 )
                                                                        {
                                                                          v358 = GetProcessHeap();
                                                                          HeapFree(v358, 0, v1292);
                                                                          *((_QWORD *)v1392 + 5) = 0LL;
                                                                        }
                                                                        v359 = GetProcessHeap();
                                                                        HeapFree(v359, 0, v1392);
                                                                        v328 = 0LL;
                                                                        goto LABEL_480;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          v334 = 0;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v360 = 0LL;
                                                  goto LABEL_492;
                                                }
                                              }
                                              else
                                              {
                                                v329 = GetLastError();
                                                v1504 = v329;
                                                v103 = v329;
                                                if ( v329 > 0 )
                                                {
                                                  v103 = (unsigned __int16)v329 | 0x80070000;
                                                  v1504 = v103;
                                                }
                                                if ( v103 >= 0 )
                                                {
                                                  v103 = -2147467259;
                                                  v1504 = -2147467259;
                                                }
                                              }
                                              if ( v103 == -805306333 )
                                              {
                                                v103 = -2147024774;
                                                goto LABEL_386;
                                              }
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v332 = v1365;
                                              goto LABEL_437;
                                            }
LABEL_387:
                                            v311 = v1475;
                                            goto LABEL_388;
                                          }
                                          v193 = (v1548 + 7) & 0xFFFFFFF8;
                                          if ( v193 < v1548 )
                                          {
                                            v103 = -805306219;
                                            goto LABEL_174;
                                          }
                                          v1548 = (v1548 + 7) & 0xFFFFFFF8;
                                          v194 = v193;
                                          v195 = GetProcessHeap();
                                          v196 = HeapAlloc(v195, 8u, v194);
                                          v197 = v196;
                                          if ( v196 )
                                          {
                                            v1595 = (ULONGLONG)v196;
                                            *v196 = v1650[0];
                                            v192 = RtlULongLongAdd((ULONGLONG)v196, 4uLL, &v1595);
                                            v1333 = v199;
                                            if ( v192 >= 0 )
                                            {
                                              v200 = v1595;
                                              *(_DWORD *)v1595 = v1650[1];
                                              v192 = RtlULongLongAdd(v200, v198, &v1595);
                                              v1333 = v197;
                                              if ( v192 >= 0 )
                                              {
                                                *(_QWORD *)((char *)v197 + v1548 - 8) = v1266;
                                                memcpy_0((void *)v1595, *(const void **)&v1650[2], v1650[1]);
                                                v1475 = (unsigned __int8 *)v197;
                                                v191 = v1548;
                                                v1372 = v1548;
LABEL_289:
                                                v201 = lpModuleNamea;
                                                goto LABEL_294;
                                              }
                                            }
                                            v202 = GetProcessHeap();
                                            HeapFree(v202, 0, v1333);
                                          }
                                          else
                                          {
                                            v192 = STATUS_NO_MEMORY;
                                          }
                                          v191 = 0;
                                          goto LABEL_289;
                                        }
                                      }
                                    }
                                  }
                                }
                                v109 = v99;
LABEL_416:
                                v110 = (WCHAR *)lpModuleNamea;
                                goto LABEL_136;
                              }
                            }
                            else
                            {
                              v1539 = 0;
                              v103 = RtlUIntAdd(v170, v170, &v1539);
                              v1504 = v103;
                              if ( v103 < 0 )
                              {
                                goto LABEL_581;
                              }
                              v103 = RtlUIntAdd(v1650[1], v1539, &v1650[1]);
                              v1504 = v103;
                              if ( v103 >= 0 )
                              {
                                v1650[0] += v173;
                                goto LABEL_269;
                              }
                            }
                            v109 = v99;
                            goto LABEL_416;
                          }
                        }
                        else
                        {
                          v1533 = 0;
                          v103 = RtlUIntAdd(4u, 8u, &v1533);
                          v1504 = v103;
                          if ( v103 < 0 )
                          {
                            goto LABEL_581;
                          }
                          v103 = RtlUIntAdd(v1650[1], v1533, &v1650[1]);
                          v1504 = v103;
                          if ( v103 >= 0 )
                          {
                            v1650[0] += v156;
                            goto LABEL_223;
                          }
                        }
                        v109 = v99;
                        goto LABEL_416;
                      }
                    }
                    else
                    {
                      v1531 = 0;
                      v103 = RtlUIntAdd(4u, 8u, &v1531);
                      v1504 = v103;
                      if ( v103 < 0 )
                      {
LABEL_636:
                        v109 = v99;
                        v110 = (WCHAR *)v150;
                        goto LABEL_136;
                      }
                      v103 = RtlUIntAdd(v1650[1], v1531, &v1650[1]);
                      v1504 = v103;
                      if ( v103 >= 0 )
                      {
                        v151 = ++v1650[0];
                        goto LABEL_210;
                      }
                    }
                    v109 = v99;
                    goto LABEL_416;
                  }
                }
                else
                {
                  v1529 = 0;
                  v103 = RtlUIntAdd(4u, 0xA0u, &v1529);
                  v1504 = v103;
                  if ( v103 < 0 )
                  {
                    goto LABEL_581;
                  }
                  v103 = RtlUIntAdd(v1650[1], v1529, &v1650[1]);
                  v1504 = v103;
                  if ( v103 >= 0 )
                  {
                    v144 = v143 + v1650[0];
                    goto LABEL_182;
                  }
                }
                v109 = v99;
                goto LABEL_416;
              }
              v103 = -1073741801;
              v1504 = -1073741801;
              v109 = v99;
            }
            else
            {
              v103 = -1073741801;
              v1504 = -1073741801;
              v1377 = 0LL;
              v109 = v99;
            }
            v110 = 0LL;
            goto LABEL_136;
          }
          if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1590 && !wcscmp_0(v1590, L"Default") )
          {
            Buffer = 0;
            CurrentProcess = GetCurrentProcess();
            if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
            {
              goto LABEL_74;
            }
            if ( (Buffer & 0xF) == 0 )
            {
              v80 = 1;
            }
          }
        }
        uAddend = v80;
        goto LABEL_127;
      }
      v24[823] = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v66 = 0;
      while ( *v24 )
      {
        v67 = (const WCHAR *)v24;
        v68 = -1LL;
        v69 = 0;
        do
        {
          ++v68;
        }
        while ( *(_WORD *)&v24[2 * v68] );
        v70 = &v24[2 * v68];
        v71 = (char *)&WARBIRD::g_arModuleInfo + 24 * v66;
        if ( !GetModuleHandleExW(0, v67, (HMODULE *)v71) )
        {
          v60 = -1073741702;
          break;
        }
        v60 = 0;
        if ( **(_WORD **)v71 == 23117
          && (v72 = *(int *)(*(_QWORD *)v71 + 60LL), (unsigned int)v72 < 0x10000000)
          && (v73 = *(_QWORD *)v71 + v72, v73 >= *(_QWORD *)v71)
          && *(_DWORD *)v73 == 17744 )
        {
          if ( ((*(_WORD *)(v73 + 24) - 267) & 0xFEFF) != 0 )
          {
            v60 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v71 + 12) = *(_QWORD *)(v73 + 136);
            *((_DWORD *)v71 + 2) = *(_DWORD *)(v73 + 80);
          }
        }
        else
        {
          v60 = -1073741701;
        }
        v74 = *(_DWORD *)(v70 + 2);
        v1428 = v74;
        v24 = v70 + 6;
        while ( v69 < v74 )
        {
          v75 = v24;
          v76 = -1LL;
          do
          {
            ++v76;
          }
          while ( v24[v76] );
          v24 += v76 + 1;
          if ( v60 < 0 )
          {
            v78 = v1513;
          }
          else
          {
            v77 = (void **)GetProcAddress(*(HMODULE *)v71, v75);
            if ( !v77 )
            {
              goto LABEL_67;
            }
            v78 = v1513;
            (&WARBIRD::g_FuncAddress)[v1513] = v77;
          }
          v1513 = v78 + 1;
          ++v69;
          v74 = v1428;
        }
        ++v66;
      }
LABEL_67:
      if ( lpModuleName )
      {
        v79 = GetProcessHeap();
        HeapFree(v79, 0, lpModuleName);
      }
      if ( v60 < 0 )
      {
        goto LABEL_36;
      }
      v23 = g_WarbirdSecureFunctionsRefCount;
    }
    g_WarbirdSecureFunctionsRefCount = v23 + 1;
    goto LABEL_72;
  }
  v8 = 343LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
