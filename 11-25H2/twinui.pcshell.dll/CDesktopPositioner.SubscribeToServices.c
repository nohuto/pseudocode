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
  int v710; // r13d
  int v711; // ebx
  __int64 v712; // rax
  int v713; // edx
  int v714; // ecx
  __int64 v715; // rax
  int v716; // edi
  int v717; // eax
  void *v718; // rdi
  __int64 v719; // rax
  __int64 v720; // rax
  WARBIRD_DELAY_LOAD *v721; // rbx
  __int64 v722; // rax
  __int64 v723; // rdi
  signed int v724; // edi
  bool v725; // sf
  int v726; // eax
  SIZE_T v727; // rcx
  unsigned int (__fastcall *v728)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v729; // rax
  __int32 v730; // r8d
  __int32 v731; // r10d
  __int32 v732; // r9d
  __int32 v733; // edx
  int v734; // ecx
  int v735; // r11d
  ULONGLONG v736; // r8
  __int64 v737; // rdi
  unsigned __int16 *v738; // rax
  int v739; // r15d
  unsigned __int8 *v740; // r9
  char *v741; // r10
  int v742; // r8d
  void *v743; // rdi
  __int64 v744; // rax
  __int64 v745; // rax
  WARBIRD_DELAY_LOAD *v746; // rbx
  __int64 v747; // rax
  __int64 v748; // rdi
  signed int v749; // edi
  bool v750; // sf
  int v751; // eax
  SIZE_T v752; // rcx
  unsigned int (__fastcall *v753)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v754; // rax
  int v755; // eax
  __int32 v756; // r8d
  __int32 v757; // r9d
  __int32 v758; // edx
  __int32 v759; // r10d
  int v760; // ecx
  int v761; // r11d
  ULONGLONG v762; // rdx
  __int64 v763; // rdi
  unsigned __int16 *v764; // rax
  int v765; // r8d
  unsigned __int8 *v766; // r9
  char *v767; // r10
  int v768; // r8d
  WARBIRD_DELAY_LOAD *v769; // rdi
  LPVOID v770; // r13
  char v771; // al
  unsigned __int32 v772; // ebx
  __int32 v773; // edx
  int v774; // edi
  int v775; // r13d
  __int32 v776; // edi
  int v777; // r13d
  __int64 v778; // rax
  __int64 v779; // rax
  void *v780; // rcx
  __int64 v781; // rcx
  __int64 v782; // rcx
  __int64 v783; // rcx
  int v784; // eax
  HMODULE *v785; // rdi
  __int64 v786; // rbx
  void * near **v787; // rax
  unsigned int (__fastcall **v788)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v789; // rdx
  int v790; // eax
  char *v791; // rbx
  int v792; // r15d
  int v793; // r13d
  unsigned int v794; // esi
  unsigned int v795; // r11d
  _BYTE *v796; // r14
  unsigned __int8 *v797; // rcx
  __int64 v798; // rbx
  int v799; // r10d
  int v800; // r9d
  int v801; // r11d
  unsigned int v802; // r8d
  int v803; // r11d
  unsigned int v804; // r8d
  int v805; // r11d
  int v806; // r8d
  unsigned int v807; // r11d
  int v808; // r8d
  int v809; // r11d
  int v810; // r8d
  unsigned int v811; // r11d
  int v812; // r8d
  int v813; // r11d
  unsigned int v814; // esi
  int v815; // r11d
  int v816; // esi
  int v817; // r11d
  int v818; // esi
  unsigned int v819; // r11d
  int v820; // esi
  int v821; // r11d
  int v822; // esi
  unsigned int v823; // r11d
  int v824; // esi
  unsigned __int64 v825; // rax
  char v826; // cl
  const WCHAR *v827; // rbx
  int v828; // r13d
  HMODULE *v829; // rdi
  __int64 v830; // rbx
  void * near **v831; // rax
  unsigned int (__fastcall **v832)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v833; // rdx
  __int64 v834; // rcx
  __int32 v835; // edi
  __int64 v836; // rax
  signed int v837; // edi
  bool v838; // sf
  int v839; // eax
  SIZE_T v840; // rcx
  unsigned int (__fastcall *v841)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v842; // rax
  int v843; // r8d
  int v844; // r9d
  int v845; // ecx
  int v846; // r10d
  int v847; // edx
  int v848; // r11d
  ULONGLONG v849; // rdx
  __int64 v850; // rdi
  unsigned __int16 *v851; // rax
  int v852; // r8d
  int v853; // r14d
  unsigned __int8 *v854; // r9
  char *v855; // r10
  int v856; // r8d
  void *v857; // rdi
  bool v858; // zf
  __int64 v859; // rax
  __int64 v860; // rcx
  __int64 v861; // rax
  signed int v862; // edi
  bool v863; // sf
  int v864; // eax
  SIZE_T v865; // rcx
  unsigned int (__fastcall *v866)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v867; // rax
  int v868; // eax
  int v869; // r9d
  int v870; // r10d
  int v871; // ecx
  __int32 v872; // r8d
  int v873; // edx
  int v874; // r11d
  ULONGLONG v875; // rdx
  __int64 v876; // rdi
  unsigned __int16 *v877; // rax
  int v878; // esi
  int v879; // r8d
  unsigned __int8 *v880; // r9
  char *v881; // r10
  int v882; // r8d
  const WCHAR *v883; // rdx
  __int64 v884; // rax
  const WCHAR *v885; // rbx
  char *v886; // rdi
  __int64 v887; // rcx
  unsigned __int64 v888; // rcx
  unsigned int v889; // ecx
  unsigned int kk; // eax
  const CHAR *v891; // rdx
  __int64 v892; // rax
  void **v893; // rax
  HANDLE v894; // rax
  __int64 v895; // rbx
  int v896; // eax
  HMODULE *v897; // rdi
  void * near **v898; // rax
  unsigned int (__fastcall **v899)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v900; // rdx
  void *v901; // rbx
  HANDLE v902; // rax
  _OWORD *v903; // r13
  HANDLE v904; // rax
  _QWORD *v905; // rax
  UINT v906; // r10d
  UINT v907; // r9d
  UINT v908; // r10d
  UINT v909; // r9d
  UINT v910; // r10d
  UINT v911; // edi
  HANDLE v912; // rax
  LPVOID v913; // rax
  UINT *v914; // r9
  UINT v915; // r10d
  unsigned int v916; // r9d
  UINT v917; // r10d
  UINT *v918; // r10
  ULONGLONG v919; // r10
  int v920; // r11d
  NTSTATUS v921; // eax
  _DWORD *v922; // r10
  unsigned int v923; // edi
  UINT v924; // r10d
  UINT *v925; // r10
  ULONGLONG v926; // r10
  int v927; // r11d
  NTSTATUS v928; // eax
  unsigned int v929; // r9d
  unsigned int *v930; // r10
  UINT v931; // edi
  int v932; // r9d
  UINT v933; // r10d
  UINT *v934; // r9
  UINT v935; // r10d
  ULONGLONG v936; // r9
  int v937; // r10d
  _DWORD *v938; // r9
  UINT v939; // ecx
  UINT v940; // edi
  NTSTATUS v941; // edi
  UINT v942; // r9d
  UINT v943; // ecx
  UINT v944; // edi
  HANDLE v945; // rax
  unsigned __int8 *v946; // rax
  unsigned int v947; // r10d
  void *v948; // rcx
  ULONGLONG v949; // rcx
  char *v950; // r9
  HANDLE v951; // rax
  int v952; // edi
  unsigned __int8 *v953; // rdi
  char *v954; // rdx
  unsigned int v955; // r11d
  unsigned __int8 v956; // al
  unsigned __int64 v957; // rcx
  unsigned __int8 *v958; // r9
  int v959; // r8d
  int v960; // r10d
  int v961; // edx
  char v962; // r11
  unsigned int v963; // eax
  int v964; // r8d
  int v965; // ecx
  unsigned int v966; // r8d
  unsigned int v967; // r14d
  unsigned int v968; // esi
  int v969; // r12d
  _BYTE *v970; // r15
  char v971; // cl
  int v972; // edi
  int v973; // ebx
  _BYTE *v974; // r12
  unsigned __int8 *v975; // rdx
  int v976; // r14d
  int v977; // r15d
  unsigned __int64 v978; // rax
  int v979; // r10d
  int v980; // r9d
  int v981; // r8d
  int v982; // r11d
  int v983; // r8d
  int v984; // r11d
  int v985; // r8d
  unsigned int v986; // r11d
  int v987; // r8d
  int v988; // r11d
  int v989; // r8d
  int v990; // r11d
  int v991; // r8d
  int v992; // r11d
  unsigned int v993; // r8d
  unsigned int v994; // r11d
  int v995; // r8d
  int v996; // r11d
  int v997; // r8d
  int v998; // r11d
  int v999; // r8d
  int v1000; // r11d
  int v1001; // r8d
  int v1002; // r11d
  unsigned int v1003; // r8d
  int v1004; // r11d
  unsigned int v1005; // r8d
  HANDLE v1006; // rax
  unsigned int *v1007; // rsi
  HANDLE v1008; // rax
  void *v1009; // rax
  HANDLE v1010; // rax
  _OWORD *v1011; // rax
  HANDLE v1012; // rax
  _QWORD *v1013; // rax
  int v1014; // edi
  HANDLE v1015; // rax
  HANDLE v1016; // rax
  HANDLE v1017; // rax
  HANDLE v1018; // rax
  HANDLE v1019; // rax
  _QWORD *v1020; // rax
  HANDLE v1021; // rax
  HANDLE v1022; // rax
  HANDLE v1023; // rax
  HANDLE v1024; // rax
  ULONGLONG v1025; // r9
  NTSTATUS v1026; // edi
  UINT v1027; // r11d
  UINT v1028; // r11d
  UINT v1029; // edi
  HANDLE v1030; // rax
  _DWORD *v1031; // rax
  void *v1032; // rcx
  ULONGLONG v1033; // rcx
  void *v1034; // r9
  ULONGLONG v1035; // rcx
  void *v1036; // r9
  HANDLE v1037; // rax
  NTSTATUS v1038; // eax
  void *v1039; // r9
  UINT v1040; // ecx
  void *v1041; // rsi
  HANDLE v1042; // rax
  void *v1043; // r14
  HANDLE v1044; // rax
  void *v1045; // r14
  HANDLE v1046; // rax
  void *v1047; // r14
  HANDLE v1048; // rax
  HANDLE v1049; // rax
  HANDLE v1050; // rax
  HANDLE v1051; // rax
  void *v1052; // r14
  HANDLE v1053; // rax
  void *v1054; // r14
  HANDLE v1055; // rax
  void *v1056; // r14
  HANDLE v1057; // rax
  HANDLE v1058; // rax
  HANDLE v1059; // rax
  _DWORD *v1060; // rdi
  unsigned int v1061; // r9d
  ULONGLONG v1062; // r10
  _DWORD *v1063; // rax
  NTSTATUS v1064; // eax
  int v1065; // r9d
  void *v1066; // r9
  int v1067; // r10d
  UINT *v1068; // rcx
  int v1069; // r10d
  int v1070; // r10d
  void *v1071; // r9
  unsigned int *v1072; // rcx
  unsigned int v1073; // r10d
  int v1074; // r10d
  void *v1075; // r9
  UINT v1076; // ecx
  UINT v1077; // r10d
  void *v1078; // r9
  UINT v1079; // edi
  HANDLE v1080; // rax
  _DWORD *v1081; // rax
  _DWORD *v1082; // r11
  signed int v1083; // eax
  FARPROC ProcAddress; // rax
  int v1085; // eax
  unsigned int v1086; // r9d
  NTSTATUS v1087; // edi
  int v1088; // r9d
  SIZE_T v1089; // r10
  UINT v1090; // r10d
  int v1091; // r9d
  int v1092; // r9d
  SIZE_T v1093; // r11
  UINT v1094; // r11d
  int v1095; // r9d
  int v1096; // r9d
  UINT v1097; // r10d
  int v1098; // r9d
  int v1099; // r10d
  int v1100; // r11d
  HANDLE v1101; // rax
  unsigned __int16 *v1102; // rax
  unsigned __int16 *v1103; // rcx
  HANDLE v1104; // rax
  void *v1105; // rcx
  HANDLE v1106; // rax
  void *v1107; // rcx
  HANDLE v1108; // rax
  void *v1109; // rcx
  unsigned __int16 *v1110; // rax
  HANDLE v1111; // rax
  HANDLE v1112; // rax
  HANDLE v1113; // rax
  HANDLE v1114; // rax
  unsigned __int16 *v1115; // r9
  int v1116; // edi
  char *v1117; // rax
  _DWORD *v1118; // r9
  unsigned __int8 v1119; // dl
  unsigned __int8 *v1120; // r8
  int v1121; // r10d
  unsigned int v1122; // edi
  unsigned __int8 *v1123; // rax
  unsigned __int16 *v1124; // r11
  unsigned int v1125; // r8d
  unsigned int v1126; // edi
  unsigned int v1127; // r9d
  unsigned int v1128; // edx
  SIZE_T v1129; // r14
  _BYTE *v1130; // r12
  char v1131; // al
  char *v1132; // rcx
  int v1133; // esi
  _BYTE *v1134; // r11
  unsigned __int8 *v1135; // r12
  unsigned int v1136; // r15d
  unsigned __int64 v1137; // rdx
  int v1138; // r13d
  int v1139; // ebx
  int v1140; // r10d
  int v1141; // r9d
  int v1142; // r8d
  int v1143; // r8d
  int v1144; // r8d
  int v1145; // edi
  unsigned int v1146; // r8d
  int v1147; // r8d
  unsigned int v1148; // r8d
  int v1149; // edi
  int v1150; // r8d
  int v1151; // r8d
  int v1152; // r8d
  int v1153; // edi
  unsigned int v1154; // r8d
  int v1155; // r8d
  unsigned int v1156; // r8d
  unsigned __int64 ii; // rax
  unsigned int *v1158; // r14
  unsigned __int16 *v1159; // r10
  NTSTATUS v1160; // edi
  void *v1161; // r9
  unsigned __int16 *v1162; // r10
  void *v1163; // r9
  unsigned __int16 *v1164; // r10
  void *v1165; // r9
  unsigned __int16 *v1166; // r10
  void *v1167; // r9
  unsigned __int16 *v1168; // r10
  ULONGLONG v1169; // r10
  ULONGLONG v1170; // r9
  ULONGLONG v1171; // r14
  UINT *v1172; // r9
  ULONGLONG v1173; // r10
  ULONGLONG v1174; // r9
  HANDLE v1175; // rax
  size_t v1176; // r14
  void *v1177; // rcx
  void *v1178; // rdi
  HANDLE v1179; // rax
  void *v1180; // rdi
  HANDLE v1181; // rax
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  int v1184; // eax
  HMODULE *v1185; // rbx
  __int64 v1186; // rax
  void * near **v1187; // rcx
  unsigned int (__fastcall **v1188)(WARBIRD_DELAY_LOAD *__hidden, int); // rdx
  Windows::Internal::DeviceCapabilitiesW *v1189; // rcx
  int v1190; // ebx
  int v1191; // esi
  bool IsScreenSizeRequirementMet; // al
  HRESULT (__cdecl *v1193)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  char *v1194; // r14
  char *v1195; // rdx
  char *v1196; // rdx
  HRESULT (__cdecl *v1197)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v1198; // rbx
  __int64 (__fastcall *v1199)(__int64, __int64, __int64 **); // rdi
  int v1200; // eax
  __int64 v1201; // rdx
  unsigned int v1202; // esi
  __int64 v1203; // rbx
  int (__fastcall *v1204)(__int64, _QWORD, __int64 *); // rdi
  int v1205; // eax
  __int64 v1206; // rax
  int v1207; // eax
  __int64 v1208; // rdx
  int v1209; // eax
  __int64 v1210; // rdx
  char *v1211; // rdx
  unsigned __int8 v1213; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1214; // [rsp+60h] [rbp-A0h]
  void *lpMem; // [rsp+68h] [rbp-98h]
  void *lpMema; // [rsp+68h] [rbp-98h]
  LPVOID lpMemb; // [rsp+68h] [rbp-98h]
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
  SIZE_T v1264; // [rsp+78h] [rbp-88h]
  SIZE_T v1265; // [rsp+78h] [rbp-88h]
  int v1266; // [rsp+78h] [rbp-88h]
  int v1267; // [rsp+78h] [rbp-88h]
  char v1268; // [rsp+78h] [rbp-88h]
  int v1269; // [rsp+78h] [rbp-88h]
  int v1270; // [rsp+78h] [rbp-88h]
  int v1271; // [rsp+78h] [rbp-88h]
  unsigned int v1272; // [rsp+78h] [rbp-88h]
  unsigned int v1273; // [rsp+78h] [rbp-88h]
  int v1274; // [rsp+78h] [rbp-88h]
  int v1275; // [rsp+78h] [rbp-88h]
  unsigned int v1276; // [rsp+78h] [rbp-88h]
  int v1277; // [rsp+78h] [rbp-88h]
  int v1278; // [rsp+78h] [rbp-88h]
  SIZE_T v1279; // [rsp+78h] [rbp-88h]
  SIZE_T v1280; // [rsp+78h] [rbp-88h]
  SIZE_T v1281; // [rsp+78h] [rbp-88h]
  _BYTE *v1282; // [rsp+80h] [rbp-80h]
  _BYTE *v1283; // [rsp+80h] [rbp-80h]
  void *v1284; // [rsp+80h] [rbp-80h]
  void *v1285; // [rsp+80h] [rbp-80h]
  void *v1286; // [rsp+80h] [rbp-80h]
  const void *v1287; // [rsp+80h] [rbp-80h]
  void *v1288; // [rsp+80h] [rbp-80h]
  void *v1289; // [rsp+80h] [rbp-80h]
  void *v1290; // [rsp+80h] [rbp-80h]
  size_t v1291; // [rsp+80h] [rbp-80h]
  size_t v1292; // [rsp+80h] [rbp-80h]
  size_t v1293; // [rsp+80h] [rbp-80h]
  WARBIRD_DELAY_LOAD *v1294; // [rsp+80h] [rbp-80h]
  int v1295; // [rsp+80h] [rbp-80h]
  size_t v1296; // [rsp+80h] [rbp-80h]
  void *v1297; // [rsp+80h] [rbp-80h]
  size_t v1298; // [rsp+80h] [rbp-80h]
  _DWORD *v1299; // [rsp+88h] [rbp-78h]
  SIZE_T v1300; // [rsp+88h] [rbp-78h]
  SIZE_T v1301; // [rsp+88h] [rbp-78h]
  SIZE_T v1302; // [rsp+88h] [rbp-78h]
  SIZE_T v1303; // [rsp+88h] [rbp-78h]
  SIZE_T v1304; // [rsp+88h] [rbp-78h]
  SIZE_T v1305; // [rsp+88h] [rbp-78h]
  SIZE_T v1306; // [rsp+88h] [rbp-78h]
  SIZE_T v1307; // [rsp+88h] [rbp-78h]
  UINT v1308; // [rsp+88h] [rbp-78h]
  const void *v1309; // [rsp+88h] [rbp-78h]
  void *v1310; // [rsp+88h] [rbp-78h]
  void *v1311; // [rsp+88h] [rbp-78h]
  void *v1312; // [rsp+88h] [rbp-78h]
  unsigned __int64 v1313; // [rsp+88h] [rbp-78h]
  SIZE_T v1314; // [rsp+88h] [rbp-78h]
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
  void *v1331; // [rsp+98h] [rbp-68h]
  int v1332; // [rsp+98h] [rbp-68h]
  unsigned int v1333; // [rsp+98h] [rbp-68h]
  int v1334; // [rsp+98h] [rbp-68h]
  int v1335; // [rsp+98h] [rbp-68h]
  UINT v1336; // [rsp+98h] [rbp-68h]
  __int32 v1337; // [rsp+98h] [rbp-68h]
  int v1338; // [rsp+98h] [rbp-68h]
  unsigned int v1339; // [rsp+98h] [rbp-68h]
  int v1340; // [rsp+98h] [rbp-68h]
  unsigned int v1341; // [rsp+98h] [rbp-68h]
  int v1342; // [rsp+98h] [rbp-68h]
  void *v1343; // [rsp+98h] [rbp-68h]
  unsigned int v1344; // [rsp+A0h] [rbp-60h]
  unsigned int v1345; // [rsp+A0h] [rbp-60h]
  SIZE_T v1346; // [rsp+A0h] [rbp-60h]
  unsigned int v1347; // [rsp+A0h] [rbp-60h]
  unsigned int v1348; // [rsp+A0h] [rbp-60h]
  unsigned int v1349; // [rsp+A0h] [rbp-60h]
  unsigned int v1350; // [rsp+A0h] [rbp-60h]
  int v1351; // [rsp+A0h] [rbp-60h]
  int v1352; // [rsp+A0h] [rbp-60h]
  SIZE_T v1353; // [rsp+A0h] [rbp-60h]
  SIZE_T v1354; // [rsp+A0h] [rbp-60h]
  int v1355; // [rsp+A0h] [rbp-60h]
  int v1356; // [rsp+A8h] [rbp-58h]
  int v1357; // [rsp+A8h] [rbp-58h]
  int v1358; // [rsp+A8h] [rbp-58h]
  int v1359; // [rsp+A8h] [rbp-58h]
  int v1360; // [rsp+A8h] [rbp-58h]
  int v1361; // [rsp+A8h] [rbp-58h]
  int v1362; // [rsp+A8h] [rbp-58h]
  UINT v1363; // [rsp+ACh] [rbp-54h]
  unsigned int v1364; // [rsp+ACh] [rbp-54h]
  unsigned int v1365; // [rsp+ACh] [rbp-54h]
  int v1366; // [rsp+ACh] [rbp-54h]
  unsigned int v1367; // [rsp+ACh] [rbp-54h]
  int v1368; // [rsp+ACh] [rbp-54h]
  UINT v1369; // [rsp+B0h] [rbp-50h]
  UINT v1370; // [rsp+B0h] [rbp-50h]
  UINT v1371; // [rsp+B0h] [rbp-50h]
  UINT v1372; // [rsp+B0h] [rbp-50h]
  UINT v1373; // [rsp+B0h] [rbp-50h]
  UINT v1374; // [rsp+B0h] [rbp-50h]
  void *v1375; // [rsp+B8h] [rbp-48h]
  UINT v1376[2]; // [rsp+B8h] [rbp-48h]
  int v1377; // [rsp+B8h] [rbp-48h]
  int v1378; // [rsp+B8h] [rbp-48h]
  int v1379; // [rsp+B8h] [rbp-48h]
  int v1380; // [rsp+B8h] [rbp-48h]
  int v1381; // [rsp+B8h] [rbp-48h]
  UINT v1382; // [rsp+B8h] [rbp-48h]
  unsigned int v1383; // [rsp+B8h] [rbp-48h]
  unsigned int v1384; // [rsp+B8h] [rbp-48h]
  int v1385; // [rsp+B8h] [rbp-48h]
  int v1386; // [rsp+B8h] [rbp-48h]
  unsigned int v1387; // [rsp+B8h] [rbp-48h]
  UINT v1388; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1389; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1390; // [rsp+C0h] [rbp-40h]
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
  int v1403; // [rsp+C8h] [rbp-38h]
  _DWORD *v1404; // [rsp+C8h] [rbp-38h]
  int v1405; // [rsp+C8h] [rbp-38h]
  unsigned int v1406; // [rsp+C8h] [rbp-38h]
  int v1407; // [rsp+C8h] [rbp-38h]
  int v1408; // [rsp+C8h] [rbp-38h]
  int v1409; // [rsp+C8h] [rbp-38h]
  int v1410; // [rsp+C8h] [rbp-38h]
  int v1411; // [rsp+C8h] [rbp-38h]
  int v1412; // [rsp+C8h] [rbp-38h]
  int v1413; // [rsp+C8h] [rbp-38h]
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
  unsigned int v1426; // [rsp+D8h] [rbp-28h]
  UINT v1427; // [rsp+D8h] [rbp-28h]
  int v1428; // [rsp+D8h] [rbp-28h]
  __int32 v1429; // [rsp+D8h] [rbp-28h]
  void *v1430; // [rsp+E0h] [rbp-20h]
  int v1431; // [rsp+E0h] [rbp-20h]
  char *v1432; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1433; // [rsp+E0h] [rbp-20h]
  char *v1434; // [rsp+E0h] [rbp-20h]
  void *v1435; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1436; // [rsp+E0h] [rbp-20h]
  void *v1437; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1438; // [rsp+E0h] [rbp-20h]
  void *v1439; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1440; // [rsp+E0h] [rbp-20h]
  void *v1441; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1442; // [rsp+E0h] [rbp-20h]
  _DWORD *v1443; // [rsp+E0h] [rbp-20h]
  int v1444; // [rsp+E8h] [rbp-18h]
  int v1445; // [rsp+E8h] [rbp-18h]
  unsigned int v1446; // [rsp+E8h] [rbp-18h]
  unsigned int v1447; // [rsp+E8h] [rbp-18h]
  unsigned int v1448; // [rsp+E8h] [rbp-18h]
  unsigned int v1449; // [rsp+E8h] [rbp-18h]
  int v1450; // [rsp+E8h] [rbp-18h]
  int v1451; // [rsp+E8h] [rbp-18h]
  int v1452; // [rsp+E8h] [rbp-18h]
  int v1453; // [rsp+E8h] [rbp-18h]
  int v1454; // [rsp+E8h] [rbp-18h]
  SIZE_T v1455; // [rsp+F0h] [rbp-10h]
  int v1456; // [rsp+F0h] [rbp-10h]
  int v1457; // [rsp+F0h] [rbp-10h]
  int v1458; // [rsp+F0h] [rbp-10h]
  unsigned int v1459; // [rsp+F0h] [rbp-10h]
  int v1460; // [rsp+F0h] [rbp-10h]
  unsigned int v1461; // [rsp+F0h] [rbp-10h]
  SIZE_T v1462; // [rsp+F0h] [rbp-10h]
  unsigned int v1463; // [rsp+F0h] [rbp-10h]
  char *Src; // [rsp+F8h] [rbp-8h]
  const WCHAR *Srca; // [rsp+F8h] [rbp-8h]
  void *Srcb; // [rsp+F8h] [rbp-8h]
  _DWORD *Srcc; // [rsp+F8h] [rbp-8h]
  WCHAR *Srcd; // [rsp+F8h] [rbp-8h]
  void *Srce; // [rsp+F8h] [rbp-8h]
  WCHAR *Srcf; // [rsp+F8h] [rbp-8h]
  void *Srcg; // [rsp+F8h] [rbp-8h]
  unsigned __int8 *Srch; // [rsp+F8h] [rbp-8h]
  unsigned __int8 *v1473; // [rsp+100h] [rbp+0h]
  __int32 v1474; // [rsp+100h] [rbp+0h]
  unsigned int v1475; // [rsp+100h] [rbp+0h]
  __int32 v1476; // [rsp+100h] [rbp+0h]
  int v1477; // [rsp+100h] [rbp+0h]
  int v1478; // [rsp+100h] [rbp+0h]
  UINT v1479; // [rsp+100h] [rbp+0h]
  const void *v1480; // [rsp+100h] [rbp+0h]
  UINT uAddend; // [rsp+108h] [rbp+8h]
  UINT uAddenda; // [rsp+108h] [rbp+8h]
  UINT uAddendb; // [rsp+108h] [rbp+8h]
  UINT uAddendc; // [rsp+108h] [rbp+8h]
  int *v1485; // [rsp+110h] [rbp+10h]
  WCHAR *v1486; // [rsp+110h] [rbp+10h]
  WARBIRD_DELAY_LOAD *v1487; // [rsp+110h] [rbp+10h]
  ULONGLONG v1488; // [rsp+110h] [rbp+10h]
  ULONGLONG v1489; // [rsp+110h] [rbp+10h]
  WARBIRD_DELAY_LOAD *v1490; // [rsp+110h] [rbp+10h]
  WARBIRD_DELAY_LOAD *v1491; // [rsp+110h] [rbp+10h]
  void *v1492; // [rsp+110h] [rbp+10h]
  ULONGLONG v1493; // [rsp+110h] [rbp+10h]
  UINT dwBytes; // [rsp+118h] [rbp+18h]
  const void *dwBytesa; // [rsp+118h] [rbp+18h]
  SIZE_T dwBytesb; // [rsp+118h] [rbp+18h]
  SIZE_T dwBytesc; // [rsp+118h] [rbp+18h]
  unsigned int *dwBytesd; // [rsp+118h] [rbp+18h]
  int v1499; // [rsp+120h] [rbp+20h]
  int v1500; // [rsp+120h] [rbp+20h]
  char v1501; // [rsp+120h] [rbp+20h]
  int v1502; // [rsp+124h] [rbp+24h]
  unsigned int v1503; // [rsp+124h] [rbp+24h]
  signed int v1504; // [rsp+124h] [rbp+24h]
  int v1505; // [rsp+124h] [rbp+24h]
  UINT v1506; // [rsp+128h] [rbp+28h]
  UINT v1507; // [rsp+128h] [rbp+28h]
  UINT v1508; // [rsp+128h] [rbp+28h]
  SIZE_T v1509; // [rsp+130h] [rbp+30h] BYREF
  void *v1510; // [rsp+138h] [rbp+38h]
  int v1511; // [rsp+140h] [rbp+40h]
  int v1512; // [rsp+144h] [rbp+44h]
  __int32 v1513; // [rsp+148h] [rbp+48h]
  int v1514; // [rsp+150h] [rbp+50h]
  __int32 v1515; // [rsp+154h] [rbp+54h]
  unsigned int v1516; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1517; // [rsp+15Ch] [rbp+5Ch] BYREF
  int Buffer; // [rsp+160h] [rbp+60h] BYREF
  UINT uAugend; // [rsp+164h] [rbp+64h] BYREF
  UINT puResult; // [rsp+168h] [rbp+68h] BYREF
  UINT v1521; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1522; // [rsp+170h] [rbp+70h] BYREF
  UINT v1523; // [rsp+174h] [rbp+74h] BYREF
  UINT v1524; // [rsp+178h] [rbp+78h] BYREF
  UINT v1525; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1526; // [rsp+180h] [rbp+80h] BYREF
  UINT v1527; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1528; // [rsp+190h] [rbp+90h] BYREF
  UINT v1529; // [rsp+194h] [rbp+94h] BYREF
  UINT v1530; // [rsp+198h] [rbp+98h] BYREF
  UINT v1531; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1532; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1533; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1534; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1535; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1536; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1537; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1538; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1539; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1540; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1541; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1542; // [rsp+1C8h] [rbp+C8h] BYREF
  UINT v1543; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1544; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1545; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1546; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1547; // [rsp+1DCh] [rbp+DCh]
  UINT v1548; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1549; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1550; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1551; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1552; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1553; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1554; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v1555; // [rsp+1FCh] [rbp+FCh] BYREF
  unsigned int v1556; // [rsp+200h] [rbp+100h] BYREF
  UINT v1557; // [rsp+204h] [rbp+104h] BYREF
  UINT v1558; // [rsp+208h] [rbp+108h] BYREF
  UINT v1559; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1560; // [rsp+210h] [rbp+110h] BYREF
  UINT v1561; // [rsp+214h] [rbp+114h] BYREF
  UINT v1562; // [rsp+220h] [rbp+120h] BYREF
  UINT v1563; // [rsp+224h] [rbp+124h] BYREF
  UINT v1564; // [rsp+228h] [rbp+128h] BYREF
  UINT v1565; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1566; // [rsp+230h] [rbp+130h] BYREF
  UINT v1567; // [rsp+234h] [rbp+134h] BYREF
  UINT v1568; // [rsp+238h] [rbp+138h] BYREF
  UINT v1569; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1570; // [rsp+240h] [rbp+140h] BYREF
  UINT v1571; // [rsp+244h] [rbp+144h] BYREF
  UINT v1572; // [rsp+248h] [rbp+148h]
  UINT v1573; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1574; // [rsp+250h] [rbp+150h] BYREF
  UINT v1575; // [rsp+254h] [rbp+154h] BYREF
  UINT v1576; // [rsp+258h] [rbp+158h] BYREF
  UINT v1577; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1578; // [rsp+260h] [rbp+160h] BYREF
  unsigned int v1579; // [rsp+264h] [rbp+164h] BYREF
  _DWORD *v1580; // [rsp+268h] [rbp+168h] BYREF
  UINT v1581; // [rsp+270h] [rbp+170h] BYREF
  size_t ullAugend; // [rsp+278h] [rbp+178h] BYREF
  struct IServiceProvider *v1583; // [rsp+280h] [rbp+180h]
  CDesktopPositioner *v1584; // [rsp+288h] [rbp+188h]
  __int128 v1585; // [rsp+290h] [rbp+190h] BYREF
  _QWORD *v1586; // [rsp+2A0h] [rbp+1A0h]
  wchar_t *String1; // [rsp+2A8h] [rbp+1A8h] BYREF
  wchar_t *v1588; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t *v1589; // [rsp+2B8h] [rbp+1B8h] BYREF
  void *v1590[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  size_t pcchLength[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  ULONGLONG k; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1593; // [rsp+2E8h] [rbp+1E8h] BYREF
  ULONGLONG v1594; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1595; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1596; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG jj; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1598; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1599[2]; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1600; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1601; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1602; // [rsp+338h] [rbp+238h] BYREF
  HMODULE phModule; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1604; // [rsp+348h] [rbp+248h] BYREF
  __int64 *v1605; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1606; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1607; // [rsp+360h] [rbp+260h] BYREF
  ULONGLONG v1608; // [rsp+368h] [rbp+268h] BYREF
  ULONGLONG v1609; // [rsp+370h] [rbp+270h] BYREF
  ULONGLONG v1610; // [rsp+378h] [rbp+278h] BYREF
  __int64 v1611; // [rsp+380h] [rbp+280h] BYREF
  ULONGLONG v1612; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1613; // [rsp+390h] [rbp+290h] BYREF
  ULONGLONG v1614; // [rsp+398h] [rbp+298h] BYREF
  ULONGLONG n; // [rsp+3A0h] [rbp+2A0h] BYREF
  void *v1616; // [rsp+3A8h] [rbp+2A8h] BYREF
  void **v1617; // [rsp+3B0h] [rbp+2B0h] BYREF
  void *v1618; // [rsp+3B8h] [rbp+2B8h] BYREF
  WCHAR *v1619; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v1620; // [rsp+3C8h] [rbp+2C8h]
  void **v1621; // [rsp+3D0h] [rbp+2D0h] BYREF
  WARBIRD_DELAY_LOAD *v1622; // [rsp+3D8h] [rbp+2D8h] BYREF
  ULONGLONG v1623[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v1624; // [rsp+400h] [rbp+300h]
  __int64 v1625; // [rsp+408h] [rbp+308h] BYREF
  __int64 v1626; // [rsp+410h] [rbp+310h] BYREF
  __int64 v1627; // [rsp+418h] [rbp+318h] BYREF
  __int64 v1628; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v1629[2]; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1630; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1631; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1632; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1633; // [rsp+450h] [rbp+350h] BYREF
  __int64 v1634[2]; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1635; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1636; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1637; // [rsp+478h] [rbp+378h] BYREF
  HMODULE hModule; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1639; // [rsp+488h] [rbp+388h] BYREF
  ULONGLONG v1640; // [rsp+490h] [rbp+390h] BYREF
  ULONGLONG v1641; // [rsp+498h] [rbp+398h] BYREF
  ULONGLONG v1642; // [rsp+4A0h] [rbp+3A0h] BYREF
  ULONGLONG v1643; // [rsp+4A8h] [rbp+3A8h] BYREF
  ULONGLONG v1644[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1645[2]; // [rsp+4C0h] [rbp+3C0h] BYREF
  void *v1646[2]; // [rsp+4D0h] [rbp+3D0h] BYREF
  _QWORD *v1647; // [rsp+4E0h] [rbp+3E0h] BYREF
  UINT v1648[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  ULONGLONG v1649[2]; // [rsp+4F8h] [rbp+3F8h]
  __int64 v1650; // [rsp+508h] [rbp+408h]
  void *v1651[2]; // [rsp+510h] [rbp+410h] BYREF
  void *v1652[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG v1653[2]; // [rsp+530h] [rbp+430h] BYREF
  void *v1654[2]; // [rsp+540h] [rbp+440h] BYREF
  ULONGLONG v1655[2]; // [rsp+550h] [rbp+450h] BYREF
  UINT *v1656; // [rsp+560h] [rbp+460h] BYREF
  __int128 v1657; // [rsp+568h] [rbp+468h]
  __int128 v1658; // [rsp+578h] [rbp+478h] BYREF
  UINT v1659[4]; // [rsp+588h] [rbp+488h] BYREF
  ULONGLONG v1660[2]; // [rsp+598h] [rbp+498h]
  __int64 v1661; // [rsp+5A8h] [rbp+4A8h]
  ULONGLONG v1662[2]; // [rsp+5B0h] [rbp+4B0h] BYREF
  void *v1663; // [rsp+5C0h] [rbp+4C0h] BYREF
  __int128 v1664; // [rsp+5C8h] [rbp+4C8h] BYREF
  __int128 v1665; // [rsp+5D8h] [rbp+4D8h]
  __int128 v1666; // [rsp+5E8h] [rbp+4E8h] BYREF
  __int128 v1667; // [rsp+5F8h] [rbp+4F8h]
  int v1668; // [rsp+610h] [rbp+510h] BYREF
  _DWORD v1669[5]; // [rsp+614h] [rbp+514h] BYREF
  unsigned __int16 *v1670; // [rsp+628h] [rbp+528h]
  int v1671; // [rsp+680h] [rbp+580h] BYREF
  char v1672[20]; // [rsp+684h] [rbp+584h] BYREF
  SIZE_T v1673; // [rsp+698h] [rbp+598h]
  int v1674; // [rsp+6F0h] [rbp+5F0h] BYREF
  _DWORD v1675[5]; // [rsp+6F4h] [rbp+5F4h] BYREF
  unsigned __int16 *v1676; // [rsp+708h] [rbp+608h]
  int v1677; // [rsp+760h] [rbp+660h] BYREF
  char v1678[20]; // [rsp+764h] [rbp+664h] BYREF
  SIZE_T v1679; // [rsp+778h] [rbp+678h]
  int v1680; // [rsp+7D0h] [rbp+6D0h] BYREF
  _DWORD v1681[5]; // [rsp+7D4h] [rbp+6D4h] BYREF
  unsigned __int16 *v1682; // [rsp+7E8h] [rbp+6E8h]
  int v1683; // [rsp+840h] [rbp+740h] BYREF
  _DWORD v1684[3]; // [rsp+844h] [rbp+744h] BYREF
  __int16 v1685; // [rsp+852h] [rbp+752h]
  __int64 v1686; // [rsp+858h] [rbp+758h]
  int v1687; // [rsp+8B0h] [rbp+7B0h] BYREF
  char v1688[20]; // [rsp+8B4h] [rbp+7B4h] BYREF
  SIZE_T v1689; // [rsp+8C8h] [rbp+7C8h]
  int v1690; // [rsp+920h] [rbp+820h] BYREF
  _DWORD v1691[5]; // [rsp+924h] [rbp+824h] BYREF
  unsigned __int16 *v1692; // [rsp+938h] [rbp+838h]
  int v1693; // [rsp+990h] [rbp+890h] BYREF
  char v1694[20]; // [rsp+994h] [rbp+894h] BYREF
  SIZE_T v1695; // [rsp+9A8h] [rbp+8A8h]
  int v1696; // [rsp+A00h] [rbp+900h] BYREF
  int v1697; // [rsp+A04h] [rbp+904h]
  void *v1698; // [rsp+A08h] [rbp+908h]
  void *v1699; // [rsp+A10h] [rbp+910h]
  void *v1700; // [rsp+A18h] [rbp+918h]
  SIZE_T v1701; // [rsp+A20h] [rbp+920h]
  SIZE_T v1702; // [rsp+A28h] [rbp+928h]
  __int64 v1703; // [rsp+A30h] [rbp+930h]
  int v1704; // [rsp+A38h] [rbp+938h]
  __m128i v1705; // [rsp+A3Ch] [rbp+93Ch] BYREF
  __m128i v1706; // [rsp+A4Ch] [rbp+94Ch] BYREF
  unsigned int v1707; // [rsp+A5Ch] [rbp+95Ch] BYREF
  unsigned int v1708; // [rsp+A60h] [rbp+960h]
  unsigned __int32 v1709; // [rsp+A64h] [rbp+964h]
  unsigned int v1710; // [rsp+A68h] [rbp+968h]
  unsigned __int64 v1711; // [rsp+A70h] [rbp+970h]
  __int64 v1712; // [rsp+A78h] [rbp+978h]
  unsigned __int64 v1713; // [rsp+A80h] [rbp+980h]
  __int64 v1714; // [rsp+A88h] [rbp+988h]
  __int128 v1715; // [rsp+A90h] [rbp+990h] BYREF
  __int128 v1716; // [rsp+AA0h] [rbp+9A0h] BYREF
  __int64 v1717; // [rsp+AB0h] [rbp+9B0h] BYREF
  unsigned __int32 v1718; // [rsp+AB8h] [rbp+9B8h]
  __int32 v1719; // [rsp+ABCh] [rbp+9BCh]
  __int128 v1720; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int128 v1721; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int128 v1722; // [rsp+AE0h] [rbp+9E0h]
  __int128 v1723; // [rsp+AF0h] [rbp+9F0h] BYREF
  _OWORD v1724[2]; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1725; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1726; // [rsp+B30h] [rbp+A30h] BYREF
  __int64 v1727; // [rsp+B40h] [rbp+A40h]
  __int128 v1728; // [rsp+B48h] [rbp+A48h] BYREF
  __int128 v1729; // [rsp+B58h] [rbp+A58h] BYREF
  __int64 v1730; // [rsp+B68h] [rbp+A68h]
  _DWORD v1731[12]; // [rsp+B70h] [rbp+A70h] BYREF
  __int128 v1732; // [rsp+BA0h] [rbp+AA0h] BYREF
  __int128 v1733; // [rsp+BB0h] [rbp+AB0h]
  __int64 v1734; // [rsp+BC0h] [rbp+AC0h]
  int v1735; // [rsp+BC8h] [rbp+AC8h]
  __int128 v1736; // [rsp+BD0h] [rbp+AD0h] BYREF
  __int128 v1737; // [rsp+BE0h] [rbp+AE0h]
  __int64 v1738; // [rsp+BF0h] [rbp+AF0h]
  int v1739; // [rsp+BF8h] [rbp+AF8h]
  __int128 v1740; // [rsp+C00h] [rbp+B00h] BYREF
  __int128 v1741; // [rsp+C10h] [rbp+B10h]
  __int64 v1742; // [rsp+C20h] [rbp+B20h]
  int v1743; // [rsp+C28h] [rbp+B28h]
  __int128 v1744; // [rsp+C30h] [rbp+B30h] BYREF
  __int128 v1745; // [rsp+C40h] [rbp+B40h]
  __int64 v1746; // [rsp+C50h] [rbp+B50h]
  int v1747; // [rsp+C58h] [rbp+B58h]
  _DWORD v1748[6]; // [rsp+C60h] [rbp+B60h] BYREF
  char v1749; // [rsp+C7Ah] [rbp+B7Ah]
  unsigned __int16 v1750[34]; // [rsp+C7Ch] [rbp+B7Ch] BYREF
  _DWORD v1751[6]; // [rsp+CC0h] [rbp+BC0h] BYREF
  char v1752; // [rsp+CDAh] [rbp+BDAh]
  unsigned __int16 v1753[34]; // [rsp+CDCh] [rbp+BDCh] BYREF
  _DWORD v1754[6]; // [rsp+D20h] [rbp+C20h] BYREF
  char v1755; // [rsp+D3Ah] [rbp+C3Ah]
  unsigned __int16 v1756[34]; // [rsp+D3Ch] [rbp+C3Ch] BYREF
  _BYTE v1757[68]; // [rsp+D80h] [rbp+C80h] BYREF
  __int16 v1758; // [rsp+DC4h] [rbp+CC4h]
  unsigned __int16 v1759; // [rsp+E26h] [rbp+D26h]
  __int64 v1760; // [rsp+E2Ch] [rbp+D2Ch]
  _OWORD v1761[3]; // [rsp+E60h] [rbp+D60h] BYREF
  int v1762; // [rsp+E90h] [rbp+D90h] BYREF
  __int128 v1763; // [rsp+E98h] [rbp+D98h]
  __int128 v1764; // [rsp+EA8h] [rbp+DA8h]
  __int128 v1765; // [rsp+EB8h] [rbp+DB8h]
  __int64 v1766; // [rsp+EC8h] [rbp+DC8h]
  __int64 v1767; // [rsp+ED0h] [rbp+DD0h] BYREF
  char v1768[152]; // [rsp+ED8h] [rbp+DD8h] BYREF
  _QWORD v1769[2]; // [rsp+F70h] [rbp+E70h]
  _BYTE v1770[176]; // [rsp+F80h] [rbp+E80h] BYREF
  WCHAR Filename[264]; // [rsp+1030h] [rbp+F30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1288h] [rbp+1188h]

  v3 = a2;
  v1583 = a2;
  v4 = this;
  v1584 = this;
  QueryService = a2->lpVtbl->QueryService;
  v6 = (_QWORD *)((char *)this + 216);
  *(_QWORD *)&v1585 = (char *)this + 216;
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
    v1586 = (_QWORD *)((char *)v4 + 248);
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
LABEL_1660:
      v1194 = (char *)v4 - 48;
      v1195 = (char *)v4 + 120;
      if ( v4 == (CDesktopPositioner *)48 )
      {
        v1195 = 0LL;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)*v13 + 96LL))(*v13, v1195, (__int64)v4 + 352);
      if ( v7 < 0 )
      {
        v8 = 382LL;
        goto LABEL_3;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        v1196 = (char *)v4 + 128;
        if ( v4 == (CDesktopPositioner *)48 )
        {
          v1196 = 0LL;
        }
        v7 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)v4 + 32) + 72LL))(
               *((_QWORD *)v4 + 32),
               v1196,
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
      v1197 = v3->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 36);
      v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1197)(
             v3,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             (char *)v4 + 288);
      if ( v7 < 0 )
      {
        v8 = 390LL;
        goto LABEL_3;
      }
      v1605 = 0LL;
      v1198 = *((_QWORD *)v4 + 36);
      v1199 = *(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v1198 + 24LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v1605);
      v1200 = v1199(v1198, 1LL, &v1605);
      v7 = v1200;
      if ( v1200 >= 0 )
      {
        v1579 = 0;
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v1579) >= 0 )
        {
          v1202 = 0;
          if ( v1579 )
          {
            do
            {
              v1611 = 0LL;
              v1203 = *v6;
              v1204 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*v6 + 40LL);
              wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v1611);
              if ( v1204(v1203, v1202, &v1611) >= 0 )
              {
                v1723 = 0LL;
                v1205 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1611 + 88LL))(v1611, &v1723);
                if ( v1205 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    405LL,
                    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    (const char *)(unsigned int)v1205);
                }
                v1206 = *v1605;
                v1585 = v1723;
                v1207 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64))(v1206 + 56))(
                          v1605,
                          v1611,
                          &v1585,
                          1LL);
                if ( v1207 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    406LL,
                    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    (const char *)(unsigned int)v1207);
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v1611);
              ++v1202;
            }
            while ( v1202 < v1579 );
            v1194 = (char *)v4 - 48;
          }
        }
        v1200 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v1605 + 40))(v1605, *((_DWORD *)v4 + 52) == 0 ? 3 : 0);
        v7 = v1200;
        if ( v1200 >= 0 )
        {
          v1634[0] = 0LL;
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v1634);
          v1209 = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::CopyTo(v6, v1208, (__int64)v1634);
          v7 = v1209;
          if ( v1209 >= 0 )
          {
            v1211 = (char *)v4 + 112;
            if ( !v1194 )
            {
              v1211 = 0LL;
            }
            v1209 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v1634[0] + 24LL))(
                      v1634[0],
                      v1211,
                      (__int64)v4 + 364);
            v7 = v1209;
            if ( v1209 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v1634);
              v7 = 0;
              goto LABEL_1694;
            }
            v1210 = 421LL;
          }
          else
          {
            v1210 = 420LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v1210,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v1209);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v1634);
LABEL_1694:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v1605);
          return (unsigned int)v7;
        }
        v1201 = 416LL;
      }
      else
      {
        v1201 = 393LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v1201,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v1200);
      goto LABEL_1694;
    }
    if ( (unsigned int)CloudPCHelpers::GetCloudPCMode(v21) == 1 )
    {
      *((_DWORD *)v4 + 125) = 1;
      goto LABEL_1658;
    }
    v1513 = 0;
    v22 = 0LL;
    v1769[0] = 0LL;
    v1515 = 0;
    v1509 = 0LL;
    uAddend = 0;
    while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    {
      ;
    }
    v1512 = -1;
    v23 = g_WarbirdSecureFunctionsRefCount;
    if ( !g_WarbirdSecureFunctionsRefCount )
    {
      v1511 = 0;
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
      v30 = (unsigned __int8 *)&unk_1807FB912;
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
      v13 = v1586;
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
        v64 = off_180790010;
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
        v1588 = 0LL;
        v80 = 0;
        LastError = 0;
        if ( NtCurrentPeb()->SessionId )
        {
          v82 = ((__int64 (*)(void))off_180951D40[0])();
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
          v1516 = 0;
          v85 = 0LL;
          v1589 = 0LL;
          for ( i = 0LL; ; i = v1516 )
          {
            v87 = v85;
            if ( !v83 )
            {
              v87 = 0LL;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180951D60[0])(
                   v82,
                   2LL,
                   v87,
                   i,
                   &v1516) )
            {
              v1589 = 0LL;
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
            v85 = (wchar_t *)MemoryAlloc(v1516);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1589);
            if ( !v85 )
            {
              v85 = 0LL;
            }
            v83 = v85;
            v1589 = v85;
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
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1589);
          if ( LastError < 0 )
          {
            goto LABEL_127;
          }
          v89 = off_180951D58[0];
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
          v1517 = 0;
          v94 = 0LL;
          v1590[0] = 0LL;
          LastError = 0;
          for ( j = 0LL; ; j = v1517 )
          {
            v96 = v94;
            if ( !v92 )
            {
              v96 = 0LL;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180951D60[0])(
                   v91,
                   2LL,
                   v96,
                   j,
                   &v1517) )
            {
              v1590[0] = 0LL;
              v1588 = v94;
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
            v94 = (wchar_t *)MemoryAlloc(v1517);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1590);
            if ( !v94 )
            {
              v94 = 0LL;
            }
            v92 = v94;
            v1590[0] = v94;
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
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1590);
          if ( LastError < 0 )
          {
LABEL_127:
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1588);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
            v99 = 0;
            if ( LastError >= 0 )
            {
              v99 = uAddend;
            }
            v1427 = v99;
            v100 = 4LL;
            v101 = LocalAlloc(0x40u, 4uLL);
            SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1509, v101);
            v1510 = (void *)v1509;
            LODWORD(v102) = 0;
            if ( !v1509 )
            {
              v103 = -2147024882;
              v104 = 0;
              goto LABEL_1624;
            }
            *(_OWORD *)v1648 = 0LL;
            LODWORD(v2) = 0;
            *(_OWORD *)v1649 = 0LL;
            ProcessHeap = GetProcessHeap();
            v106 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
            v1375 = v106;
            v1511 = 56;
            if ( v106 )
            {
              *v106 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
              v106[1] = *((_OWORD *)&_ImageBase + 612656);
              v106[2] = *((_OWORD *)&_ImageBase + 612657);
              v106[3] = *((_OWORD *)&_ImageBase + 612658);
              v106[4] = *((_OWORD *)&_ImageBase + 612659);
              v106[5] = *((_OWORD *)&_ImageBase + 612660);
              v106[6] = *((_OWORD *)&_ImageBase + 612661);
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
                v1455 = __rdtsc();
                uAugend = 0;
                puResult = 0;
                v116 = RtlUIntAdd(4u, 4u, &puResult);
                v103 = v116;
                v1502 = v116;
                if ( v116 < 0 )
                {
                  goto LABEL_581;
                }
                v117 = RtlUIntAdd(0, puResult, &uAugend);
                v103 = v117 | 0x10000000;
                v1502 = v117 | 0x10000000;
                v109 = v99;
                if ( v117 < 0 )
                {
                  goto LABEL_416;
                }
                v1521 = 0;
                v103 = RtlUIntAdd(v118, 0xA0u, &v1521);
                v1502 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v119 = RtlUIntAdd(uAugend, v1521, &uAugend);
                v103 = v122 | v119;
                v1502 = v122 | v119;
                if ( (v122 | v119) < 0 )
                {
                  goto LABEL_416;
                }
                v1522 = 0;
                v103 = RtlUIntAdd(v121, v120, &v1522);
                v1502 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v123 = RtlUIntAdd(uAugend, v1522, &uAugend);
                v103 = v125 | v123;
                v1502 = v125 | v123;
                if ( (v125 | v123) < 0 )
                {
                  goto LABEL_416;
                }
                v1523 = 0;
                v103 = RtlUIntAdd(v124, 8u, &v1523);
                v1502 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v126 = RtlUIntAdd(uAugend, v1523, &uAugend);
                v103 = v128 | v126;
                v1502 = v128 | v126;
                if ( (v128 | v126) < 0 )
                {
                  goto LABEL_416;
                }
                pcchLength[0] = 0LL;
                if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v127, pcchLength) < 0 )
                {
                  v103 = -1073741762;
LABEL_415:
                  v1502 = v103;
                  goto LABEL_416;
                }
                ++pcchLength[0];
                v1524 = 0;
                v103 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1524);
                v1502 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v129 = RtlUIntAdd(uAugend, v1524, &uAugend);
                v103 = v129 | 0x10000000;
                v1502 = v129 | 0x10000000;
                if ( v129 < 0 )
                {
                  goto LABEL_416;
                }
                v1525 = 0;
                v103 = RtlUIntAdd(v130, v130, &v1525);
                v1502 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v131 = RtlUIntAdd(uAugend, v1525, &uAugend);
                v103 = v133 | v131;
                v1502 = v133 | v131;
                if ( (v133 | v131) < 0 )
                {
                  goto LABEL_416;
                }
                v1526 = 0;
                v103 = RtlUIntAdd(v132, v132, &v1526);
                v1502 = v103;
                if ( v103 < 0 )
                {
                  goto LABEL_416;
                }
                v134 = RtlUIntAdd(uAugend, v1526, &uAugend);
                v103 = v135 | v134;
                v1502 = v135 | v134;
                if ( (v135 | v134) < 0 )
                {
                  goto LABEL_416;
                }
                v1648[1] = uAugend;
                v136 = uAugend;
                v137 = GetProcessHeap();
                v138 = HeapAlloc(v137, 8u, v136);
                if ( !v138 )
                {
                  v103 = -1073741801;
                  v1502 = -1073741801;
                  goto LABEL_581;
                }
                *(_QWORD *)&v1648[2] = v138;
                v1648[0] = 0;
                LODWORD(v1645[0]) = 0;
                v1644[1] = 0LL;
                pcchLength[1] = (size_t)v138;
                v103 = RtlULongLongAdd((ULONGLONG)v138, 4uLL, v1645);
                v1502 = v103;
                if ( v103 < 0 )
                {
                  v109 = v99;
                  goto LABEL_416;
                }
                if ( (unsigned __int64)(v140 + 2) > *(_QWORD *)&v1648[2] + (unsigned __int64)v1648[1] )
                {
LABEL_173:
                  v103 = -1073741789;
LABEL_174:
                  v109 = v99;
                  goto LABEL_415;
                }
                *v140 = v141;
                *(_DWORD *)v1645[0] = 0;
                v139 = ++v1648[0];
                v142 = 0;
                LODWORD(v1651[0]) = 0;
                v1650 = 0LL;
                if ( !v1375 )
                {
                  goto LABEL_649;
                }
                if ( *(_QWORD *)&v1648[2] )
                {
                  v145 = *(UINT **)&v1648[2];
                  for ( k = *(_QWORD *)&v1648[2]; ; v145 = (UINT *)k )
                  {
                    uAddenda = v142;
                    if ( v142 >= v139 )
                    {
                      break;
                    }
                    v1528 = 0;
                    v103 = RtlUIntAdd(4u, *v145, &v1528);
                    v1502 = v103;
                    if ( v103 < 0 )
                    {
                      goto LABEL_581;
                    }
                    v103 = RtlULongLongAdd(v146, v1528, &k);
                    v1502 = v103;
                    if ( v103 < 0 )
                    {
                      goto LABEL_581;
                    }
                    v142 = uAddenda + 1;
                  }
                  v103 = RtlULongLongAdd((ULONGLONG)v145, 4uLL, (ULONGLONG *)v1651);
                  v1502 = v103;
                  if ( v103 >= 0 )
                  {
                    if ( (unsigned __int64)(v147 + 41) > *(_QWORD *)&v1648[2] + (unsigned __int64)v1648[1] )
                    {
                      goto LABEL_173;
                    }
                    *v147 = 160;
                    if ( v148 )
                    {
                      memcpy_0(v1651[0], v148, 0xA0uLL);
                    }
                    v144 = v1648[0] + 1;
LABEL_182:
                    v1648[0] = v144;
                    v149 = 0;
                    LODWORD(v1652[0]) = 0;
                    v1651[1] = 0LL;
                    v150 = lpModuleNamea;
                    if ( !lpModuleNamea )
                    {
                      goto LABEL_605;
                    }
                    if ( *(_QWORD *)&v1648[2] )
                    {
                      v152 = *(UINT **)&v1648[2];
                      for ( v1599[0] = *(_QWORD *)&v1648[2]; ; v152 = (UINT *)v1599[0] )
                      {
                        v1369 = v149;
                        if ( v149 >= v144 )
                        {
                          break;
                        }
                        v1530 = 0;
                        v103 = RtlUIntAdd(4u, *v152, &v1530);
                        v1502 = v103;
                        if ( v103 < 0 )
                        {
                          goto LABEL_636;
                        }
                        v103 = RtlULongLongAdd(v153, v1530, v1599);
                        v1502 = v103;
                        if ( v103 < 0 )
                        {
                          goto LABEL_636;
                        }
                        v149 = v1369 + 1;
                      }
                      v103 = RtlULongLongAdd((ULONGLONG)v152, 4uLL, (ULONGLONG *)v1652);
                      v1502 = v103;
                      if ( v103 >= 0 )
                      {
                        if ( (unsigned __int64)(v154 + 3) > *(_QWORD *)&v1648[2] + (unsigned __int64)v1648[1] )
                        {
LABEL_634:
                          v103 = -1073741789;
                          goto LABEL_635;
                        }
                        *v154 = 8;
                        if ( v150 )
                        {
                          memcpy_0(v1652[0], v150, 8uLL);
                        }
                        v151 = ++v1648[0];
LABEL_210:
                        LODWORD(v1653[0]) = 0;
                        v1652[1] = 0LL;
                        if ( *(_QWORD *)&v1648[2] )
                        {
                          v157 = *(UINT **)&v1648[2];
                          v1598 = *(_QWORD *)&v1648[2];
                          v158 = 0;
                          while ( v158 < v151 )
                          {
                            v1532 = 0;
                            v103 = RtlUIntAdd(4u, *v157, &v1532);
                            v1502 = v103;
                            if ( v103 < 0 )
                            {
                              goto LABEL_581;
                            }
                            v103 = RtlULongLongAdd(v159, v1532, &v1598);
                            v1502 = v103;
                            if ( v103 < 0 )
                            {
                              goto LABEL_581;
                            }
                            v158 = v160 + 1;
                            v157 = (UINT *)v1598;
                          }
                          v103 = RtlULongLongAdd((ULONGLONG)v157, 4uLL, v1653);
                          v1502 = v103;
                          if ( v103 >= 0 )
                          {
                            if ( (unsigned __int64)(v161 + 3) > *(_QWORD *)&v1648[2] + (unsigned __int64)v1648[1] )
                            {
                              goto LABEL_173;
                            }
                            *v161 = 8;
                            *(_QWORD *)v1653[0] = v1455;
                            ++v1648[0];
LABEL_223:
                            ullAugend = 0LL;
                            if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v155, &ullAugend) < 0 )
                            {
                              v103 = -1073741762;
                              goto LABEL_174;
                            }
                            v103 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                            v1502 = v103;
                            if ( v103 >= 0 )
                            {
                              LODWORD(v1654[0]) = 0;
                              v1653[1] = 0LL;
                              if ( !(2 * (_DWORD)ullAugend) )
                              {
                                v103 = -1073741811;
LABEL_242:
                                v1502 = v103;
                                goto LABEL_243;
                              }
                              if ( !*(_QWORD *)&v1648[2] )
                              {
                                v1533 = 0;
                                v103 = RtlUIntAdd(4u, 2 * ullAugend, &v1533);
                                v1502 = v103;
                                if ( v103 >= 0 )
                                {
                                  v103 = RtlUIntAdd(v1648[1], v1533, &v1648[1]);
                                  v1502 = v103;
                                  v162 = v1648[0];
                                  if ( v103 >= 0 )
                                  {
                                    v162 = v163 + v1648[0];
                                    v1648[0] += v163;
                                    v103 = 0;
                                    v1502 = 0;
                                  }
                                }
                                goto LABEL_243;
                              }
                              v164 = *(UINT **)&v1648[2];
                              v1595 = *(_QWORD *)&v1648[2];
                              for ( m = 0; m < v162; ++m )
                              {
                                v1534 = 0;
                                v103 = RtlUIntAdd(4u, *v164, &v1534);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_243;
                                }
                                v103 = RtlULongLongAdd(v166, v1534, &v1595);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_243;
                                }
                                v164 = (UINT *)v1595;
                              }
                              v103 = RtlULongLongAdd((ULONGLONG)v164, 4uLL, (ULONGLONG *)v1654);
                              v1502 = v103;
                              if ( v103 >= 0 )
                              {
                                if ( (unsigned __int64)v167 + v168 + 4 <= *(_QWORD *)&v1648[2]
                                                                        + (unsigned __int64)v1648[1] )
                                {
                                  *v167 = v168;
                                  memcpy_0(v1654[0], L"Shell-Windowing-ShowMaximized", (unsigned int)v168);
                                  v162 = ++v1648[0];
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
                            LODWORD(v1655[0]) = 0;
                            v1654[1] = 0LL;
                            if ( *(_QWORD *)&v1648[2] )
                            {
                              v175 = *(UINT **)&v1648[2];
                              v1594 = *(_QWORD *)&v1648[2];
                              v176 = 0;
                              while ( v176 < v162 )
                              {
                                v1536 = 0;
                                v103 = RtlUIntAdd(4u, *v175, &v1536);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_416;
                                }
                                v103 = RtlULongLongAdd(v177, v1536, &v1594);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_416;
                                }
                                v176 = v178 + 1;
                                v175 = (UINT *)v1594;
                              }
                              v103 = RtlULongLongAdd((ULONGLONG)v175, 4uLL, v1655);
                              v1502 = v103;
                              if ( v103 < 0 )
                              {
                                goto LABEL_416;
                              }
                              if ( (unsigned __int64)(v179 + 2) > *(_QWORD *)&v1648[2] + (unsigned __int64)v1648[1] )
                              {
                                v103 = -1073741789;
                                goto LABEL_415;
                              }
                              *v179 = v170;
                              *(_DWORD *)v1655[0] = v99;
                              v171 = v1648[0];
                              v169 = 1;
                            }
                            else
                            {
                              v1535 = 0;
                              v103 = RtlUIntAdd(4u, 4u, &v1535);
                              v1502 = v103;
                              if ( v103 < 0 )
                              {
                                goto LABEL_416;
                              }
                              v103 = RtlUIntAdd(v1648[1], v1535, &v1648[1]);
                              v1502 = v103;
                              v171 = v1648[0];
                              if ( v103 < 0 )
                              {
                                goto LABEL_416;
                              }
                            }
                            v172 = v169 + v171;
                            v1648[0] = v172;
                            LODWORD(v1656) = 0;
                            v1655[1] = 0LL;
                            if ( *(_QWORD *)&v1648[2] )
                            {
                              v180 = *(UINT **)&v1648[2];
                              v1623[0] = *(_QWORD *)&v1648[2];
                              v181 = 0;
                              while ( v181 < v172 )
                              {
                                v1538 = 0;
                                v103 = RtlUIntAdd(4u, *v180, &v1538);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v103 = RtlULongLongAdd(v182, v1538, v1623);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v181 = v183 + 1;
                                v180 = (UINT *)v1623[0];
                              }
                              v103 = RtlULongLongAdd((ULONGLONG)v180, 4uLL, (ULONGLONG *)&v1656);
                              v1502 = v103;
                              if ( v103 >= 0 )
                              {
                                if ( (unsigned __int64)(v184 + 2) > *(_QWORD *)&v1648[2] + (unsigned __int64)v1648[1] )
                                {
                                  goto LABEL_173;
                                }
                                *v184 = v174;
                                *v1656 = v174;
                                ++v1648[0];
LABEL_269:
                                v1539 = 0;
                                v103 = RtlUIntAdd(v174, v174, &v1539);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v1540 = v1539;
                                v1541 = 0;
                                v103 = RtlUIntAdd(v185, 8u, &v1541);
                                v1502 = v103;
                                if ( v103 < 0 )
                                {
                                  goto LABEL_581;
                                }
                                v103 = RtlUIntAdd(v186, v1541, &v1540);
                                v1502 = v103;
                                if ( v103 >= 0 )
                                {
                                  v1542 = 0;
                                  v103 = RtlUIntAdd(v187, v187, &v1542);
                                  v1502 = v103;
                                  if ( v103 < 0 )
                                  {
                                    goto LABEL_581;
                                  }
                                  v103 = RtlUIntAdd(v1540, v1542, &v1540);
                                  v1502 = v103;
                                  if ( v103 >= 0 )
                                  {
                                    v1543 = 0;
                                    v103 = RtlUIntAdd(v188, v188, &v1543);
                                    v1502 = v103;
                                    if ( v103 < 0 )
                                    {
                                      goto LABEL_581;
                                    }
                                    v103 = RtlUIntAdd(v1540, v1543, &v1540);
                                    v1502 = v103;
                                    if ( v103 >= 0 )
                                    {
                                      v1544 = 0;
                                      v103 = RtlUIntAdd(v189, v189, &v1544);
                                      v1502 = v103;
                                      if ( v103 < 0 )
                                      {
                                        goto LABEL_581;
                                      }
                                      v103 = RtlUIntAdd(v1540, v1544, &v1540);
                                      v1502 = v103;
                                      if ( v103 >= 0 )
                                      {
                                        v1545 = 0;
                                        v103 = RtlUIntAdd(v190, v190, &v1545);
                                        v1502 = v103;
                                        if ( v103 < 0 )
                                        {
                                          goto LABEL_581;
                                        }
                                        v103 = RtlUIntAdd(v1540, v1545, &v1540);
                                        v1502 = v103;
                                        if ( v103 >= 0 )
                                        {
                                          v1506 = v1540;
                                          v1473 = 0LL;
                                          v1370 = 0;
                                          v1299 = 0LL;
                                          ullAddend = 0LL;
                                          uAddendb = 0;
                                          v1485 = 0LL;
                                          v1389 = 0LL;
                                          v1430 = 0LL;
                                          v1264 = __rdtsc();
                                          v1546 = 8;
                                          v192 = RtlUIntAdd(8u, v1648[1], &v1546);
                                          if ( v192 < 0 )
                                          {
                                            v201 = lpModuleNamea;
LABEL_294:
                                            v103 = v192 | 0x10000000;
                                            v1502 = v103;
                                            if ( v103 < 0 )
                                            {
                                              goto LABEL_387;
                                            }
                                            v203 = v1473;
                                            if ( !v1473 )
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
                                              v1502 = -805306367;
                                              v311 = v1473;
LABEL_389:
                                              v312 = GetProcessHeap();
                                              HeapFree(v312, 0, v311);
LABEL_390:
                                              if ( v1299 )
                                              {
                                                lpMemd = (void *)*((_QWORD *)v1299 + 1);
                                                if ( lpMemd )
                                                {
                                                  v313 = GetProcessHeap();
                                                  HeapFree(v313, 0, lpMemd);
                                                  *((_QWORD *)v1299 + 1) = 0LL;
                                                }
                                                lpMeme = (void *)*((_QWORD *)v1299 + 3);
                                                if ( lpMeme )
                                                {
                                                  v314 = GetProcessHeap();
                                                  HeapFree(v314, 0, lpMeme);
                                                  *((_QWORD *)v1299 + 3) = 0LL;
                                                }
                                                lpMemf = (void *)*((_QWORD *)v1299 + 5);
                                                if ( lpMemf )
                                                {
                                                  v315 = GetProcessHeap();
                                                  HeapFree(v315, 0, lpMemf);
                                                  *((_QWORD *)v1299 + 5) = 0LL;
                                                }
                                                v316 = GetProcessHeap();
                                                HeapFree(v316, 0, v1299);
                                              }
                                              if ( ullAddend )
                                              {
                                                v317 = GetProcessHeap();
                                                HeapFree(v317, 0, ullAddend);
                                              }
                                              if ( v1485 )
                                              {
                                                v318 = GetProcessHeap();
                                                HeapFree(v318, 0, v1485);
                                              }
                                              if ( v1389 )
                                              {
                                                lpMemg = (void *)*((_QWORD *)v1389 + 1);
                                                if ( lpMemg )
                                                {
                                                  v319 = GetProcessHeap();
                                                  HeapFree(v319, 0, lpMemg);
                                                  *((_QWORD *)v1389 + 1) = 0LL;
                                                }
                                                lpMemh = (void *)*((_QWORD *)v1389 + 3);
                                                if ( lpMemh )
                                                {
                                                  v320 = GetProcessHeap();
                                                  HeapFree(v320, 0, lpMemh);
                                                  *((_QWORD *)v1389 + 3) = 0LL;
                                                }
                                                lpMemi = (void *)*((_QWORD *)v1389 + 5);
                                                if ( lpMemi )
                                                {
                                                  v321 = GetProcessHeap();
                                                  HeapFree(v321, 0, lpMemi);
                                                  *((_QWORD *)v1389 + 5) = 0LL;
                                                }
                                                v322 = GetProcessHeap();
                                                HeapFree(v322, 0, v1389);
                                              }
                                              if ( v1430 )
                                              {
                                                v323 = GetProcessHeap();
                                                HeapFree(v323, 0, v1430);
                                              }
                                              v109 = v99;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_416;
                                              }
                                              if ( !LODWORD(v1649[0]) )
                                              {
                                                v103 = -1073425151;
                                                goto LABEL_415;
                                              }
                                              if ( !v1649[1] )
                                              {
                                                v103 = -1073741811;
                                                goto LABEL_415;
                                              }
                                              v1610 = v1649[1];
                                              v103 = RtlULongLongAdd(v1649[1], 4uLL, &v1610);
                                              v1502 = v103;
                                              v440 = 0;
                                              if ( v103 >= 0 )
                                              {
                                                v441 = (int *)v1610;
                                                if ( !v438 )
                                                {
                                                  v441 = 0LL;
                                                }
                                                v1610 = (ULONGLONG)v441;
                                                if ( v438 != (_DWORD)v439 )
                                                {
                                                  goto LABEL_592;
                                                }
                                                v103 = *v441;
                                                v1502 = v103;
                                                if ( v103 == -805306333 )
                                                {
                                                  v1271 = -2147024774;
                                                }
                                                else
                                                {
                                                  v1271 = v103;
                                                  if ( v103 != -2147024774 )
                                                  {
                                                    v109 = v99;
                                                    v1271 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_416;
                                                    }
                                                    v440 = 0;
                                                  }
                                                }
                                                if ( LODWORD(v1649[0]) != 6 )
                                                {
                                                  v103 = -1073425151;
LABEL_580:
                                                  v1502 = v103;
                                                  goto LABEL_581;
                                                }
                                                if ( v1649[1] )
                                                {
                                                  v442 = v1649[1];
                                                  v1596 = v1649[1];
                                                  v443 = 0;
                                                  v444 = v439;
                                                  while ( !v443 )
                                                  {
                                                    v103 = RtlULongLongAdd(v442, v444, &v1596);
                                                    v1502 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_581;
                                                    }
                                                    v103 = RtlULongLongAdd(v1596, v445, &v1596);
                                                    v1502 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_581;
                                                    }
                                                    v443 = v446 + 1;
                                                    v442 = v1596;
                                                  }
                                                  v103 = RtlULongLongAdd(v442, v444, &v1596);
                                                  v1502 = v103;
                                                  if ( v103 < 0 )
                                                  {
                                                    v109 = v99;
                                                    v110 = (WCHAR *)lpModuleNamea;
                                                    v473 = v1375;
                                                    goto LABEL_648;
                                                  }
                                                  v448 = (LPVOID *)v1596;
                                                  if ( !v447 )
                                                  {
                                                    v448 = 0LL;
                                                  }
                                                  v1596 = (ULONGLONG)v448;
                                                  if ( v447 != 8 )
                                                  {
LABEL_592:
                                                    v103 = -1073741789;
                                                    goto LABEL_580;
                                                  }
                                                  lpMemo = *v448;
                                                  if ( !v1649[1] )
                                                  {
                                                    v103 = -1073741811;
                                                    v109 = v99;
                                                    goto LABEL_415;
                                                  }
                                                  v449 = (unsigned int *)v1649[1];
                                                  v1612 = v1649[1];
                                                  v450 = 0;
                                                  while ( v450 < 2 )
                                                  {
                                                    v451 = *v449;
                                                    v103 = RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v1612);
                                                    v1502 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v103 = RtlULongLongAdd(v1612, v451, &v1612);
                                                    v1502 = v103;
                                                    v440 = 0;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v450 = v452 + 1;
                                                    v449 = (unsigned int *)v1612;
                                                  }
                                                  v103 = RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v1612);
                                                  v1502 = v103;
                                                  if ( v103 < 0 )
                                                  {
LABEL_646:
                                                    v1375 = v453;
                                                    goto LABEL_636;
                                                  }
                                                  v455 = (__int32 *)v1612;
                                                  if ( !v454 )
                                                  {
                                                    v455 = 0LL;
                                                  }
                                                  v1612 = (ULONGLONG)v455;
                                                  if ( v454 != 4 )
                                                  {
                                                    goto LABEL_634;
                                                  }
                                                  v1337 = *v455;
                                                  v1375 = v453;
                                                  if ( v1649[1] )
                                                  {
                                                    v456 = (unsigned int *)v1649[1];
                                                    v1613 = v1649[1];
                                                    v457 = 0;
                                                    while ( v457 < 3 )
                                                    {
                                                      v458 = *v456;
                                                      v103 = RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v1613);
                                                      v1502 = v103;
                                                      if ( v103 < 0 )
                                                      {
                                                        goto LABEL_636;
                                                      }
                                                      v103 = RtlULongLongAdd(v1613, v458, &v1613);
                                                      v1502 = v103;
                                                      v440 = 0;
                                                      if ( v103 < 0 )
                                                      {
                                                        goto LABEL_636;
                                                      }
                                                      v457 = v459 + 1;
                                                      v456 = (unsigned int *)v1613;
                                                    }
                                                    v1348 = *v456;
                                                    v103 = RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v1613);
                                                    v1502 = v103;
                                                    if ( v103 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v461 = v1613;
                                                    if ( !v460 )
                                                    {
                                                      v461 = 0LL;
                                                    }
                                                    v1613 = v461;
                                                    if ( v1649[1] )
                                                    {
                                                      v462 = (unsigned int *)v1649[1];
                                                      v1614 = v1649[1];
                                                      v463 = 0;
                                                      while ( v463 < 4 )
                                                      {
                                                        v464 = *v462;
                                                        v103 = RtlULongLongAdd((ULONGLONG)v462, 4uLL, &v1614);
                                                        v1502 = v103;
                                                        if ( v103 < 0 )
                                                        {
                                                          goto LABEL_636;
                                                        }
                                                        v103 = RtlULongLongAdd(v1614, v464, &v1614);
                                                        v1502 = v103;
                                                        v440 = 0;
                                                        if ( v103 < 0 )
                                                        {
                                                          goto LABEL_636;
                                                        }
                                                        v463 = v465 + 1;
                                                        v462 = (unsigned int *)v1614;
                                                      }
                                                      v103 = RtlULongLongAdd((ULONGLONG)v462, 4uLL, &v1614);
                                                      v1502 = v103;
                                                      if ( v103 < 0 )
                                                      {
                                                        goto LABEL_646;
                                                      }
                                                      v467 = (unsigned int *)v1614;
                                                      if ( !v466 )
                                                      {
                                                        v467 = 0LL;
                                                      }
                                                      v1614 = (ULONGLONG)v467;
                                                      if ( v466 != 4 )
                                                      {
                                                        goto LABEL_634;
                                                      }
                                                      v1447 = *v467;
                                                      v1375 = v453;
                                                      if ( v1649[1] )
                                                      {
                                                        v468 = (int *)v1649[1];
                                                        for ( n = v1649[1]; ; v468 = (int *)n )
                                                        {
                                                          v1293 = (size_t)v453;
                                                          Srcd = (WCHAR *)v150;
                                                          if ( v440 >= 5 )
                                                          {
                                                            break;
                                                          }
                                                          v103 = RtlULongLongAdd((ULONGLONG)v468, 4uLL, &n);
                                                          v1502 = v103;
                                                          if ( v103 < 0 )
                                                          {
                                                            goto LABEL_636;
                                                          }
                                                          v103 = RtlULongLongAdd(n, v469, &n);
                                                          v1502 = v103;
                                                          if ( v103 < 0 )
                                                          {
                                                            goto LABEL_636;
                                                          }
                                                          ++v440;
                                                        }
                                                        v1405 = *v468;
                                                        v470 = RtlULongLongAdd((ULONGLONG)v468, 4uLL, &n);
                                                        v103 = v470;
                                                        v1502 = v470;
                                                        if ( v470 >= 0 )
                                                        {
                                                          v472 = (UINT *)n;
                                                          if ( !v1405 )
                                                          {
                                                            v472 = 0LL;
                                                          }
                                                          n = (ULONGLONG)v472;
                                                          if ( v1405 != 4 )
                                                          {
                                                            goto LABEL_634;
                                                          }
                                                          v109 = *v472;
                                                          if ( (LPVOID)v1455 != lpMemo )
                                                          {
                                                            v103 = -1073425151;
                                                            v109 = v99;
LABEL_639:
                                                            v1502 = v103;
                                                            v110 = (WCHAR *)v150;
                                                            v1375 = v471;
                                                            goto LABEL_136;
                                                          }
                                                          v1515 = v1337;
                                                          if ( v1447 > 4 || v1348 > 4 )
                                                          {
                                                            v103 = -2147024774;
                                                            goto LABEL_639;
                                                          }
                                                          memcpy_0(v1510, (const void *)v1613, v1348);
                                                          v110 = Srcd;
                                                          v473 = (void *)v1293;
                                                          v1375 = (void *)v1293;
                                                          if ( !v1271 )
                                                          {
LABEL_136:
                                                            *(_QWORD *)v1648 = 0LL;
                                                            lpMem = *(void **)&v1648[2];
                                                            v102 = 0LL;
                                                            if ( *(_QWORD *)&v1648[2] )
                                                            {
                                                              v111 = GetProcessHeap();
                                                              HeapFree(v111, 0, lpMem);
                                                              v102 = 0LL;
                                                              *(_QWORD *)&v1648[2] = 0LL;
                                                            }
                                                            v1649[0] = 0LL;
                                                            lpMema = (void *)v1649[1];
                                                            if ( v1649[1] )
                                                            {
                                                              v112 = GetProcessHeap();
                                                              HeapFree(v112, 0, lpMema);
                                                              v102 = 0LL;
                                                              v1649[1] = 0LL;
                                                            }
                                                            if ( v1375 )
                                                            {
                                                              v113 = GetProcessHeap();
                                                              HeapFree(v113, 0, v1375);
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
                                                              v104 = v1513;
                                                              goto LABEL_1623;
                                                            }
                                                            if ( !v109 )
                                                            {
LABEL_1621:
                                                              v104 = v1515;
                                                              v22 = (int *)v1510;
                                                              v1509 = v102;
LABEL_1623:
                                                              v100 = 4LL;
LABEL_1624:
                                                              while ( _InterlockedCompareExchange(
                                                                        &g_WarbirdSecureFunctionsLock,
                                                                        1,
                                                                        0) )
                                                              {
                                                                ;
                                                              }
                                                              v1184 = g_WarbirdSecureFunctionsRefCount;
                                                              if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                              {
                                                                --g_WarbirdSecureFunctionsRefCount;
                                                                if ( v1184 == 1 )
                                                                {
                                                                  v1185 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                  do
                                                                  {
                                                                    if ( *v1185 )
                                                                    {
                                                                      FreeLibrary(*v1185);
                                                                    }
                                                                    v1185 += 3;
                                                                    --v100;
                                                                  }
                                                                  while ( v100 );
                                                                  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                  v1186 = 2LL;
                                                                  v1187 = &WARBIRD::g_FuncAddress;
                                                                  v1188 = off_180790010;
                                                                  do
                                                                  {
                                                                    *(_OWORD *)v1187 = *(_OWORD *)v1188;
                                                                    *((_OWORD *)v1187 + 1) = *((_OWORD *)v1188 + 1);
                                                                    *((_OWORD *)v1187 + 2) = *((_OWORD *)v1188 + 2);
                                                                    *((_OWORD *)v1187 + 3) = *((_OWORD *)v1188 + 3);
                                                                    *((_OWORD *)v1187 + 4) = *((_OWORD *)v1188 + 4);
                                                                    *((_OWORD *)v1187 + 5) = *((_OWORD *)v1188 + 5);
                                                                    *((_OWORD *)v1187 + 6) = *((_OWORD *)v1188 + 6);
                                                                    v1187 += 16;
                                                                    *((_OWORD *)v1187 - 1) = *((_OWORD *)v1188 + 7);
                                                                    v1188 += 16;
                                                                    --v1186;
                                                                  }
                                                                  while ( v1186 );
                                                                  *(_OWORD *)v1187 = *(_OWORD *)v1188;
                                                                  *((_OWORD *)v1187 + 1) = *((_OWORD *)v1188 + 1);
                                                                  *((_OWORD *)v1187 + 2) = *((_OWORD *)v1188 + 2);
                                                                  *((_OWORD *)v1187 + 3) = *((_OWORD *)v1188 + 3);
                                                                  *((_OWORD *)v1187 + 4) = *((_OWORD *)v1188 + 4);
                                                                  v2 = *((_OWORD *)v1188 + 5);
                                                                  *((_OWORD *)v1187 + 5) = v2;
                                                                  *((_OWORD *)v1187 + 6) = *((_OWORD *)v1188 + 6);
                                                                  LODWORD(v102) = 0;
                                                                }
                                                              }
                                                              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, v102);
                                                              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1509);
                                                              if ( v103 >= 0 )
                                                              {
                                                                if ( v104 == 4 )
                                                                {
                                                                  v1191 = *v22;
                                                                  v1190 = 0;
LABEL_1648:
                                                                  if ( v22 )
                                                                  {
                                                                    LocalFree(v22);
                                                                  }
                                                                  if ( v1190 >= 0 && v1191 )
                                                                  {
                                                                    v4 = v1584;
                                                                    *((_DWORD *)v1584 + 125) = 2;
                                                                  }
                                                                  else
                                                                  {
                                                                    IsScreenSizeRequirementMet = Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
                                                                                                   v1189,
                                                                                                   *(float *)&v2);
                                                                    v4 = v1584;
                                                                    if ( !IsScreenSizeRequirementMet )
                                                                    {
                                                                      v6 = (_QWORD *)v1585;
                                                                      goto LABEL_1657;
                                                                    }
                                                                    *((_DWORD *)v1584 + 125) = 3;
                                                                  }
                                                                  v6 = (_QWORD *)((char *)v4 + 216);
LABEL_1657:
                                                                  v3 = v1583;
LABEL_1658:
                                                                  v1193 = v3->lpVtbl->QueryService;
                                                                  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v4 + 39);
                                                                  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1193)(
                                                                         v3,
                                                                         &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                                                         &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                                                         (char *)v4 + 312);
                                                                  if ( v7 < 0 )
                                                                  {
                                                                    v8 = 379LL;
                                                                    goto LABEL_3;
                                                                  }
                                                                  goto LABEL_1660;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                switch ( v103 )
                                                                {
                                                                  case -805306316:
                                                                    v1514 = -1073418222;
LABEL_1645:
                                                                    v1190 = v1514;
                                                                    goto LABEL_1643;
                                                                  case -805306139:
                                                                  case -1073425151:
                                                                    v1514 = -1073418201;
                                                                    goto LABEL_1645;
                                                                  case -805306306:
                                                                    v1514 = -1073418200;
                                                                    goto LABEL_1645;
                                                                }
                                                                v1514 = v103;
                                                                if ( v103 != -2147024774 )
                                                                {
                                                                  goto LABEL_1645;
                                                                }
                                                              }
                                                              v1190 = -1073418210;
LABEL_1643:
                                                              v1191 = 0;
                                                              goto LABEL_1648;
                                                            }
                                                            v1616 = 0LL;
                                                            g_WarbirdNotificationInformation = v109;
                                                            ModuleFileNameW = GetModuleFileNameW(
                                                                                (HMODULE)&_ImageBase,
                                                                                Filename,
                                                                                0x104u);
                                                            if ( !ModuleFileNameW
                                                              || ModuleFileNameW == 260 && GetLastError() == 122 )
                                                            {
LABEL_1266:
                                                              SH<void *,SH_HANDLE>::Reset(&v1616);
                                                              v901 = 0LL;
                                                              *(_OWORD *)v1659 = 0LL;
                                                              LODWORD(v2) = 0;
                                                              *(_OWORD *)v1660 = 0LL;
                                                              v902 = GetProcessHeap();
                                                              v903 = HeapAlloc(v902, 8u, 0xA0uLL);
                                                              v102 = 0LL;
                                                              if ( !v903 )
                                                              {
                                                                v903 = 0LL;
                                                                goto LABEL_1613;
                                                              }
                                                              *v903 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                              v903[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                              v903[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                              v903[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                              v903[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                              v903[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                              v903[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                              v903[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                              v903[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                              v2 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                              v903[9] = v2;
                                                              v904 = GetProcessHeap();
                                                              v905 = HeapAlloc(v904, 8u, 8uLL);
                                                              v901 = v905;
                                                              v102 = 0LL;
                                                              if ( !v905 )
                                                              {
                                                                v901 = 0LL;
                                                                goto LABEL_1613;
                                                              }
                                                              *v905 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                              Srcg = (void *)__rdtsc();
                                                              v1557 = 0;
                                                              v1558 = 0;
                                                              if ( RtlUIntAdd(4u, 4u, &v1558) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              if ( RtlUIntAdd(0, v1558, &v1557) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              v1559 = v102;
                                                              if ( RtlUIntAdd(v906, 0xA0u, &v1559) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              if ( RtlUIntAdd(v1557, v1559, &v1557) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              v1560 = v102;
                                                              if ( RtlUIntAdd(v908, v907, &v1560) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              if ( RtlUIntAdd(v1557, v1560, &v1557) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              v1561 = v102;
                                                              if ( RtlUIntAdd(v910, v909, &v1561) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              if ( RtlUIntAdd(v1557, v1561, &v1557) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              v1659[1] = v1557;
                                                              v911 = v1557;
                                                              v912 = GetProcessHeap();
                                                              v913 = HeapAlloc(v912, 8u, v911);
                                                              v102 = 0LL;
                                                              if ( !v913 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              *(_QWORD *)&v1659[2] = v913;
                                                              v1659[0] = 0;
                                                              LODWORD(v1662[0]) = 0;
                                                              v1661 = 0LL;
                                                              v1629[1] = v913;
                                                              v1296 = (size_t)v901;
                                                              lpMemp = v903;
                                                              if ( RtlULongLongAdd((ULONGLONG)v913, 4uLL, v1662) < 0
                                                                || (unsigned __int64)(v914 + 2) > *(_QWORD *)&v1659[2]
                                                                                                + (unsigned __int64)v1659[1] )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              *v914 = v915;
                                                              *(_DWORD *)v1662[0] = v915;
                                                              v916 = ++v1659[0];
                                                              LODWORD(v1663) = 0;
                                                              v1662[1] = 0LL;
                                                              if ( *(_QWORD *)&v1659[2] != v102 )
                                                              {
                                                                v918 = *(UINT **)&v1659[2];
                                                                v1630 = *(_QWORD *)&v1659[2];
                                                                while ( (unsigned int)v102 < v916 )
                                                                {
                                                                  v1563 = 0;
                                                                  if ( RtlUIntAdd(4u, *v918, &v1563) < 0
                                                                    || RtlULongLongAdd(v919, v1563, &v1630) < 0 )
                                                                  {
LABEL_1612:
                                                                    v102 = 0LL;
                                                                    goto LABEL_1613;
                                                                  }
                                                                  LODWORD(v102) = v920 + 1;
                                                                  v918 = (UINT *)v1630;
                                                                }
                                                                v921 = RtlULongLongAdd(
                                                                         (ULONGLONG)v918,
                                                                         4uLL,
                                                                         (ULONGLONG *)&v1663);
                                                                v102 = 0LL;
                                                                if ( v921 >= 0
                                                                  && (unsigned __int64)(v922 + 41) <= *(_QWORD *)&v1659[2] + (unsigned __int64)v1659[1] )
                                                                {
                                                                  *v922 = 160;
                                                                  memcpy_0(v1663, v903, 0xA0uLL);
                                                                  v102 = 0LL;
                                                                  v917 = 4;
                                                                  goto LABEL_1294;
                                                                }
                                                                goto LABEL_1613;
                                                              }
                                                              v1562 = v102;
                                                              if ( RtlUIntAdd(v915, 0xA0u, &v1562) < 0
                                                                || RtlUIntAdd(v1659[1], v1562, &v1659[1]) < 0 )
                                                              {
LABEL_1613:
                                                                *(_QWORD *)v1659 = 0LL;
                                                                v1178 = *(void **)&v1659[2];
                                                                if ( *(_QWORD *)&v1659[2] )
                                                                {
                                                                  v1179 = GetProcessHeap();
                                                                  HeapFree(v1179, 0, v1178);
                                                                  v102 = 0LL;
                                                                  *(_QWORD *)&v1659[2] = 0LL;
                                                                }
                                                                v1660[0] = 0LL;
                                                                v1180 = (void *)v1660[1];
                                                                if ( v1660[1] )
                                                                {
                                                                  v1181 = GetProcessHeap();
                                                                  HeapFree(v1181, 0, v1180);
                                                                  v102 = 0LL;
                                                                  v1660[1] = 0LL;
                                                                }
                                                                if ( v903 )
                                                                {
                                                                  v1182 = GetProcessHeap();
                                                                  HeapFree(v1182, 0, v903);
                                                                  v102 = 0LL;
                                                                }
                                                                if ( v901 )
                                                                {
                                                                  v1183 = GetProcessHeap();
                                                                  HeapFree(v1183, 0, v901);
                                                                  v102 = 0LL;
                                                                }
                                                                goto LABEL_1621;
                                                              }
LABEL_1294:
                                                              v923 = ++v1659[0];
                                                              LODWORD(v1646[0]) = 0;
                                                              v1645[1] = 0LL;
                                                              if ( !v901 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              if ( *(_QWORD *)&v1659[2] == v102 )
                                                              {
                                                                v1564 = v102;
                                                                if ( RtlUIntAdd(v917, 8u, &v1564) < 0
                                                                  || RtlUIntAdd(v1659[1], v1564, &v1659[1]) < 0 )
                                                                {
                                                                  goto LABEL_1613;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v925 = *(UINT **)&v1659[2];
                                                                v1631 = *(_QWORD *)&v1659[2];
                                                                while ( (unsigned int)v102 < v923 )
                                                                {
                                                                  v1565 = 0;
                                                                  if ( RtlUIntAdd(4u, *v925, &v1565) < 0
                                                                    || RtlULongLongAdd(v926, v1565, &v1631) < 0 )
                                                                  {
                                                                    goto LABEL_1612;
                                                                  }
                                                                  LODWORD(v102) = v927 + 1;
                                                                  v925 = (UINT *)v1631;
                                                                }
                                                                v928 = RtlULongLongAdd(
                                                                         (ULONGLONG)v925,
                                                                         4uLL,
                                                                         (ULONGLONG *)v1646);
                                                                v102 = 0LL;
                                                                if ( v928 < 0
                                                                  || (unsigned __int64)v930 + v929 + 4 > *(_QWORD *)&v1659[2] + (unsigned __int64)v1659[1] )
                                                                {
                                                                  goto LABEL_1613;
                                                                }
                                                                *v930 = v929;
                                                                memcpy_0(v1646[0], v901, v929);
                                                                v102 = 0LL;
                                                                v924 = 4;
                                                              }
                                                              v931 = ++v1659[0];
                                                              LODWORD(v1647) = 0;
                                                              v1646[1] = 0LL;
                                                              if ( *(_QWORD *)&v1659[2] == v102 )
                                                              {
                                                                v1566 = v102;
                                                                if ( RtlUIntAdd(v924, 8u, &v1566) < 0
                                                                  || RtlUIntAdd(v1659[1], v1566, &v1659[1]) < 0 )
                                                                {
                                                                  goto LABEL_1613;
                                                                }
                                                                v1659[0] += v932;
                                                              }
                                                              else
                                                              {
                                                                v934 = *(UINT **)&v1659[2];
                                                                v1632 = *(_QWORD *)&v1659[2];
                                                                v935 = v102;
                                                                while ( v935 < v931 )
                                                                {
                                                                  v1567 = v102;
                                                                  if ( RtlUIntAdd(4u, *v934, &v1567) < 0
                                                                    || RtlULongLongAdd(v936, v1567, &v1632) < 0 )
                                                                  {
                                                                    goto LABEL_1613;
                                                                  }
                                                                  v935 = v937 + 1;
                                                                  v934 = (UINT *)v1632;
                                                                }
                                                                if ( RtlULongLongAdd(
                                                                       (ULONGLONG)v934,
                                                                       4uLL,
                                                                       (ULONGLONG *)&v1647) < 0
                                                                  || (unsigned __int64)(v938 + 3) > *(_QWORD *)&v1659[2] + (unsigned __int64)v1659[1] )
                                                                {
                                                                  goto LABEL_1613;
                                                                }
                                                                *v938 = 8;
                                                                *v1647 = Srcg;
                                                                v1659[0] += v933 - 3;
                                                              }
                                                              v1568 = v102;
                                                              if ( RtlUIntAdd(v933, v933, &v1568) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              v940 = v1568;
                                                              v1569 = v1568;
                                                              v1570 = v102;
                                                              if ( RtlUIntAdd(v939, 8u, &v1570) < 0
                                                                || RtlUIntAdd(v940, v1570, &v1569) < 0 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              lpModuleNameh = v1569;
                                                              Srch = (unsigned __int8 *)v102;
                                                              v1382 = v102;
                                                              dwBytesd = (unsigned int *)v102;
                                                              Sizeo = (void *)v102;
                                                              v1443 = (_DWORD *)v102;
                                                              v1401 = (unsigned __int16 *)v102;
                                                              v1492 = 0LL;
                                                              ullAddendh = __rdtsc();
                                                              v1571 = 8;
                                                              v941 = RtlUIntAdd(8u, v1659[1], &v1571);
                                                              if ( v941 < 0 )
                                                              {
LABEL_1332:
                                                                v952 = v941 | 0x10000000;
                                                                if ( v952 < 0 )
                                                                {
LABEL_1406:
                                                                  v1041 = Srch;
                                                                  goto LABEL_1407;
                                                                }
                                                                ullAddendi = (_QWORD *)v102;
                                                                v953 = Srch;
                                                                if ( !Srch )
                                                                {
                                                                  goto LABEL_1613;
                                                                }
                                                                if ( !v942
                                                                  || (v1308 = v942 + 8,
                                                                      v954 = (char *)MemoryAlloc(v942 + 8LL),
                                                                      v1509 = (SIZE_T)v954,
                                                                      v955 = 0,
                                                                      !v954) )
                                                                {
                                                                  v952 = -805306367;
                                                                  v1041 = Srch;
                                                                  goto LABEL_1408;
                                                                }
                                                                v956 = 0;
                                                                v1214 = 0;
                                                                v957 = 0LL;
                                                                if ( v1382 )
                                                                {
                                                                  do
                                                                  {
                                                                    v956 ^= Srch[v957++];
                                                                  }
                                                                  while ( v957 < v1382 );
                                                                  v1214 = v956;
                                                                }
                                                                v1713 = 0xC81ECB17B1B54A58uLL;
                                                                v958 = Srch;
                                                                v1353 = (SIZE_T)v954;
                                                                v959 = -1;
                                                                v1277 = 0;
                                                                v1342 = 0;
                                                                v960 = v1382 & 7;
                                                                if ( (v1382 & 7) != 0 )
                                                                {
                                                                  v1278 = 0;
                                                                  v961 = 0;
                                                                  v962 = v1511;
                                                                  v963 = 0;
                                                                  do
                                                                  {
                                                                    v964 = *v958++;
                                                                    if ( v963 >= 4 )
                                                                    {
                                                                      v965 = (v964 << v962) | v1278;
                                                                      v1278 = v965;
                                                                    }
                                                                    else
                                                                    {
                                                                      v961 |= v964 << (v962 - 32);
                                                                      v965 = v1278;
                                                                    }
                                                                    ++v963;
                                                                    v962 -= 8;
                                                                  }
                                                                  while ( (int)v963 < v960 );
                                                                  v955 = v961 ^ 0xB17A307A;
                                                                  v966 = v965 ^ 0x42F6B18D;
                                                                  v967 = v961 ^ 0xB17A307A;
                                                                  v968 = v965 ^ 0x42F6B18D;
                                                                  v969 = 0;
                                                                  v956 = v1214;
                                                                  v970 = (_BYTE *)v1353;
                                                                  do
                                                                  {
                                                                    v1277 = v965;
                                                                    v1342 = v961;
                                                                    v1354 = (SIZE_T)(v970 + 1);
                                                                    if ( v969 >= 4 )
                                                                    {
                                                                      v968 = (v968 << 8) | HIBYTE(v968);
                                                                      v971 = v968;
                                                                    }
                                                                    else
                                                                    {
                                                                      v967 = (v967 << 8) | HIBYTE(v967);
                                                                      v971 = v967;
                                                                    }
                                                                    *v970 = v971;
                                                                    ++v969;
                                                                    ++v970;
                                                                    v965 = v1277;
                                                                  }
                                                                  while ( v969 < v960 );
                                                                  lpMemp = v903;
                                                                  v1296 = (size_t)v901;
                                                                  v954 = (char *)v1354;
                                                                  v13 = v1586;
                                                                  v103 = v1502;
                                                                  if ( (unsigned int)v960 <= 4 )
                                                                  {
                                                                    v959 = 0;
                                                                    if ( (unsigned int)v960 < 4 )
                                                                    {
                                                                      v955 = v955 >> (8 * (4 - v960)) << (8 * (4 - v960));
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v959 = v966 >> (8 * (8 - v960)) << (8 * (8 - v960));
                                                                  }
                                                                }
                                                                if ( (unsigned __int64)v1382 >> 3 )
                                                                {
                                                                  v972 = HIDWORD(v1713);
                                                                  v1355 = WORD1(v1713);
                                                                  v973 = WORD2(v1713);
                                                                  v1454 = HIWORD(v1713);
                                                                  v974 = v954 + 7;
                                                                  v975 = v958 + 2;
                                                                  v976 = v1342;
                                                                  v977 = v1277;
                                                                  v978 = (unsigned __int64)v1382 >> 3;
                                                                  do
                                                                  {
                                                                    v979 = v975[1] | ((*v975 | ((*(v975 - 1) | (*(v975 - 2) << 8)) << 8)) << 8);
                                                                    v980 = v975[5] | ((v975[4] | ((v975[3] | (v975[2] << 8)) << 8)) << 8);
                                                                    v981 = v980 ^ v959;
                                                                    v982 = v972 ^ (v981 - 19032) ^ v979 ^ v955;
                                                                    v983 = (v1355 * __ROR4__(v972 ^ v982, 15)
                                                                          + __ROR4__(v982, 7)) ^ v981;
                                                                    v984 = (v973 * __ROR4__(v983 - 1313519016, 9)
                                                                          - __ROR4__(v983, 10)) ^ v982;
                                                                    v985 = (v1454 * __ROR4__(v973 ^ v984, 28)
                                                                          + __ROR4__(v984, 27)) ^ v983;
                                                                    v986 = (v972 - (v985 ^ 0xB1B54A58)) ^ v984;
                                                                    v987 = (WORD1(v1713) * (v986 - 19032) - (v986 >> 6)) ^ v985;
                                                                    v988 = (19032 * (v973 ^ __ROR4__(v987, 15))) ^ v986;
                                                                    v989 = (v973 * (HIWORD(v1713) + __ROR4__(~v988, 3))) ^ v987;
                                                                    v990 = (v989 - 19032 - v972) ^ v988;
                                                                    v991 = (WORD1(v1713) * (HIWORD(v1713) ^ v990)) ^ __ROR4__(v990, 10) ^ v989;
                                                                    v992 = (v973 * __ROR4__(v991 ^ 0x4A58, 26)) ^ __ROR4__(v991, 3) ^ v990;
                                                                    v993 = (19032 * (__ROR4__(v992, 15) - HIWORD(v1713))) ^ v991;
                                                                    v994 = (v993 >> 15) ^ (19032
                                                                                         * ((8 * (v993 - v973)) | ((v993 - v973) >> 29))) ^ (v993 >> 1) ^ (19032 * (HIWORD(v1713) ^ v993)) ^ v992;
                                                                    v995 = (WORD1(v1713) * (v994 - v973) - (v994 >> 13)) ^ v993;
                                                                    v996 = (v973 * __ROR4__(-1313519016 - v995, 9)) ^ __ROR4__(v995, 11) ^ v994;
                                                                    v997 = (v996 + 1313519016 - HIWORD(v1713)) ^ v995;
                                                                    v998 = (19032 * (WORD1(v1713) ^ v997)
                                                                          - __ROR4__(v997, 7)) ^ v996;
                                                                    v999 = (WORD1(v1713)
                                                                          * __ROR4__(HIWORD(v1713) ^ v998, 28)
                                                                          - __ROR4__(v998, 16)) ^ v997;
                                                                    v1000 = (v973 * __ROR4__(-1313519016 - v999, 10)
                                                                           + __ROR4__(v999, 4)) ^ v998;
                                                                    v1001 = (__ROR4__(v1000 + 1313519016, 4)
                                                                           * HIWORD(v1713)) ^ __ROR4__(v1000, 9) ^ v999;
                                                                    v1002 = (19032
                                                                           * __ROR4__(v1001 ^ HIDWORD(v1713), 24)
                                                                           - __ROR4__(v1001, 30)) ^ v1000;
                                                                    v1003 = (WORD1(v1713)
                                                                           * __ROR4__(HIDWORD(v1713) - v1002, 11)
                                                                           - __ROR4__(v1002, 12)) ^ v1001;
                                                                    v1004 = (v1003 >> 8) ^ (v973 * (WORD1(v1713) ^ v1003)) ^ v1002;
                                                                    v1005 = HIDWORD(v1713) ^ v1004 ^ 0xB1B54A58 ^ v1003;
                                                                    v955 = v976 ^ v1004;
                                                                    *(v974 - 4) = v955;
                                                                    *v974 = v977 ^ v1005;
                                                                    *(v974 - 5) = BYTE1(v955);
                                                                    *(v974 - 1) = (unsigned __int16)(v977 ^ v1005) >> 8;
                                                                    *(v974 - 6) = (unsigned __int16)(v955 >> 8) >> 8;
                                                                    *(v974 - 2) = (unsigned __int16)((v977 ^ v1005) >> 8) >> 8;
                                                                    *(v974 - 7) = __ROR4__(
                                                                                    (((v955 >> 8) | (v955 << 24)) >> 8) | (((v955 >> 8) | (v955 << 24)) << 24),
                                                                                    8);
                                                                    *(v974 - 3) = __ROR4__(
                                                                                    ((((v977 ^ v1005) >> 8) | ((v977 ^ v1005) << 24)) >> 8) | ((((v977 ^ v1005) >> 8) | ((v977 ^ v1005) << 24)) << 24),
                                                                                    8);
                                                                    v959 = v977 ^ v1005;
                                                                    v976 = v979;
                                                                    v977 = v980;
                                                                    v974 += 8;
                                                                    --v978;
                                                                    v972 = HIDWORD(v1713);
                                                                    v975 += 8;
                                                                  }
                                                                  while ( v978 );
                                                                  v956 = v1214;
                                                                  v13 = v1586;
                                                                  v103 = v1502;
                                                                  v901 = (void *)v1296;
                                                                  v903 = lpMemp;
                                                                  v953 = Srch;
                                                                }
                                                                *(_QWORD *)(v1509 + v1382) = v956;
                                                                v1006 = GetProcessHeap();
                                                                v1007 = (unsigned int *)HeapAlloc(v1006, 8u, 0x30uLL);
                                                                if ( v1007 )
                                                                {
                                                                  *v1007 = v1308;
                                                                  v1008 = GetProcessHeap();
                                                                  v1009 = HeapAlloc(v1008, 8u, v1308);
                                                                  if ( v1009 )
                                                                  {
                                                                    *((_QWORD *)v1007 + 1) = v1009;
                                                                    memcpy_0(v1009, (const void *)v1509, v1308);
                                                                    Srch = v953;
                                                                    lpMemr = v953;
                                                                    v1007[4] = 160;
                                                                    v1010 = GetProcessHeap();
                                                                    v1011 = HeapAlloc(v1010, 8u, 0xA0uLL);
                                                                    if ( v1011 )
                                                                    {
                                                                      *((_QWORD *)v1007 + 3) = v1011;
                                                                      Srch = v953;
                                                                      *v1011 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                                      v1011[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                                      v1011[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                                      v1011[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                                      v1011[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                                      v1011[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                                      v1011[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                                      v1011[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                                      v1011[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                                      v2 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                                      v1011[9] = v2;
                                                                      v1007[8] = 8;
                                                                      v1012 = GetProcessHeap();
                                                                      v1013 = HeapAlloc(v1012, 8u, 8uLL);
                                                                      v1014 = 0;
                                                                      if ( v1013 )
                                                                      {
                                                                        *((_QWORD *)v1007 + 5) = v1013;
                                                                        *v1013 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                                        ullAddendi = 0LL;
                                                                        goto LABEL_1373;
                                                                      }
                                                                      Srch = lpMemr;
                                                                    }
                                                                  }
                                                                  v1014 = -1073741801;
                                                                  lpMems = (void *)*((_QWORD *)v1007 + 1);
                                                                  if ( lpMems )
                                                                  {
                                                                    v1015 = GetProcessHeap();
                                                                    HeapFree(v1015, 0, lpMems);
                                                                    *((_QWORD *)v1007 + 1) = 0LL;
                                                                  }
                                                                  lpMemt = (void *)*((_QWORD *)v1007 + 3);
                                                                  if ( lpMemt )
                                                                  {
                                                                    v1016 = GetProcessHeap();
                                                                    HeapFree(v1016, 0, lpMemt);
                                                                    *((_QWORD *)v1007 + 3) = 0LL;
                                                                  }
                                                                  lpMemu = (void *)*((_QWORD *)v1007 + 5);
                                                                  if ( lpMemu )
                                                                  {
                                                                    v1017 = GetProcessHeap();
                                                                    HeapFree(v1017, 0, lpMemu);
                                                                    *((_QWORD *)v1007 + 5) = 0LL;
                                                                  }
                                                                  v1018 = GetProcessHeap();
                                                                  HeapFree(v1018, 0, v1007);
                                                                }
                                                                else
                                                                {
                                                                  v1014 = -1073741801;
                                                                }
                                                                v1007 = dwBytesd;
LABEL_1373:
                                                                dwBytesd = v1007;
                                                                v1019 = GetProcessHeap();
                                                                HeapFree(v1019, 0, (LPVOID)v1509);
                                                                v1020 = ullAddendi;
                                                                if ( ullAddendi )
                                                                {
                                                                  lpMemv = (void *)ullAddendi[1];
                                                                  if ( lpMemv )
                                                                  {
                                                                    v1021 = GetProcessHeap();
                                                                    HeapFree(v1021, 0, lpMemv);
                                                                    v1020 = ullAddendi;
                                                                    ullAddendi[1] = 0LL;
                                                                  }
                                                                  lpMemw = (void *)v1020[3];
                                                                  if ( lpMemw )
                                                                  {
                                                                    v1022 = GetProcessHeap();
                                                                    HeapFree(v1022, 0, lpMemw);
                                                                    v1020 = ullAddendi;
                                                                    ullAddendi[3] = 0LL;
                                                                  }
                                                                  lpMemx = (void *)v1020[5];
                                                                  if ( lpMemx )
                                                                  {
                                                                    v1023 = GetProcessHeap();
                                                                    HeapFree(v1023, 0, lpMemx);
                                                                    ullAddendi[5] = 0LL;
                                                                  }
                                                                  v1024 = GetProcessHeap();
                                                                  HeapFree(v1024, 0, ullAddendi);
                                                                  dwBytesd = v1007;
                                                                  v1025 = (ULONGLONG)Srch;
                                                                }
                                                                else
                                                                {
                                                                  v1025 = (ULONGLONG)Srch;
                                                                }
                                                                ullAddendj = v1025;
                                                                v952 = v1014 | 0x10000000;
                                                                if ( v952 < 0 )
                                                                {
                                                                  goto LABEL_1405;
                                                                }
                                                                v1572 = 0;
                                                                v1573 = 4;
                                                                v1026 = RtlUIntAdd(4u, *v1007, &v1573);
                                                                if ( v1026 >= 0 )
                                                                {
                                                                  v1026 = RtlUIntAdd(v1573, v1027, &v1573);
                                                                  if ( v1026 >= 0 )
                                                                  {
                                                                    v1026 = RtlUIntAdd(v1573, v1007[4], &v1573);
                                                                    if ( v1026 >= 0 )
                                                                    {
                                                                      v1026 = RtlUIntAdd(v1573, v1028, &v1573);
                                                                      if ( v1026 >= 0 )
                                                                      {
                                                                        v1026 = RtlUIntAdd(v1573, v1007[8], &v1573);
                                                                        if ( v1026 >= 0 )
                                                                        {
                                                                          v1572 = v1573;
                                                                          v1029 = v1573;
                                                                          v1030 = GetProcessHeap();
                                                                          v1031 = HeapAlloc(v1030, 8u, v1029);
                                                                          v1279 = (SIZE_T)v1031;
                                                                          if ( !v1031 )
                                                                          {
                                                                            v952 = -805306345;
                                                                            goto LABEL_1405;
                                                                          }
                                                                          v1635 = (ULONGLONG)v1031;
                                                                          *v1031 = *v1007;
                                                                          v1026 = RtlULongLongAdd(
                                                                                    (ULONGLONG)v1031,
                                                                                    4uLL,
                                                                                    &v1635);
                                                                          v1343 = v1032;
                                                                          if ( v1026 < 0 )
                                                                          {
                                                                            goto LABEL_1398;
                                                                          }
                                                                          memcpy_0(
                                                                            (void *)v1635,
                                                                            *((const void **)v1007 + 1),
                                                                            *v1007);
                                                                          v1026 = RtlULongLongAdd(v1635, *v1007, &v1635);
                                                                          v1032 = (void *)v1279;
                                                                          v1343 = (void *)v1279;
                                                                          if ( v1026 < 0 )
                                                                          {
                                                                            goto LABEL_1398;
                                                                          }
                                                                          v1033 = v1635;
                                                                          *(_DWORD *)v1635 = v1007[4];
                                                                          v1026 = RtlULongLongAdd(v1033, 4uLL, &v1635);
                                                                          v1032 = v1034;
                                                                          v1343 = v1034;
                                                                          if ( v1026 < 0 )
                                                                          {
                                                                            goto LABEL_1398;
                                                                          }
                                                                          memcpy_0(
                                                                            (void *)v1635,
                                                                            *((const void **)v1007 + 3),
                                                                            v1007[4]);
                                                                          v1026 = RtlULongLongAdd(
                                                                                    v1635,
                                                                                    v1007[4],
                                                                                    &v1635);
                                                                          v1032 = (void *)v1279;
                                                                          v1343 = (void *)v1279;
                                                                          if ( v1026 < 0 )
                                                                          {
                                                                            goto LABEL_1398;
                                                                          }
                                                                          v1035 = v1635;
                                                                          *(_DWORD *)v1635 = v1007[8];
                                                                          v1026 = RtlULongLongAdd(v1035, 4uLL, &v1635);
                                                                          v1032 = v1036;
                                                                          v1343 = v1036;
                                                                          if ( v1026 < 0
                                                                            || (memcpy_0(
                                                                                  (void *)v1635,
                                                                                  *((const void **)v1007 + 5),
                                                                                  v1007[8]),
                                                                                v1026 = RtlULongLongAdd(
                                                                                          v1635,
                                                                                          v1007[8],
                                                                                          &v1635),
                                                                                v1032 = (void *)v1279,
                                                                                v1343 = (void *)v1279,
                                                                                v1026 < 0) )
                                                                          {
LABEL_1398:
                                                                            if ( v1032 )
                                                                            {
                                                                              v1037 = GetProcessHeap();
                                                                              HeapFree(v1037, 0, v1343);
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            Sizeo = (void *)v1279;
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                                v952 = v1026 | 0x10000000;
                                                                if ( v952 >= 0 )
                                                                {
                                                                  v1574 = 8;
                                                                  v1038 = RtlUIntAdd(8u, lpModuleNameh, &v1574);
                                                                  v952 = v1038 | 0x10000000;
                                                                  if ( v1038 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v1575 = 0;
                                                                  v1040 = (v1574 + 7) & 0xFFFFFFF8;
                                                                  if ( v1040 < v1574 )
                                                                  {
                                                                    v952 = -1073741675;
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v1575 = (v1574 + 7) & 0xFFFFFFF8;
                                                                  Sizeo = v1039;
                                                                  Srch = (unsigned __int8 *)ullAddendj;
                                                                  dwBytesd = v1007;
                                                                  v952 = RtlUIntAdd(v1040, 8u, &v1575);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  dwBytesd = v1007;
                                                                  Srch = (unsigned __int8 *)ullAddendj;
                                                                  Sizeo = v1066;
                                                                  v1460 = v1067;
                                                                  if ( !*(_QWORD *)&v1659[2] )
                                                                  {
                                                                    goto LABEL_1448;
                                                                  }
                                                                  dwBytesd = v1007;
                                                                  Sizeo = v1066;
                                                                  if ( v1659[0] <= 1 )
                                                                  {
                                                                    goto LABEL_1448;
                                                                  }
                                                                  v1068 = *(UINT **)&v1659[2];
                                                                  v1636 = *(_QWORD *)&v1659[2];
                                                                  v1069 = 0;
                                                                  v1298 = (size_t)v901;
                                                                  lpMemy = v903;
                                                                  Srch = (unsigned __int8 *)ullAddendj;
                                                                  while ( 1 )
                                                                  {
                                                                    lpModuleNamei = *v1068;
                                                                    if ( v1069 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    v952 = RtlULongLongAdd(
                                                                             (ULONGLONG)v1068,
                                                                             4uLL,
                                                                             &v1636);
                                                                    if ( v952 < 0 )
                                                                    {
                                                                      goto LABEL_1406;
                                                                    }
                                                                    v952 = RtlULongLongAdd(v1636, lpModuleNamei, &v1636);
                                                                    if ( v952 < 0 )
                                                                    {
                                                                      goto LABEL_1406;
                                                                    }
                                                                    v1069 = v1070 + 1;
                                                                    v1068 = (UINT *)v1636;
                                                                  }
                                                                  v952 = RtlULongLongAdd((ULONGLONG)v1068, 4uLL, &v1636);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  Sizeo = v1071;
                                                                  if ( !*(_QWORD *)&v1659[2]
                                                                    || (Sizeo = v1071, v1659[0] <= 2) )
                                                                  {
LABEL_1448:
                                                                    v952 = -1073741811;
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v1072 = *(unsigned int **)&v1659[2];
                                                                  v1637 = *(_QWORD *)&v1659[2];
                                                                  v1073 = 0;
                                                                  while ( v1073 < 2 )
                                                                  {
                                                                    v1383 = *v1072;
                                                                    v952 = RtlULongLongAdd(
                                                                             (ULONGLONG)v1072,
                                                                             4uLL,
                                                                             &v1637);
                                                                    if ( v952 < 0 )
                                                                    {
                                                                      goto LABEL_1406;
                                                                    }
                                                                    v952 = RtlULongLongAdd(v1637, v1383, &v1637);
                                                                    if ( v952 < 0 )
                                                                    {
                                                                      goto LABEL_1406;
                                                                    }
                                                                    v1073 = v1074 + 1;
                                                                    v1072 = (unsigned int *)v1637;
                                                                  }
                                                                  v952 = RtlULongLongAdd((ULONGLONG)v1072, 4uLL, &v1637);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  Sizeo = v1075;
                                                                  v1581 = 4;
                                                                  v952 = RtlUIntAdd(4u, v1575, &v1581);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v952 = RtlUIntAdd(v1581, v1076, &v1581);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v952 = RtlUIntAdd(v1581, lpModuleNamei, &v1581);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v952 = RtlUIntAdd(v1581, 4u, &v1581);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v952 = RtlUIntAdd(v1581, v1077, &v1581);
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  Sizeo = v1078;
                                                                  if ( v1581 > 0x400000 )
                                                                  {
                                                                    v952 = -2147418113;
                                                                    goto LABEL_1405;
                                                                  }
                                                                  v1479 = v1581;
                                                                  v1079 = v1581;
                                                                  v1080 = GetProcessHeap();
                                                                  v1081 = HeapAlloc(v1080, 8u, v1079);
                                                                  v1082 = v1443;
                                                                  if ( v1081 )
                                                                  {
                                                                    v1082 = v1081;
                                                                  }
                                                                  v1443 = v1082;
                                                                  v952 = v1081 != 0LL ? 0x10000000 : -805306345;
                                                                  if ( !v1081 )
                                                                  {
                                                                    goto LABEL_1405;
                                                                  }
                                                                  v1664 = 0LL;
                                                                  v1665 = 0LL;
                                                                  hModule = 0LL;
                                                                  if ( !Sizeo || !v1082 )
                                                                  {
                                                                    v952 = -2147024809;
                                                                    goto LABEL_1405;
                                                                  }
                                                                  *(_QWORD *)&v1664 = Sizeo;
                                                                  LODWORD(v1665) = v1460;
                                                                  *((_QWORD *)&v1664 + 1) = v1082;
                                                                  *(_QWORD *)((char *)&v1665 + 4) = v1479;
                                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                                    && (ProcAddress = GetProcAddress(
                                                                                        hModule,
                                                                                        "NtQuerySystemInformation")) != 0LL )
                                                                  {
                                                                    v1085 = ProcAddress(134LL, &v1664);
                                                                    v952 = v1085 | 0x10000000;
                                                                    if ( v1085 >= 0 )
                                                                    {
                                                                      v1086 = DWORD1(v1665);
LABEL_1493:
                                                                      v1576 = 0;
                                                                      v1639 = (ULONGLONG)v1443;
                                                                      if ( v1086 < 4 )
                                                                      {
LABEL_1494:
                                                                        v952 = -805306306;
                                                                        goto LABEL_1405;
                                                                      }
                                                                      lpModuleNamej = *v1443;
                                                                      v1087 = RtlULongLongAdd(
                                                                                (ULONGLONG)v1443,
                                                                                4uLL,
                                                                                &v1639);
                                                                      v102 = 0LL;
                                                                      if ( v1087 >= 0 )
                                                                      {
                                                                        v1087 = RtlUIntAdd(0, 4u, &v1576);
                                                                        if ( v1087 >= 0 )
                                                                        {
                                                                          if ( v1088 - v1576 < (unsigned int)v1089 )
                                                                          {
LABEL_1498:
                                                                            v952 = -805306306;
                                                                            goto LABEL_1406;
                                                                          }
                                                                          v1309 = (const void *)v1639;
                                                                          v1509 = v1089;
                                                                          v1087 = RtlULongLongAdd(v1639, v1089, &v1639);
                                                                          if ( v1087 >= 0 )
                                                                          {
                                                                            v1087 = RtlUIntAdd(v1576, v1090, &v1576);
                                                                            if ( v1087 >= 0 )
                                                                            {
                                                                              if ( v1091 - v1576 < 4 )
                                                                              {
                                                                                goto LABEL_1498;
                                                                              }
                                                                              v1384 = *(_DWORD *)v1639;
                                                                              v1087 = RtlULongLongAdd(
                                                                                        v1639,
                                                                                        4uLL,
                                                                                        &v1639);
                                                                              if ( v1087 >= 0 )
                                                                              {
                                                                                v1087 = RtlUIntAdd(v1576, 4u, &v1576);
                                                                                if ( v1087 >= 0 )
                                                                                {
                                                                                  if ( v1092 - v1576 < (unsigned int)v1093 )
                                                                                  {
                                                                                    goto LABEL_1494;
                                                                                  }
                                                                                  v1480 = (const void *)v1639;
                                                                                  v1280 = v1093;
                                                                                  v1087 = RtlULongLongAdd(
                                                                                            v1639,
                                                                                            (unsigned int)v1093,
                                                                                            &v1639);
                                                                                  if ( v1087 >= 0 )
                                                                                  {
                                                                                    v1087 = RtlUIntAdd(
                                                                                              v1576,
                                                                                              v1094,
                                                                                              &v1576);
                                                                                    if ( v1087 >= 0 )
                                                                                    {
                                                                                      if ( v1095 - v1576 < 4 )
                                                                                      {
                                                                                        goto LABEL_1494;
                                                                                      }
                                                                                      v1461 = *(_DWORD *)v1639;
                                                                                      v1087 = RtlULongLongAdd(
                                                                                                v1639,
                                                                                                4uLL,
                                                                                                &v1639);
                                                                                      if ( v1087 >= 0 )
                                                                                      {
                                                                                        v1087 = RtlUIntAdd(
                                                                                                  v1576,
                                                                                                  4u,
                                                                                                  &v1576);
                                                                                        if ( v1087 >= 0 )
                                                                                        {
                                                                                          if ( v1096 - v1576 < v1097 )
                                                                                          {
                                                                                            goto LABEL_1494;
                                                                                          }
                                                                                          v1087 = RtlUIntAdd(
                                                                                                    v1576,
                                                                                                    v1097,
                                                                                                    &v1576);
                                                                                          if ( v1087 >= 0 )
                                                                                          {
                                                                                            if ( v1098 != v1576
                                                                                              || (unsigned int)(v1099 + v1100 + lpModuleNamej)
                                                                                               + 12LL != v1098 )
                                                                                            {
                                                                                              goto LABEL_1494;
                                                                                            }
                                                                                            v1101 = GetProcessHeap();
                                                                                            v1102 = (unsigned __int16 *)HeapAlloc(v1101, 8u, 0x30uLL);
                                                                                            v1103 = v1102;
                                                                                            v1402 = v1102;
                                                                                            v102 = 0LL;
                                                                                            if ( !v1102 )
                                                                                            {
                                                                                              v1087 = STATUS_NO_MEMORY;
LABEL_1536:
                                                                                              v1115 = 0LL;
                                                                                              v1401 = 0LL;
                                                                                              goto LABEL_1539;
                                                                                            }
                                                                                            v1087 = 0;
                                                                                            if ( v1309 )
                                                                                            {
                                                                                              *(_DWORD *)v1102 = lpModuleNamej;
                                                                                              v1104 = GetProcessHeap();
                                                                                              v1105 = HeapAlloc(v1104, 8u, v1509);
                                                                                              if ( !v1105 )
                                                                                              {
                                                                                                goto LABEL_1525;
                                                                                              }
                                                                                              *((_QWORD *)v1402 + 1) = v1105;
                                                                                              memcpy_0(
                                                                                                v1105,
                                                                                                v1309,
                                                                                                v1509);
                                                                                              v1103 = v1402;
                                                                                              dwBytesd = v1007;
                                                                                              v1298 = (size_t)v901;
                                                                                              lpMemy = v903;
                                                                                              v102 = 0LL;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              *(_DWORD *)v1102 = 0;
                                                                                              *((_QWORD *)v1102 + 1) = 0LL;
                                                                                            }
                                                                                            v1402 = v1103;
                                                                                            if ( !v1480 )
                                                                                            {
                                                                                              *((_DWORD *)v1103 + 4) = 0;
                                                                                              *((_QWORD *)v1103 + 3) = 0LL;
LABEL_1523:
                                                                                              if ( v1639 )
                                                                                              {
                                                                                                *((_DWORD *)v1103 + 8) = v1461;
                                                                                                v1108 = GetProcessHeap();
                                                                                                v1109 = HeapAlloc(v1108, 8u, v1461);
                                                                                                if ( !v1109 )
                                                                                                {
                                                                                                  goto LABEL_1525;
                                                                                                }
                                                                                                *((_QWORD *)v1402 + 5) = v1109;
                                                                                                v1087 = 0;
                                                                                                memcpy_0(
                                                                                                  v1109,
                                                                                                  (const void *)v1639,
                                                                                                  v1461);
                                                                                                v1103 = v1402;
                                                                                                dwBytesd = v1007;
                                                                                                v1298 = (size_t)v901;
                                                                                                lpMemy = v903;
                                                                                                v102 = 0LL;
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                *((_DWORD *)v1103 + 8) = 0;
                                                                                                *((_QWORD *)v1103 + 5) = 0LL;
                                                                                              }
                                                                                              v1115 = v1103;
                                                                                              v1401 = v1103;
                                                                                              goto LABEL_1539;
                                                                                            }
                                                                                            *((_DWORD *)v1103 + 4) = v1384;
                                                                                            v1106 = GetProcessHeap();
                                                                                            v1107 = HeapAlloc(v1106, 8u, v1280);
                                                                                            if ( v1107 )
                                                                                            {
                                                                                              *((_QWORD *)v1402 + 3) = v1107;
                                                                                              v1087 = 0;
                                                                                              memcpy_0(
                                                                                                v1107,
                                                                                                v1480,
                                                                                                v1280);
                                                                                              v1103 = v1402;
                                                                                              dwBytesd = v1007;
                                                                                              v1298 = (size_t)v901;
                                                                                              lpMemy = v903;
                                                                                              v102 = 0LL;
                                                                                              goto LABEL_1523;
                                                                                            }
LABEL_1525:
                                                                                            v1087 = STATUS_NO_MEMORY;
                                                                                            v1110 = v1402;
                                                                                            v1310 = (void *)*((_QWORD *)v1402 + 1);
                                                                                            if ( v1310 )
                                                                                            {
                                                                                              v1111 = GetProcessHeap();
                                                                                              HeapFree(v1111, 0, v1310);
                                                                                              v1110 = v1402;
                                                                                              *((_QWORD *)v1402 + 1) = 0LL;
                                                                                            }
                                                                                            v1311 = (void *)*((_QWORD *)v1110 + 3);
                                                                                            if ( v1311 )
                                                                                            {
                                                                                              v1112 = GetProcessHeap();
                                                                                              HeapFree(v1112, 0, v1311);
                                                                                              v1110 = v1402;
                                                                                              *((_QWORD *)v1402 + 3) = 0LL;
                                                                                            }
                                                                                            v1312 = (void *)*((_QWORD *)v1110 + 5);
                                                                                            if ( v1312 )
                                                                                            {
                                                                                              v1113 = GetProcessHeap();
                                                                                              HeapFree(v1113, 0, v1312);
                                                                                              *((_QWORD *)v1402 + 5) = 0LL;
                                                                                            }
                                                                                            v1114 = GetProcessHeap();
                                                                                            HeapFree(v1114, 0, v1402);
                                                                                            v102 = 0LL;
                                                                                            goto LABEL_1536;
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
                                                                      v1115 = v1401;
LABEL_1539:
                                                                      v952 = v1087 | 0x10000000;
                                                                      if ( v952 < 0 )
                                                                      {
                                                                        goto LABEL_1406;
                                                                      }
                                                                      if ( !v1115
                                                                        || (ullAddendk = *((_QWORD *)v1115 + 1)) == 0
                                                                        || *(_DWORD *)v1115 == (_DWORD)v102 )
                                                                      {
                                                                        v952 = -805306355;
                                                                        goto LABEL_1406;
                                                                      }
                                                                      v1116 = *(_DWORD *)v1115 - 8;
                                                                      v1313 = *(unsigned int *)v1115 - 8LL;
                                                                      v1117 = (char *)MemoryAlloc(v1313);
                                                                      v1118 = v1117;
                                                                      v1493 = (ULONGLONG)v1117;
                                                                      v102 = 0LL;
                                                                      if ( !v1117 )
                                                                      {
LABEL_1572:
                                                                        v952 = -805306367;
                                                                        v1492 = 0LL;
                                                                        goto LABEL_1406;
                                                                      }
                                                                      v1119 = 0;
                                                                      v1714 = 0x7F1137FAB69605ELL;
                                                                      v1120 = (unsigned __int8 *)ullAddendk;
                                                                      v1509 = ullAddendk;
                                                                      v1462 = (SIZE_T)v1117;
                                                                      v858 = (v1116 & 7) == 0;
                                                                      v1121 = v1116 & 7;
                                                                      v1122 = 0;
                                                                      lpModuleNamek = 0;
                                                                      if ( !v858 )
                                                                      {
                                                                        v1512 = 0;
                                                                        if ( v1121 )
                                                                        {
                                                                          v1123 = Srch;
                                                                          v1124 = v1401;
                                                                          do
                                                                          {
                                                                            v1385 = *v1120++;
                                                                            if ( lpModuleNamek >= 4 )
                                                                            {
                                                                              v1512 |= v1385 << v1511;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1122 |= v1385 << (v1511 - 32);
                                                                            }
                                                                            ++lpModuleNamek;
                                                                            v1511 -= 8;
                                                                          }
                                                                          while ( (int)lpModuleNamek < v1121 );
                                                                          lpModuleNamek = v1122;
                                                                          v1509 = (SIZE_T)v1120;
                                                                          v1125 = v1122 ^ 0x92F65A5;
                                                                          v1126 = v1512 ^ 0x699A899C;
                                                                          v1127 = v1125;
                                                                          v1128 = v1512 ^ 0x699A899C;
                                                                          v1386 = 0;
                                                                          v1129 = v1509;
                                                                          v1130 = (_BYTE *)v1462;
                                                                          do
                                                                          {
                                                                            Srch = v1123;
                                                                            if ( v1386 >= 4 )
                                                                            {
                                                                              v1128 = (v1128 << 8) | HIBYTE(v1128);
                                                                              v1131 = v1128;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1127 = (v1127 << 8) | HIBYTE(v1127);
                                                                              v1131 = v1127;
                                                                            }
                                                                            *v1130 = v1131;
                                                                            ++v1386;
                                                                            v1132 = ++v1130;
                                                                            v1123 = Srch;
                                                                          }
                                                                          while ( v1386 < v1121 );
                                                                          v1509 = v1129;
                                                                          dwBytesd = v1007;
                                                                          lpMemy = v903;
                                                                          v1298 = (size_t)v901;
                                                                          v1117 = v1132;
                                                                          v1119 = 0;
                                                                          v13 = v1586;
                                                                          v103 = v1502;
                                                                          v1118 = (_DWORD *)v1493;
                                                                          if ( (unsigned int)v1121 > 4 )
                                                                          {
                                                                            v1122 = v1126 >> (8 * (8 - v1121)) << (8 * (8 - v1121));
                                                                            goto LABEL_1564;
                                                                          }
                                                                          v1122 = 0;
                                                                          if ( (unsigned int)v1121 >= 4 )
                                                                          {
LABEL_1564:
                                                                            if ( v1313 >> 3 )
                                                                            {
                                                                              v1133 = HIDWORD(v1714);
                                                                              v1134 = v1117 + 7;
                                                                              v1135 = (unsigned __int8 *)(v1509 + 2);
                                                                              v1136 = lpModuleNamek;
                                                                              v1137 = v1313 >> 3;
                                                                              v1138 = WORD2(v1714);
                                                                              v1139 = WORD1(v1714);
                                                                              do
                                                                              {
                                                                                v1140 = v1135[1] | ((*v1135 | ((*(v1135 - 1) | (*(v1135 - 2) << 8)) << 8)) << 8);
                                                                                v1141 = v1135[5] | ((v1135[4] | ((v1135[3] | (v1135[2] << 8)) << 8)) << 8);
                                                                                v1142 = v1140 ^ v1125;
                                                                                v1135 += 8;
                                                                                lpModuleNamem = v1133 ^ v1142 ^ 0xAB69605E ^ v1141 ^ v1122;
                                                                                v1143 = (__ROR4__(
                                                                                           lpModuleNamem + 1419157410,
                                                                                           27)
                                                                                       * v1138
                                                                                       + __ROR4__(lpModuleNamem, 22)) ^ v1142;
                                                                                lpModuleNamen = (__ROR4__(
                                                                                                   v1143 + v1133,
                                                                                                   9)
                                                                                               * v1139
                                                                                               - __ROR4__(v1143, 30)) ^ lpModuleNamem;
                                                                                v1144 = (24670 * (lpModuleNamen - v1138)
                                                                                       - (lpModuleNamen >> 13)) ^ v1143;
                                                                                v1145 = (__ROR4__(v1144 ^ v1139, 26)
                                                                                       * HIWORD(v1714)
                                                                                       - __ROR4__(v1144, 30)) ^ lpModuleNamen;
                                                                                v1146 = (v1133 - (v1145 ^ 0xAB69605E)) ^ v1144;
                                                                                lpModuleNameo = (v1139 * (v1146 ^ v1138)) ^ __ROR4__(v1146, 6) ^ v1145;
                                                                                v1147 = (24670
                                                                                       * __ROR4__(
                                                                                           lpModuleNameo + v1133,
                                                                                           15)
                                                                                       + __ROR4__(lpModuleNameo, 30)) ^ v1146;
                                                                                lpModuleNamep = (__ROR4__(
                                                                                                   v1147 + 1419157410,
                                                                                                   14)
                                                                                               * HIWORD(v1714)
                                                                                               - __ROR4__(v1147, 24)) ^ lpModuleNameo;
                                                                                v1148 = (__ROR4__(
                                                                                           lpModuleNamep ^ 0xAB69605E,
                                                                                           12)
                                                                                       * v1138) ^ __ROR4__(
                                                                                                    lpModuleNamep,
                                                                                                    10) ^ v1147;
                                                                                v1149 = (v1148 >> 10) ^ (v1139 * (v1148 ^ HIWORD(v1714))) ^ lpModuleNamep;
                                                                                v1150 = (HIWORD(v1714)
                                                                                       * (__ROR4__(~v1149, 5) + 24670)) ^ v1148;
                                                                                lpModuleNameq = (v1150 - HIWORD(v1714)) ^ 0xAB69605E ^ v1149;
                                                                                v1151 = ((lpModuleNameq >> 2)
                                                                                       + __ROR4__(
                                                                                           lpModuleNameq ^ HIWORD(v1714),
                                                                                           30)
                                                                                       * v1138) ^ v1150;
                                                                                lpModuleNamer = (__ROR4__(
                                                                                                   v1151 - v1133,
                                                                                                   6)
                                                                                               * v1139
                                                                                               + __ROR4__(v1151, 25)) ^ lpModuleNameq;
                                                                                v1152 = (24670 * (lpModuleNamer ^ v1138)
                                                                                       + __ROR4__(lpModuleNamer, 9)) ^ v1151;
                                                                                v1153 = (__ROR4__(v1152 ^ v1139, 27)
                                                                                       * HIWORD(v1714)
                                                                                       + __ROR4__(v1152, 25)) ^ lpModuleNamer;
                                                                                v1154 = v1133 ^ v1153 ^ 0xAB69605E ^ v1152;
                                                                                lpModuleNames = (v1138
                                                                                               * (__ROR4__(v1154, 3)
                                                                                                - v1139)) ^ v1153;
                                                                                v1155 = (24670
                                                                                       * __ROR4__(
                                                                                           lpModuleNames - v1133,
                                                                                           1)
                                                                                       - __ROR4__(lpModuleNames, 6)) ^ v1154;
                                                                                lpModuleNamet = (__ROR4__(
                                                                                                   v1155 - 1419157410,
                                                                                                   29)
                                                                                               * HIWORD(v1714)
                                                                                               + __ROR4__(v1155, 18)) ^ lpModuleNames;
                                                                                v1156 = (__ROR4__(
                                                                                           lpModuleNamet - 1419157410,
                                                                                           17)
                                                                                       * v1138
                                                                                       - __ROR4__(lpModuleNamet, 14)) ^ v1155;
                                                                                lpModuleNameu = (v1156 >> 3) ^ (v1139 * (v1156 ^ 0x605E)) ^ lpModuleNamet;
                                                                                v1387 = (24670
                                                                                       * __ROR4__(
                                                                                           v1133 ^ lpModuleNameu,
                                                                                           28)) ^ __ROR4__(
                                                                                                    lpModuleNameu,
                                                                                                    30) ^ v1136 ^ v1156;
                                                                                lpModuleNamev = v1512 ^ lpModuleNameu;
                                                                                *(v1134 - 4) = v1387;
                                                                                *v1134 = lpModuleNamev;
                                                                                *(v1134 - 5) = BYTE1(v1387);
                                                                                *(v1134 - 1) = BYTE1(lpModuleNamev);
                                                                                *(v1134 - 6) = (unsigned __int16)(v1387 >> 8) >> 8;
                                                                                *(v1134 - 2) = (unsigned __int16)(lpModuleNamev >> 8) >> 8;
                                                                                *(v1134 - 7) = __ROR4__(
                                                                                                 (((v1387 >> 8) | (v1387 << 24)) >> 8) | (((v1387 >> 8) | (v1387 << 24)) << 24),
                                                                                                 8);
                                                                                *(v1134 - 3) = __ROR4__(
                                                                                                 (((lpModuleNamev >> 8) | (lpModuleNamev << 24)) >> 8) | (((lpModuleNamev >> 8) | (lpModuleNamev << 24)) << 24),
                                                                                                 8);
                                                                                v1122 = lpModuleNamev;
                                                                                v1136 = v1140;
                                                                                v1512 = v1141;
                                                                                v1134 += 8;
                                                                                --v1137;
                                                                                v1125 = v1387;
                                                                              }
                                                                              while ( v1137 );
                                                                              v1119 = 0;
                                                                              v13 = v1586;
                                                                              v103 = v1502;
                                                                              v901 = (void *)v1298;
                                                                              v903 = lpMemy;
                                                                              v1007 = dwBytesd;
                                                                              v1124 = v1401;
                                                                              v1118 = (_DWORD *)v1493;
                                                                            }
                                                                            for ( ii = 0LL; ii < v1313; ++ii )
                                                                            {
                                                                              v1119 ^= *((_BYTE *)v1118 + ii);
                                                                            }
                                                                            v1158 = v1007;
                                                                            v1159 = v1124;
                                                                            dwBytesd = v1007;
                                                                            v1401 = v1124;
                                                                            if ( v1119 != *(_QWORD *)(v1313 + ullAddendk) )
                                                                            {
                                                                              MemoryFree(v1118);
                                                                              v102 = 0LL;
                                                                              goto LABEL_1572;
                                                                            }
                                                                            v102 = 0LL;
                                                                            v1577 = 0;
                                                                            v1640 = (ULONGLONG)v1118;
                                                                            if ( (unsigned int)v1313 < 4 )
                                                                            {
                                                                              v1041 = Srch;
                                                                              goto LABEL_1575;
                                                                            }
                                                                            lpModuleNamel = *v1118;
                                                                            v1160 = RtlULongLongAdd(
                                                                                      (ULONGLONG)v1118,
                                                                                      4uLL,
                                                                                      &v1640);
                                                                            v1492 = v1161;
                                                                            v1401 = v1162;
                                                                            dwBytesd = v1007;
                                                                            v1041 = Srch;
                                                                            if ( v1160 >= 0 )
                                                                            {
                                                                              v1160 = RtlUIntAdd(0, 4u, &v1577);
                                                                              v1492 = v1163;
                                                                              v1401 = v1164;
                                                                              dwBytesd = v1158;
                                                                              if ( v1160 >= 0 )
                                                                              {
                                                                                if ( (unsigned int)v1313 - v1577 < 4 )
                                                                                {
LABEL_1608:
                                                                                  dwBytesd = v1158;
                                                                                  v1401 = v1164;
                                                                                  v1492 = v1163;
                                                                                  v1160 = STATUS_DATA_ERROR;
                                                                                  goto LABEL_1609;
                                                                                }
                                                                                v1388 = *(_DWORD *)v1640;
                                                                                v1160 = RtlULongLongAdd(
                                                                                          v1640,
                                                                                          4uLL,
                                                                                          &v1640);
                                                                                v1492 = v1165;
                                                                                v1401 = v1166;
                                                                                dwBytesd = v1158;
                                                                                if ( v1160 >= 0 )
                                                                                {
                                                                                  v1160 = RtlUIntAdd(v1577, 4u, &v1577);
                                                                                  v1492 = v1118;
                                                                                  v1401 = v1159;
                                                                                  dwBytesd = v1158;
                                                                                  v102 = 0LL;
                                                                                  if ( v1160 < 0 )
                                                                                  {
                                                                                    goto LABEL_1610;
                                                                                  }
                                                                                  if ( (unsigned int)v1313 - v1577 < v1388 )
                                                                                  {
LABEL_1575:
                                                                                    dwBytesd = v1158;
                                                                                    v1401 = v1159;
                                                                                    v1492 = v1118;
                                                                                    v1160 = STATUS_DATA_ERROR;
LABEL_1610:
                                                                                    v952 = v1160 | 0x10000000;
LABEL_1407:
                                                                                    if ( !v1041 )
                                                                                    {
LABEL_1409:
                                                                                      if ( dwBytesd )
                                                                                      {
                                                                                        v1043 = (void *)*((_QWORD *)dwBytesd + 1);
                                                                                        if ( v1043 )
                                                                                        {
                                                                                          v1044 = GetProcessHeap();
                                                                                          HeapFree(v1044, 0, v1043);
                                                                                          *((_QWORD *)dwBytesd + 1) = 0LL;
                                                                                        }
                                                                                        v1045 = (void *)*((_QWORD *)dwBytesd + 3);
                                                                                        if ( v1045 )
                                                                                        {
                                                                                          v1046 = GetProcessHeap();
                                                                                          HeapFree(v1046, 0, v1045);
                                                                                          *((_QWORD *)dwBytesd + 3) = 0LL;
                                                                                        }
                                                                                        v1047 = (void *)*((_QWORD *)dwBytesd + 5);
                                                                                        if ( v1047 )
                                                                                        {
                                                                                          v1048 = GetProcessHeap();
                                                                                          HeapFree(v1048, 0, v1047);
                                                                                          *((_QWORD *)dwBytesd + 5) = 0LL;
                                                                                        }
                                                                                        v1049 = GetProcessHeap();
                                                                                        HeapFree(v1049, 0, dwBytesd);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( Sizeo )
                                                                                      {
                                                                                        v1050 = GetProcessHeap();
                                                                                        HeapFree(v1050, 0, Sizeo);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v1443 )
                                                                                      {
                                                                                        v1051 = GetProcessHeap();
                                                                                        HeapFree(v1051, 0, v1443);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v1401 )
                                                                                      {
                                                                                        v1052 = (void *)*((_QWORD *)v1401 + 1);
                                                                                        if ( v1052 )
                                                                                        {
                                                                                          v1053 = GetProcessHeap();
                                                                                          HeapFree(v1053, 0, v1052);
                                                                                          *((_QWORD *)v1401 + 1) = 0LL;
                                                                                        }
                                                                                        v1054 = (void *)*((_QWORD *)v1401 + 3);
                                                                                        if ( v1054 )
                                                                                        {
                                                                                          v1055 = GetProcessHeap();
                                                                                          HeapFree(v1055, 0, v1054);
                                                                                          *((_QWORD *)v1401 + 3) = 0LL;
                                                                                        }
                                                                                        v1056 = (void *)*((_QWORD *)v1401 + 5);
                                                                                        if ( v1056 )
                                                                                        {
                                                                                          v1057 = GetProcessHeap();
                                                                                          HeapFree(v1057, 0, v1056);
                                                                                          *((_QWORD *)v1401 + 5) = 0LL;
                                                                                        }
                                                                                        v1058 = GetProcessHeap();
                                                                                        HeapFree(v1058, 0, v1401);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v1492 )
                                                                                      {
                                                                                        v1059 = GetProcessHeap();
                                                                                        HeapFree(v1059, 0, v1492);
                                                                                        v102 = 0LL;
                                                                                      }
                                                                                      if ( v952 >= 0 )
                                                                                      {
                                                                                        if ( LODWORD(v1660[0]) )
                                                                                        {
                                                                                          v1060 = (_DWORD *)v1660[1];
                                                                                          if ( v1660[1] )
                                                                                          {
                                                                                            v1644[0] = v1660[1];
                                                                                            if ( RtlULongLongAdd(
                                                                                                   v1660[1],
                                                                                                   4uLL,
                                                                                                   v1644) >= 0 )
                                                                                            {
                                                                                              v1063 = (_DWORD *)v1644[0];
                                                                                              if ( *v1060 == (_DWORD)v102 )
                                                                                              {
                                                                                                v1063 = (_DWORD *)v102;
                                                                                              }
                                                                                              v1644[0] = (ULONGLONG)v1063;
                                                                                              if ( *v1060 == (_DWORD)v1062
                                                                                                && *v1063 >= (int)v102
                                                                                                && v1060
                                                                                                && v1061 > 1 )
                                                                                              {
                                                                                                for ( jj = (ULONGLONG)v1060;
                                                                                                      ;
                                                                                                      v1060 = (_DWORD *)jj )
                                                                                                {
                                                                                                  v1064 = RtlULongLongAdd((ULONGLONG)v1060, v1062, &jj);
                                                                                                  if ( v1065 || v1064 < 0 || RtlULongLongAdd(jj, (unsigned int)*v1060, &jj) < 0 )
                                                                                                  {
                                                                                                    break;
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                      goto LABEL_1613;
                                                                                    }
LABEL_1408:
                                                                                    v1042 = GetProcessHeap();
                                                                                    HeapFree(v1042, 0, v1041);
                                                                                    v102 = 0LL;
                                                                                    goto LABEL_1409;
                                                                                  }
                                                                                  v1160 = RtlUIntAdd(
                                                                                            v1577,
                                                                                            v1388,
                                                                                            &v1577);
                                                                                  v1492 = v1163;
                                                                                  v1401 = v1164;
                                                                                  dwBytesd = v1158;
                                                                                  if ( v1160 < 0 )
                                                                                  {
                                                                                    goto LABEL_1610;
                                                                                  }
                                                                                  if ( (unsigned __int64)v1163
                                                                                     + (unsigned int)v1313 >= v1388 + v1640
                                                                                    && (unsigned __int64)v1163
                                                                                     + (unsigned int)v1313
                                                                                     - v1640
                                                                                     - v1388 < 8 )
                                                                                  {
                                                                                    v102 = 0LL;
                                                                                    v1314 = 0LL;
                                                                                    v1641 = 0LL;
                                                                                    v1642 = 0LL;
                                                                                    v1643 = 0LL;
                                                                                    v1160 = 0;
                                                                                    v1463 = 0;
                                                                                    v1492 = v1163;
                                                                                    v1401 = v1164;
                                                                                    dwBytesd = v1158;
                                                                                    if ( v1640 )
                                                                                    {
                                                                                      v1281 = v1640;
                                                                                      v1160 = RtlULongLongAdd(
                                                                                                v1640,
                                                                                                v1388,
                                                                                                &v1641);
                                                                                      v1492 = v1167;
                                                                                      v1401 = v1168;
                                                                                      dwBytesd = v1158;
                                                                                      if ( v1160 < 0 )
                                                                                      {
                                                                                        goto LABEL_1610;
                                                                                      }
                                                                                      v1492 = v1167;
                                                                                      v1401 = v1168;
                                                                                      dwBytesd = v1158;
                                                                                      v1169 = v1641;
                                                                                      v1170 = v1281;
                                                                                      v1171 = (unsigned int)(v102 + 4);
                                                                                      while ( v1170 < v1169 )
                                                                                      {
                                                                                        v1160 = RtlULongLongAdd(
                                                                                                  v1170,
                                                                                                  v1171,
                                                                                                  &v1642);
                                                                                        if ( v1160 < 0 )
                                                                                        {
                                                                                          goto LABEL_1605;
                                                                                        }
                                                                                        if ( v1642 > v1173 )
                                                                                        {
                                                                                          goto LABEL_1595;
                                                                                        }
                                                                                        v1578 = v102;
                                                                                        v1160 = RtlUIntAdd(
                                                                                                  v1171,
                                                                                                  *v1172,
                                                                                                  &v1578);
                                                                                        if ( v1160 < 0 )
                                                                                        {
                                                                                          goto LABEL_1610;
                                                                                        }
                                                                                        v1160 = RtlULongLongAdd(
                                                                                                  v1174,
                                                                                                  v1578,
                                                                                                  &v1643);
                                                                                        if ( v1160 < 0 )
                                                                                        {
                                                                                          goto LABEL_1605;
                                                                                        }
                                                                                        v1170 = v1643;
                                                                                        if ( v1643 > v1169 )
                                                                                        {
                                                                                          goto LABEL_1595;
                                                                                        }
                                                                                        ++v1463;
                                                                                      }
                                                                                      if ( v1170 != v1169 )
                                                                                      {
LABEL_1595:
                                                                                        v1160 = STATUS_INVALID_PARAMETER;
                                                                                        goto LABEL_1610;
                                                                                      }
                                                                                    }
                                                                                    if ( v1388 == (_DWORD)v102 )
                                                                                    {
                                                                                      v1176 = v1388;
                                                                                      v1177 = 0LL;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v1175 = GetProcessHeap();
                                                                                      v1176 = v1388;
                                                                                      v1177 = HeapAlloc(
                                                                                                v1175,
                                                                                                8u,
                                                                                                v1388);
                                                                                      v1314 = (SIZE_T)v1177;
                                                                                      v102 = 0LL;
                                                                                      if ( !v1177 )
                                                                                      {
                                                                                        v1160 = STATUS_NO_MEMORY;
LABEL_1605:
                                                                                        if ( v1160 >= 0
                                                                                          && lpModuleNamel != LODWORD(v1660[0]) )
                                                                                        {
                                                                                          v1160 = STATUS_DATA_ERROR;
                                                                                        }
                                                                                        goto LABEL_1610;
                                                                                      }
                                                                                      v1160 = 0;
                                                                                    }
                                                                                    if ( v1640 )
                                                                                    {
                                                                                      memcpy_0(
                                                                                        v1177,
                                                                                        (const void *)v1640,
                                                                                        v1176);
                                                                                      v102 = 0LL;
                                                                                    }
                                                                                    v1660[1] = v1314;
                                                                                    v1660[0] = __PAIR64__(v1388, v1463);
                                                                                    goto LABEL_1605;
                                                                                  }
                                                                                  goto LABEL_1608;
                                                                                }
                                                                              }
                                                                            }
LABEL_1609:
                                                                            v102 = 0LL;
                                                                            goto LABEL_1610;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1125 = 154101157;
                                                                          lpModuleNamek = 0;
                                                                          v1512 = 0;
                                                                          v1124 = v1401;
                                                                        }
                                                                        v1125 = v1125 >> (8 * (4 - v1121)) << (8 * (4 - v1121));
                                                                        goto LABEL_1564;
                                                                      }
                                                                      v1125 = 0;
                                                                      v1124 = v1401;
                                                                      goto LABEL_1564;
                                                                    }
                                                                    v102 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1083 = GetLastError();
                                                                    v102 = 0LL;
                                                                    v952 = v1083;
                                                                    if ( v1083 > 0 )
                                                                    {
                                                                      v952 = (unsigned __int16)v1083 | 0x80070000;
                                                                    }
                                                                    if ( v952 >= 0 )
                                                                    {
                                                                      v952 = -2147467259;
                                                                    }
                                                                  }
                                                                  if ( v952 == -805306333 )
                                                                  {
                                                                    v952 = -2147024774;
                                                                    goto LABEL_1406;
                                                                  }
                                                                  if ( v952 < 0 )
                                                                  {
                                                                    goto LABEL_1406;
                                                                  }
                                                                  v1086 = v1479;
                                                                  goto LABEL_1493;
                                                                }
LABEL_1405:
                                                                v102 = 0LL;
                                                                goto LABEL_1406;
                                                              }
                                                              v943 = (v1571 + 7) & 0xFFFFFFF8;
                                                              if ( v943 < v1571 )
                                                              {
                                                                goto LABEL_1613;
                                                              }
                                                              v1571 = (v1571 + 7) & 0xFFFFFFF8;
                                                              v944 = v943;
                                                              v945 = GetProcessHeap();
                                                              v946 = (unsigned __int8 *)HeapAlloc(v945, 8u, v944);
                                                              lpMemq = v946;
                                                              v102 = 0LL;
                                                              if ( v946 )
                                                              {
                                                                v1633 = (ULONGLONG)v946;
                                                                *(_DWORD *)v946 = v1659[0];
                                                                v941 = RtlULongLongAdd((ULONGLONG)v946, 4uLL, &v1633);
                                                                v1297 = v948;
                                                                if ( v941 >= 0 )
                                                                {
                                                                  v949 = v1633;
                                                                  *(_DWORD *)v1633 = v1659[1];
                                                                  v941 = RtlULongLongAdd(v949, v947, &v1633);
                                                                  v1297 = v950;
                                                                  if ( v941 >= 0 )
                                                                  {
                                                                    *(_QWORD *)&v950[v1571 - 8] = ullAddendh;
                                                                    memcpy_0(
                                                                      (void *)v1633,
                                                                      *(const void **)&v1659[2],
                                                                      v1659[1]);
                                                                    Srch = lpMemq;
                                                                    v942 = v1571;
                                                                    v1382 = v1571;
                                                                    v102 = 0LL;
LABEL_1331:
                                                                    v1296 = (size_t)v901;
                                                                    lpMemp = v903;
                                                                    goto LABEL_1332;
                                                                  }
                                                                }
                                                                v951 = GetProcessHeap();
                                                                HeapFree(v951, 0, v1297);
                                                                v102 = 0LL;
                                                              }
                                                              else
                                                              {
                                                                v941 = STATUS_NO_MEMORY;
                                                              }
                                                              v942 = v1382;
                                                              goto LABEL_1331;
                                                            }
                                                            lpMemb = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(
                                                                               0LL,
                                                                               0LL,
                                                                               1027LL);
                                                            if ( !lpMemb )
                                                            {
                                                              GetLastError();
                                                              goto LABEL_1266;
                                                            }
                                                            g_WarbirdPaintInitTime = ((__int64 (*)(void))off_180951CC8[0])();
                                                            v474 = g_WarbirdNotificationInformation;
                                                            v1272 = g_WarbirdNotificationInformation;
                                                            memset_0(&v1696, 0, 0x70uLL);
                                                            v1722 = 0LL;
                                                            Srce = 0LL;
                                                            memset(v1731, 0, 44);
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
                                                              v1338 = 0;
                                                              v1448 = 0;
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
                                                              v481 = (unsigned __int8 *)&unk_1807FB912;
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
                                                              v474 = v1272;
                                                              v13 = v1586;
                                                              v103 = v1502;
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
                                                                v517 = off_180790010;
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
                                                                LODWORD(v1769[0]) = 0;
                                                                WORD2(v1769[0]) = 0;
                                                                v1339 = 0;
                                                                v1350 = 0;
                                                                v1449 = 0;
                                                                v1359 = 0;
                                                                v1617 = 0LL;
                                                                Sizec = 0LL;
                                                                v1657 = 0LL;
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
                                                                  v1500 = 0;
                                                                  v1371 = 0;
                                                                  v532 = (char *)MemoryAlloc(0x338uLL);
                                                                  v1486 = (WCHAR *)v532;
                                                                  if ( !v532 )
                                                                  {
                                                                    goto LABEL_705;
                                                                  }
                                                                  v533 = 0;
                                                                  v534 = 0;
                                                                  v535 = 0;
                                                                  v536 = v532 + 7;
                                                                  v537 = (unsigned __int8 *)&unk_1807FB912;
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
                                                                  v474 = v1272;
                                                                  v13 = v1586;
                                                                  v103 = v1502;
                                                                  v568 = v1486;
                                                                  v569 = 0;
                                                                  do
                                                                  {
                                                                    v567 ^= *((_BYTE *)v1486 + v566++);
                                                                  }
                                                                  while ( v566 < 0x338 );
                                                                  if ( v567 != 64LL )
                                                                  {
                                                                    MemoryFree(v1486);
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
                                                                    v573 = off_180790010;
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
                                                                    memset_0(&v1696, 0, 0x70uLL);
                                                                    v1722 = 0LL;
                                                                    v1274 = v474 & 0xF;
                                                                    LOWORD(v1769[0]) = (v474 >> 4) & 0xF;
                                                                    WORD1(v1769[0]) = (v474 >> 8) & 0xF;
                                                                    WORD2(v1769[0]) = (v474 >> 12) & 0xF;
                                                                    v1487 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(
                                                                                                    0LL,
                                                                                                    0LL,
                                                                                                    1027LL);
                                                                    v1501 = -1;
                                                                    v587 = 0LL;
                                                                    if ( !v1487 )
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
                                                                          v682 = off_180790010;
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
                                                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1617);
                                                                      if ( v589 < 0 )
                                                                      {
LABEL_1091:
                                                                        if ( v1698 )
                                                                        {
                                                                          v781 = -1LL;
                                                                          do
                                                                          {
                                                                            ++v781;
                                                                          }
                                                                          while ( *((_WORD *)v1698 + v781) );
                                                                          memset(v1698, 0, 2 * v781 + 2);
                                                                          MemoryFree(v1698);
                                                                          v1698 = 0LL;
                                                                        }
                                                                        if ( v1699 )
                                                                        {
                                                                          v782 = -1LL;
                                                                          do
                                                                          {
                                                                            ++v782;
                                                                          }
                                                                          while ( *((_WORD *)v1699 + v782) );
                                                                          memset(v1699, 0, 2 * v782 + 2);
                                                                          MemoryFree(v1699);
                                                                          v1699 = 0LL;
                                                                        }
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
                                                                          ((void (*)(void))off_180951C68)();
                                                                          v1701 = 0LL;
                                                                        }
                                                                        if ( v1702 )
                                                                        {
                                                                          ((void (*)(void))off_180951C68)();
                                                                          v1702 = 0LL;
                                                                        }
                                                                        if ( v1703 )
                                                                        {
                                                                          ((void (*)(void))off_180951C68)();
                                                                          v1703 = 0LL;
                                                                        }
                                                                        while ( _InterlockedCompareExchange(
                                                                                  &g_WarbirdSecureFunctionsLock,
                                                                                  1,
                                                                                  0) )
                                                                        {
                                                                          ;
                                                                        }
                                                                        v784 = g_WarbirdSecureFunctionsRefCount;
                                                                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                                        {
                                                                          --g_WarbirdSecureFunctionsRefCount;
                                                                          if ( v784 == 1 )
                                                                          {
                                                                            v785 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                            v786 = 4LL;
                                                                            do
                                                                            {
                                                                              if ( *v785 )
                                                                              {
                                                                                FreeLibrary(*v785);
                                                                              }
                                                                              v785 += 3;
                                                                              --v786;
                                                                            }
                                                                            while ( v786 );
                                                                            memset_0(
                                                                              &WARBIRD::g_arModuleInfo,
                                                                              0,
                                                                              0x60uLL);
                                                                            v787 = &WARBIRD::g_FuncAddress;
                                                                            v788 = off_180790010;
                                                                            v789 = 2LL;
                                                                            do
                                                                            {
                                                                              *(_OWORD *)v787 = *(_OWORD *)v788;
                                                                              *((_OWORD *)v787 + 1) = *((_OWORD *)v788 + 1);
                                                                              *((_OWORD *)v787 + 2) = *((_OWORD *)v788 + 2);
                                                                              *((_OWORD *)v787 + 3) = *((_OWORD *)v788 + 3);
                                                                              *((_OWORD *)v787 + 4) = *((_OWORD *)v788 + 4);
                                                                              *((_OWORD *)v787 + 5) = *((_OWORD *)v788 + 5);
                                                                              *((_OWORD *)v787 + 6) = *((_OWORD *)v788 + 6);
                                                                              v787 += 16;
                                                                              *((_OWORD *)v787 - 1) = *((_OWORD *)v788 + 7);
                                                                              v788 += 16;
                                                                              --v789;
                                                                            }
                                                                            while ( v789 );
                                                                            *(_OWORD *)v787 = *(_OWORD *)v788;
                                                                            *((_OWORD *)v787 + 1) = *((_OWORD *)v788 + 1);
                                                                            *((_OWORD *)v787 + 2) = *((_OWORD *)v788 + 2);
                                                                            *((_OWORD *)v787 + 3) = *((_OWORD *)v788 + 3);
                                                                            *((_OWORD *)v787 + 4) = *((_OWORD *)v788 + 4);
                                                                            *((_OWORD *)v787 + 5) = *((_OWORD *)v788 + 5);
                                                                            *((_OWORD *)v787 + 6) = *((_OWORD *)v788 + 6);
                                                                          }
                                                                        }
                                                                        _InterlockedExchange(
                                                                          &g_WarbirdSecureFunctionsLock,
                                                                          0);
                                                                        lpModuleNamee = g_WarbirdNotificationInformation;
                                                                        v1295 = ((__int64 (*)(void))off_180951CC8[0])()
                                                                              - g_WarbirdPaintInitTime;
                                                                        v1762 = 0;
                                                                        v1763 = 0LL;
                                                                        v1764 = 0LL;
                                                                        v1765 = 0LL;
                                                                        v1766 = 0LL;
                                                                        while ( _InterlockedCompareExchange(
                                                                                  &g_WarbirdSecureFunctionsLock,
                                                                                  1,
                                                                                  0) )
                                                                        {
                                                                          ;
                                                                        }
                                                                        v790 = g_WarbirdSecureFunctionsRefCount;
                                                                        if ( !g_WarbirdSecureFunctionsRefCount )
                                                                        {
                                                                          v1378 = 0;
                                                                          v1475 = 0;
                                                                          v791 = (char *)MemoryAlloc(0x338uLL);
                                                                          Srcf = (WCHAR *)v791;
                                                                          if ( !v791 )
                                                                          {
                                                                            goto LABEL_1129;
                                                                          }
                                                                          v792 = 0;
                                                                          v793 = -1;
                                                                          v794 = 0;
                                                                          v795 = 0;
                                                                          v796 = v791 + 7;
                                                                          v797 = (unsigned __int8 *)&unk_1807FB912;
                                                                          v798 = 103LL;
                                                                          do
                                                                          {
                                                                            v799 = v797[1] | ((*v797 | ((*(v797 - 1) | (*(v797 - 2) << 8)) << 8)) << 8);
                                                                            v800 = v797[5] | ((v797[4] | ((v797[3] | (v797[2] << 8)) << 8)) << 8);
                                                                            v801 = v799 ^ v795;
                                                                            v797 += 8;
                                                                            v802 = v801 ^ v794 ^ v800 ^ 0xAC987321;
                                                                            v803 = (4991
                                                                                  * __ROR4__(v802 + 1419157410, 27)
                                                                                  + __ROR4__(v802, 22)) ^ v801;
                                                                            v804 = (43881
                                                                                  * __ROR4__(v803 + 133239679, 9)
                                                                                  - __ROR4__(v803, 30)) ^ v802;
                                                                            v805 = (24670 * v804
                                                                                  - (v804 >> 13)
                                                                                  - 123127970) ^ v803;
                                                                            v806 = (2033 * __ROR4__(v805 ^ 0xAB69, 26)
                                                                                  - __ROR4__(v805, 30)) ^ v804;
                                                                            v807 = (133239679 - (v806 ^ 0xAB69605E)) ^ v805;
                                                                            v808 = (43881 * (v807 ^ 0x137F)) ^ __ROR4__(v807, 6) ^ v806;
                                                                            v809 = (24670
                                                                                  * __ROR4__(v808 + 133239679, 15)
                                                                                  + __ROR4__(v808, 30)) ^ v807;
                                                                            v810 = (2033
                                                                                  * __ROR4__(v809 + 1419157410, 14)
                                                                                  - __ROR4__(v809, 24)) ^ v808;
                                                                            v811 = (4991
                                                                                  * __ROR4__(v810 ^ 0xAB69605E, 12)) ^ __ROR4__(v810, 10) ^ v809;
                                                                            v812 = (v811 >> 10) ^ (43881 * (v811 ^ 0x7F1)) ^ v810;
                                                                            v813 = (2033 * (__ROR4__(~v812, 5) + 24670)) ^ v811;
                                                                            v814 = v812 ^ (v813 - 2033) ^ 0xAB69605E;
                                                                            v815 = (4991
                                                                                  * __ROR4__(
                                                                                      v812 ^ (v813 - 2033) ^ 0xAB6967AF,
                                                                                      30)
                                                                                  + (v814 >> 2)) ^ v813;
                                                                            v816 = (43881
                                                                                  * __ROR4__(v815 - 133239679, 6)
                                                                                  + __ROR4__(v815, 25)) ^ v814;
                                                                            v817 = (24670 * (v816 ^ 0x137F)
                                                                                  + __ROR4__(v816, 9)) ^ v815;
                                                                            v818 = (2033 * __ROR4__(v817 ^ 0xAB69, 27)
                                                                                  + __ROR4__(v817, 25)) ^ v816;
                                                                            v819 = v818 ^ v817 ^ 0xAC987321;
                                                                            v820 = (4991 * __ROR4__(v819, 3) - 219010071) ^ v818;
                                                                            v821 = (24670
                                                                                  * __ROR4__(v820 - 133239679, 1)
                                                                                  - __ROR4__(v820, 6)) ^ v819;
                                                                            v822 = (2033
                                                                                  * __ROR4__(v821 - 1419157410, 29)
                                                                                  + __ROR4__(v821, 18)) ^ v820;
                                                                            v823 = (4991
                                                                                  * __ROR4__(v822 - 1419157410, 17)
                                                                                  - __ROR4__(v822, 14)) ^ v821;
                                                                            v824 = (v823 >> 3) ^ (43881 * (v823 ^ 0x605E)) ^ v822;
                                                                            v795 = (24670
                                                                                  * __ROR4__(v824 ^ 0x7F1137F, 28)) ^ __ROR4__(v824, 30) ^ v792 ^ v823;
                                                                            v794 = v793 ^ v824;
                                                                            *(v796 - 4) = v795;
                                                                            *v796 = v794;
                                                                            *(v796 - 5) = BYTE1(v795);
                                                                            *(v796 - 1) = BYTE1(v794);
                                                                            *(v796 - 6) = (unsigned __int16)(v795 >> 8) >> 8;
                                                                            *(v796 - 2) = (unsigned __int16)(v794 >> 8) >> 8;
                                                                            *(v796 - 7) = __ROR4__(
                                                                                            (((v795 >> 8) | (v795 << 24)) >> 8) | (((v795 >> 8) | (v795 << 24)) << 24),
                                                                                            8);
                                                                            *(v796 - 3) = __ROR4__(
                                                                                            (((v794 >> 8) | (v794 << 24)) >> 8) | (((v794 >> 8) | (v794 << 24)) << 24),
                                                                                            8);
                                                                            v792 = v799;
                                                                            v793 = v800;
                                                                            v796 += 8;
                                                                            --v798;
                                                                          }
                                                                          while ( v798 );
                                                                          v825 = 0LL;
                                                                          v826 = 0;
                                                                          v13 = v1586;
                                                                          v103 = v1502;
                                                                          v827 = Srcf;
                                                                          v828 = 0;
                                                                          do
                                                                          {
                                                                            v826 ^= *((_BYTE *)Srcf + v825++);
                                                                          }
                                                                          while ( v825 < 0x338 );
                                                                          if ( v826 != 64LL )
                                                                          {
                                                                            MemoryFree(Srcf);
LABEL_1129:
                                                                            v829 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                            v830 = 4LL;
                                                                            do
                                                                            {
                                                                              if ( *v829 )
                                                                              {
                                                                                FreeLibrary(*v829);
                                                                              }
                                                                              v829 += 3;
                                                                              --v830;
                                                                            }
                                                                            while ( v830 );
                                                                            memset_0(
                                                                              &WARBIRD::g_arModuleInfo,
                                                                              0,
                                                                              0x60uLL);
                                                                            v831 = &WARBIRD::g_FuncAddress;
                                                                            v832 = off_180790010;
                                                                            v833 = 2LL;
                                                                            do
                                                                            {
                                                                              *(_OWORD *)v831 = *(_OWORD *)v832;
                                                                              *((_OWORD *)v831 + 1) = *((_OWORD *)v832 + 1);
                                                                              *((_OWORD *)v831 + 2) = *((_OWORD *)v832 + 2);
                                                                              *((_OWORD *)v831 + 3) = *((_OWORD *)v832 + 3);
                                                                              *((_OWORD *)v831 + 4) = *((_OWORD *)v832 + 4);
                                                                              *((_OWORD *)v831 + 5) = *((_OWORD *)v832 + 5);
                                                                              *((_OWORD *)v831 + 6) = *((_OWORD *)v832 + 6);
                                                                              v831 += 16;
                                                                              *((_OWORD *)v831 - 1) = *((_OWORD *)v832 + 7);
                                                                              v832 += 16;
                                                                              --v833;
                                                                            }
                                                                            while ( v833 );
                                                                            *(_OWORD *)v831 = *(_OWORD *)v832;
                                                                            *((_OWORD *)v831 + 1) = *((_OWORD *)v832 + 1);
                                                                            *((_OWORD *)v831 + 2) = *((_OWORD *)v832 + 2);
                                                                            *((_OWORD *)v831 + 3) = *((_OWORD *)v832 + 3);
                                                                            *((_OWORD *)v831 + 4) = *((_OWORD *)v832 + 4);
                                                                            *((_OWORD *)v831 + 5) = *((_OWORD *)v832 + 5);
                                                                            *((_OWORD *)v831 + 6) = *((_OWORD *)v832 + 6);
                                                                            goto LABEL_1254;
                                                                          }
                                                                          *((_BYTE *)Srcf + 823) = 0;
                                                                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                                          while ( *(_BYTE *)v827 )
                                                                          {
                                                                            v883 = v827;
                                                                            v884 = -1LL;
                                                                            do
                                                                            {
                                                                              ++v884;
                                                                            }
                                                                            while ( v827[v884] );
                                                                            v885 = &v827[v884];
                                                                            v886 = (char *)&WARBIRD::g_arModuleInfo
                                                                                 + 24 * v1475;
                                                                            if ( !GetModuleHandleExW(
                                                                                    0,
                                                                                    v883,
                                                                                    (HMODULE *)v886) )
                                                                            {
                                                                              v828 = -1073741702;
                                                                              break;
                                                                            }
                                                                            v828 = 0;
                                                                            if ( **(_WORD **)v886 == 23117
                                                                              && (v887 = *(int *)(*(_QWORD *)v886 + 60LL),
                                                                                  (unsigned int)v887 < 0x10000000)
                                                                              && (v888 = *(_QWORD *)v886 + v887,
                                                                                  v888 >= *(_QWORD *)v886)
                                                                              && *(_DWORD *)v888 == 17744 )
                                                                            {
                                                                              if ( ((*(_WORD *)(v888 + 24) - 267) & 0xFEFF) != 0 )
                                                                              {
                                                                                v828 = -1073741811;
                                                                              }
                                                                              else
                                                                              {
                                                                                *(_QWORD *)(v886 + 12) = *(_QWORD *)(v888 + 136);
                                                                                *((_DWORD *)v886 + 2) = *(_DWORD *)(v888 + 80);
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v828 = -1073741701;
                                                                            }
                                                                            v889 = *(_DWORD *)(v885 + 1);
                                                                            v1459 = v889;
                                                                            v827 = v885 + 3;
                                                                            for ( kk = 0; ; kk = v1276 + 1 )
                                                                            {
                                                                              v1276 = kk;
                                                                              if ( kk >= v889 )
                                                                              {
                                                                                break;
                                                                              }
                                                                              v891 = (const CHAR *)v827;
                                                                              v892 = -1LL;
                                                                              do
                                                                              {
                                                                                ++v892;
                                                                              }
                                                                              while ( *((_BYTE *)v827 + v892) );
                                                                              v827 = (const WCHAR *)((char *)v827 + v892 + 1);
                                                                              if ( v828 >= 0 )
                                                                              {
                                                                                v893 = (void **)GetProcAddress(
                                                                                                  *(HMODULE *)v886,
                                                                                                  v891);
                                                                                if ( !v893 )
                                                                                {
                                                                                  goto LABEL_1249;
                                                                                }
                                                                                (&WARBIRD::g_FuncAddress)[v1378] = v893;
                                                                                v889 = v1459;
                                                                              }
                                                                              ++v1378;
                                                                            }
                                                                            ++v1475;
                                                                          }
LABEL_1249:
                                                                          if ( Srcf )
                                                                          {
                                                                            v894 = GetProcessHeap();
                                                                            HeapFree(v894, 0, Srcf);
                                                                          }
                                                                          if ( v828 < 0 )
                                                                          {
                                                                            goto LABEL_1129;
                                                                          }
                                                                          v790 = g_WarbirdSecureFunctionsRefCount;
                                                                        }
                                                                        g_WarbirdSecureFunctionsRefCount = v790 + 1;
LABEL_1254:
                                                                        _InterlockedExchange(
                                                                          &g_WarbirdSecureFunctionsLock,
                                                                          0);
                                                                        LODWORD(v1763) = v1295;
                                                                        v1762 = 1;
                                                                        LODWORD(v1764) = -1721306479;
                                                                        DWORD2(v1763) = 1;
                                                                        LODWORD(v1765) = 1;
                                                                        DWORD2(v1764) = 1;
                                                                        LODWORD(v1766) = lpModuleNamee;
                                                                        DWORD2(v1765) = 1;
                                                                        v895 = 4LL;
                                                                        ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180951D00)(
                                                                          0LL,
                                                                          8225LL,
                                                                          4LL,
                                                                          &v1762);
                                                                        while ( _InterlockedCompareExchange(
                                                                                  &g_WarbirdSecureFunctionsLock,
                                                                                  1,
                                                                                  0) )
                                                                        {
                                                                          ;
                                                                        }
                                                                        v896 = g_WarbirdSecureFunctionsRefCount;
                                                                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                                        {
                                                                          --g_WarbirdSecureFunctionsRefCount;
                                                                          if ( v896 == 1 )
                                                                          {
                                                                            v897 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                                                            do
                                                                            {
                                                                              if ( *v897 )
                                                                              {
                                                                                FreeLibrary(*v897);
                                                                              }
                                                                              v897 += 3;
                                                                              --v895;
                                                                            }
                                                                            while ( v895 );
                                                                            memset_0(
                                                                              &WARBIRD::g_arModuleInfo,
                                                                              0,
                                                                              0x60uLL);
                                                                            v898 = &WARBIRD::g_FuncAddress;
                                                                            v899 = off_180790010;
                                                                            v900 = 2LL;
                                                                            do
                                                                            {
                                                                              *(_OWORD *)v898 = *(_OWORD *)v899;
                                                                              *((_OWORD *)v898 + 1) = *((_OWORD *)v899 + 1);
                                                                              *((_OWORD *)v898 + 2) = *((_OWORD *)v899 + 2);
                                                                              *((_OWORD *)v898 + 3) = *((_OWORD *)v899 + 3);
                                                                              *((_OWORD *)v898 + 4) = *((_OWORD *)v899 + 4);
                                                                              *((_OWORD *)v898 + 5) = *((_OWORD *)v899 + 5);
                                                                              *((_OWORD *)v898 + 6) = *((_OWORD *)v899 + 6);
                                                                              v898 += 16;
                                                                              *((_OWORD *)v898 - 1) = *((_OWORD *)v899 + 7);
                                                                              v899 += 16;
                                                                              --v900;
                                                                            }
                                                                            while ( v900 );
                                                                            *(_OWORD *)v898 = *(_OWORD *)v899;
                                                                            *((_OWORD *)v898 + 1) = *((_OWORD *)v899 + 1);
                                                                            *((_OWORD *)v898 + 2) = *((_OWORD *)v899 + 2);
                                                                            *((_OWORD *)v898 + 3) = *((_OWORD *)v899 + 3);
                                                                            *((_OWORD *)v898 + 4) = *((_OWORD *)v899 + 4);
                                                                            *((_OWORD *)v898 + 5) = *((_OWORD *)v899 + 5);
                                                                            *((_OWORD *)v898 + 6) = *((_OWORD *)v899 + 6);
                                                                          }
                                                                        }
                                                                        _InterlockedExchange(
                                                                          &g_WarbirdSecureFunctionsLock,
                                                                          0);
                                                                        off_180951D90[0](0LL, (int)lpMemb);
                                                                        v1510 = (void *)v1509;
                                                                        goto LABEL_1266;
                                                                      }
                                                                      v684 = v1722;
                                                                      v1624 = v1722;
                                                                      v1683 = 0;
                                                                      memset_0(v1684, 0, 0x64uLL);
                                                                      v685 = 1;
                                                                      v686 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(
                                                                               lpMemb,
                                                                               7LL);
                                                                      if ( v686
                                                                        && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                             v686,
                                                                             104LL,
                                                                             &v1683) )
                                                                      {
                                                                        if ( v1685 != 32
                                                                          || !v1686
                                                                          || v1684[0] <= 0
                                                                          || v1684[1] <= 0 )
                                                                        {
                                                                          v685 = 0;
                                                                        }
                                                                        if ( v685 )
                                                                        {
                                                                          goto LABEL_970;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v685 = 0;
                                                                      }
                                                                      if ( v1274 != 1 )
                                                                      {
                                                                        v716 = v1274;
                                                                        goto LABEL_973;
                                                                      }
LABEL_970:
                                                                      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(
                                                                        &v1705,
                                                                        v684,
                                                                        HIDWORD(v1624));
                                                                      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(
                                                                        &v1706,
                                                                        v684,
                                                                        HIDWORD(v1624));
                                                                      v716 = v1274;
                                                                      if ( v1274 == 1 )
                                                                      {
                                                                        dwBytesc = ((__int64 (__fastcall *)(_QWORD))off_180951C58[0])(v1697 == 0 ? 0xB26720 : 0);
                                                                      }
LABEL_973:
                                                                      v1341 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951CB0)(
                                                                                lpMemb,
                                                                                1LL);
                                                                      v717 = 2064;
                                                                      if ( v1696 )
                                                                      {
                                                                        v717 = 133138;
                                                                      }
                                                                      v1351 = v717;
                                                                      if ( v685 )
                                                                      {
                                                                        v1450 = v1697;
                                                                        Sizeg = v1701;
                                                                        v718 = v1698;
                                                                        v1435 = v1698;
                                                                        v1680 = 0;
                                                                        memset_0(v1681, 0, 0x64uLL);
                                                                        v1677 = 0;
                                                                        memset_0(v1678, 0, 0x64uLL);
                                                                        v1393 = 0LL;
                                                                        v1407 = 0;
                                                                        v1360 = 0;
                                                                        v1732 = 0LL;
                                                                        v1733 = 0LL;
                                                                        v1734 = 0LL;
                                                                        v1735 = 0;
                                                                        v1721 = 0LL;
                                                                        if ( !v718 )
                                                                        {
                                                                          goto LABEL_1089;
                                                                        }
                                                                        v719 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(
                                                                                 lpMemb,
                                                                                 7LL);
                                                                        if ( v719 )
                                                                        {
                                                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                                 v719,
                                                                                 104LL,
                                                                                 &v1680) )
                                                                          {
                                                                            v1393 = v1682;
                                                                            v1407 = v1681[0];
                                                                            v1360 = v1681[1];
                                                                          }
                                                                          v720 = ((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(lpMemb);
                                                                          v721 = (WARBIRD_DELAY_LOAD *)v720;
                                                                          v1488 = v720;
                                                                          if ( v720 )
                                                                          {
                                                                            v1625 = 0LL;
                                                                            v1733 = 0LL;
                                                                            v1734 = 0LL;
                                                                            v1735 = 0;
                                                                            LODWORD(v1732) = 40;
                                                                            DWORD1(v1732) = v1705.m128i_i32[2]
                                                                                          - v1705.m128i_i32[0];
                                                                            DWORD2(v1732) = v1705.m128i_i32[1]
                                                                                          - v1705.m128i_i32[3];
                                                                            HIDWORD(v1732) = 2097153;
                                                                            v722 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                                                                                     v720,
                                                                                     &v1732,
                                                                                     0LL,
                                                                                     &v1625,
                                                                                     0LL,
                                                                                     0);
                                                                            v723 = v722;
                                                                            ullAddendd = v722;
                                                                            if ( v722 )
                                                                            {
                                                                              v726 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                                       v722,
                                                                                       104LL,
                                                                                       &v1677);
                                                                              v727 = 0LL;
                                                                              if ( v726 )
                                                                              {
                                                                                v727 = v1679;
                                                                              }
                                                                              v1300 = v727;
                                                                              DWORD2(v1721) = v1705.m128i_i32[2]
                                                                                            - v1705.m128i_i32[0];
                                                                              HIDWORD(v1721) = v1705.m128i_i32[3]
                                                                                             - v1705.m128i_i32[1];
                                                                              off_180951CA8(v721, v723);
                                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(
                                                                                v721,
                                                                                1LL);
                                                                              Sizeh = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(
                                                                                        v721,
                                                                                        Sizeg);
                                                                              v728 = off_180951D18[0];
                                                                              v729 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
                                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v728)(
                                                                                v721,
                                                                                &v1721,
                                                                                v729);
                                                                              v724 = 0;
                                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
                                                                                v721,
                                                                                v1435,
                                                                                0xFFFFFFFFLL,
                                                                                &v1721,
                                                                                v1351,
                                                                                0LL);
                                                                              if ( v1274 == 1 )
                                                                              {
                                                                                if ( v1450 )
                                                                                {
                                                                                  v1451 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1451 = 0xFFFFFF;
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v1451 = -5723992;
                                                                              }
                                                                              v730 = -v1705.m128i_i32[0];
                                                                              if ( v1705.m128i_i32[0] >= 0 )
                                                                              {
                                                                                v730 = 0;
                                                                              }
                                                                              v731 = 0;
                                                                              if ( v1705.m128i_i32[0] >= 0 )
                                                                              {
                                                                                v731 = v1705.m128i_i32[0];
                                                                              }
                                                                              v732 = -v1705.m128i_i32[1];
                                                                              if ( v1705.m128i_i32[1] >= 0 )
                                                                              {
                                                                                v732 = 0;
                                                                              }
                                                                              v733 = 0;
                                                                              if ( v1705.m128i_i32[1] >= 0 )
                                                                              {
                                                                                v733 = v1705.m128i_i32[1];
                                                                              }
                                                                              v734 = DWORD2(v1721) - v730;
                                                                              if ( DWORD2(v1721) - v730 >= v1407 - v731 )
                                                                              {
                                                                                v734 = v1407 - v731;
                                                                              }
                                                                              v735 = HIDWORD(v1721) - v732;
                                                                              if ( HIDWORD(v1721) - v732 >= v1360 - v733 )
                                                                              {
                                                                                v735 = v1360 - v733;
                                                                              }
                                                                              if ( v734 > 0 && v735 > 0 )
                                                                              {
                                                                                v736 = v1300
                                                                                     + 4
                                                                                     * (v730
                                                                                      + (__int64)(v732 * DWORD2(v1721)));
                                                                                v1436 = v736;
                                                                                v737 = v1407;
                                                                                v738 = &v1393[2 * v731
                                                                                            + 2
                                                                                            * (__int64)(v1407 * v733)];
                                                                                v1394 = v738;
                                                                                v1408 = 0;
                                                                                v1301 = 4LL * SDWORD2(v1721);
                                                                                v1510 = (void *)(4 * v737);
                                                                                do
                                                                                {
                                                                                  v739 = 0;
                                                                                  v740 = (unsigned __int8 *)(v736 + 2);
                                                                                  v741 = (char *)v738 - v736;
                                                                                  do
                                                                                  {
                                                                                    if ( (unsigned __int8)((*v740 + *(v740 - 2) + 2 * (unsigned int)*(v740 - 1)) >> 2) != 0xFF )
                                                                                    {
                                                                                      v742 = (unsigned __int8)~((*v740 + *(v740 - 2) + 2 * (unsigned int)*(v740 - 1)) >> 2);
                                                                                      v740[(_QWORD)v741] -= ~((*v740 + *(v740 - 2) + 2 * (unsigned int)*(v740 - 1)) >> 2) * (v1451 - v740[(_QWORD)v741]);
                                                                                      v740[(_QWORD)v741 - 1] += ((((unsigned __int64)(2155905153LL * v742 * (BYTE1(v1451) - v740[(_QWORD)v741 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v742 * (BYTE1(v1451) - v740[(_QWORD)v741 - 1])) >> 32) >> 7);
                                                                                      v740[(_QWORD)v741 - 2] += ((((unsigned __int64)(2155905153LL * v742 * (BYTE2(v1451) - v740[(_QWORD)v741 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v742 * (BYTE2(v1451) - v740[(_QWORD)v741 - 2])) >> 32) >> 7);
                                                                                      v740[(_QWORD)v741 + 1] += ((((unsigned __int64)(2155905153LL * v742 * (255 - v740[(_QWORD)v741 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v742 * (255 - v740[(_QWORD)v741 + 1])) >> 32) >> 7);
                                                                                    }
                                                                                    v724 = 0;
                                                                                    v740 += 4;
                                                                                    ++v739;
                                                                                  }
                                                                                  while ( v739 < v734 );
                                                                                  v736 = v1301 + v1436;
                                                                                  v1436 += v1301;
                                                                                  v738 = (unsigned __int16 *)((char *)v1394 + (_QWORD)v1510);
                                                                                  v1394 = (unsigned __int16 *)((char *)v1394 + (_QWORD)v1510);
                                                                                  ++v1408;
                                                                                }
                                                                                while ( v1408 < v735 );
                                                                                v13 = v1586;
                                                                                v103 = v1502;
                                                                                v721 = (WARBIRD_DELAY_LOAD *)v1488;
                                                                              }
                                                                              ((void (__fastcall *)(ULONGLONG))off_180951C68)(ullAddendd);
                                                                              if ( Sizeh )
                                                                              {
                                                                                off_180951CA8(v721, Sizeh);
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v724 = GetLastError();
                                                                              v725 = v724 < 0;
                                                                              if ( v724 > 0 )
                                                                              {
                                                                                v724 = (unsigned __int16)v724 | 0x80070000;
                                                                                v725 = v724 < 0;
                                                                              }
                                                                              if ( !v725 )
                                                                              {
                                                                                v724 = -2147467259;
                                                                              }
                                                                            }
                                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v721);
                                                                            if ( v724 < 0 )
                                                                            {
                                                                              goto LABEL_1089;
                                                                            }
                                                                            v1452 = v1697;
                                                                            Sizei = v1702;
                                                                            v743 = v1699;
                                                                            v1437 = v1699;
                                                                            v1674 = 0;
                                                                            memset_0(v1675, 0, 0x64uLL);
                                                                            v1671 = 0;
                                                                            memset_0(v1672, 0, 0x64uLL);
                                                                            v1395 = 0LL;
                                                                            v1409 = 0;
                                                                            v1361 = 0;
                                                                            v1736 = 0LL;
                                                                            v1737 = 0LL;
                                                                            v1738 = 0LL;
                                                                            v1739 = 0;
                                                                            v1720 = 0LL;
                                                                            if ( !v743 )
                                                                            {
                                                                              goto LABEL_1089;
                                                                            }
                                                                            v744 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(
                                                                                     lpMemb,
                                                                                     7LL);
                                                                            if ( v744 )
                                                                            {
                                                                              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                                     v744,
                                                                                     104LL,
                                                                                     &v1674) )
                                                                              {
                                                                                v1395 = v1676;
                                                                                v1409 = v1675[0];
                                                                                v1361 = v1675[1];
                                                                              }
                                                                              v745 = ((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(lpMemb);
                                                                              v746 = (WARBIRD_DELAY_LOAD *)v745;
                                                                              v1489 = v745;
                                                                              if ( v745 )
                                                                              {
                                                                                v1626 = 0LL;
                                                                                v1737 = 0LL;
                                                                                v1738 = 0LL;
                                                                                v1739 = 0;
                                                                                LODWORD(v1736) = 40;
                                                                                DWORD1(v1736) = v1706.m128i_i32[2]
                                                                                              - v1706.m128i_i32[0];
                                                                                DWORD2(v1736) = v1706.m128i_i32[1]
                                                                                              - v1706.m128i_i32[3];
                                                                                HIDWORD(v1736) = 2097153;
                                                                                v747 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                                                                                         v745,
                                                                                         &v1736,
                                                                                         0LL,
                                                                                         &v1626,
                                                                                         0LL,
                                                                                         0);
                                                                                v748 = v747;
                                                                                ullAddende = v747;
                                                                                if ( !v747 )
                                                                                {
                                                                                  v749 = GetLastError();
                                                                                  v750 = v749 < 0;
                                                                                  if ( v749 > 0 )
                                                                                  {
                                                                                    v749 = (unsigned __int16)v749 | 0x80070000;
                                                                                    v750 = v749 < 0;
                                                                                  }
                                                                                  if ( !v750 )
                                                                                  {
                                                                                    v749 = -2147467259;
                                                                                  }
LABEL_1062:
                                                                                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v746);
                                                                                  if ( v749 < 0 )
                                                                                  {
                                                                                    goto LABEL_1089;
                                                                                  }
                                                                                  v769 = 0LL;
                                                                                  v770 = lpMemb;
LABEL_1224:
                                                                                  ((void (__fastcall *)(LPVOID, _QWORD))off_180951CB0)(
                                                                                    v770,
                                                                                    v1341);
                                                                                  v780 = Srce;
                                                                                  if ( !Srce )
                                                                                  {
LABEL_1087:
                                                                                    if ( !v769 )
                                                                                    {
                                                                                      goto LABEL_1089;
                                                                                    }
                                                                                    goto LABEL_1088;
                                                                                  }
LABEL_1086:
                                                                                  ((void (__fastcall *)(void *))off_180951C68)(v780);
                                                                                  goto LABEL_1087;
                                                                                }
                                                                                v751 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                                         v747,
                                                                                         104LL,
                                                                                         &v1671);
                                                                                v752 = 0LL;
                                                                                if ( v751 )
                                                                                {
                                                                                  v752 = v1673;
                                                                                }
                                                                                v1302 = v752;
                                                                                DWORD2(v1720) = v1706.m128i_i32[2]
                                                                                              - v1706.m128i_i32[0];
                                                                                HIDWORD(v1720) = v1706.m128i_i32[3]
                                                                                               - v1706.m128i_i32[1];
                                                                                off_180951CA8(v746, v748);
                                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(
                                                                                  v746,
                                                                                  1LL);
                                                                                Sizej = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(
                                                                                          v746,
                                                                                          Sizei);
                                                                                v753 = off_180951D18[0];
                                                                                v754 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
                                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v753)(
                                                                                  v746,
                                                                                  &v1720,
                                                                                  v754);
                                                                                v749 = 0;
                                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
                                                                                  v746,
                                                                                  v1437,
                                                                                  0xFFFFFFFFLL,
                                                                                  &v1720,
                                                                                  v1351,
                                                                                  0LL);
                                                                                if ( v1274 == 1 )
                                                                                {
                                                                                  if ( !v1452 )
                                                                                  {
                                                                                    v1275 = 0xFFFFFF;
LABEL_1039:
                                                                                    v756 = -v1706.m128i_i32[0];
                                                                                    if ( v1706.m128i_i32[0] >= 0 )
                                                                                    {
                                                                                      v756 = 0;
                                                                                    }
                                                                                    v757 = 0;
                                                                                    if ( v1706.m128i_i32[0] >= 0 )
                                                                                    {
                                                                                      v757 = v1706.m128i_i32[0];
                                                                                    }
                                                                                    v758 = -v1706.m128i_i32[1];
                                                                                    if ( v1706.m128i_i32[1] >= 0 )
                                                                                    {
                                                                                      v758 = 0;
                                                                                    }
                                                                                    v759 = 0;
                                                                                    if ( v1706.m128i_i32[1] >= 0 )
                                                                                    {
                                                                                      v759 = v1706.m128i_i32[1];
                                                                                    }
                                                                                    v760 = DWORD2(v1720) - v756;
                                                                                    if ( DWORD2(v1720) - v756 >= v1409 - v757 )
                                                                                    {
                                                                                      v760 = v1409 - v757;
                                                                                    }
                                                                                    v761 = HIDWORD(v1720) - v758;
                                                                                    if ( HIDWORD(v1720) - v758 >= v1361 - v759 )
                                                                                    {
                                                                                      v761 = v1361 - v759;
                                                                                    }
                                                                                    if ( v760 > 0 && v761 > 0 )
                                                                                    {
                                                                                      v762 = v1302
                                                                                           + 4
                                                                                           * (v756
                                                                                            + (__int64)(DWORD2(v1720) * v758));
                                                                                      v1438 = v762;
                                                                                      v763 = v1409;
                                                                                      v764 = &v1395[2 * v757 + 2 * (__int64)(v759 * v1409)];
                                                                                      v1396 = v764;
                                                                                      v1410 = 0;
                                                                                      v1303 = 4LL * SDWORD2(v1720);
                                                                                      v1510 = (void *)(4 * v763);
                                                                                      do
                                                                                      {
                                                                                        v765 = 0;
                                                                                        v1352 = 0;
                                                                                        v766 = (unsigned __int8 *)(v762 + 2);
                                                                                        v767 = (char *)v764 - v762;
                                                                                        do
                                                                                        {
                                                                                          if ( (unsigned __int8)((*v766 + *(v766 - 2) + 2 * (unsigned int)*(v766 - 1)) >> 2) != 0xFF )
                                                                                          {
                                                                                            v768 = (unsigned __int8)~((*v766 + *(v766 - 2) + 2 * (unsigned int)*(v766 - 1)) >> 2);
                                                                                            v767[(_QWORD)v766] -= ~((*v766 + *(v766 - 2) + 2 * (unsigned int)*(v766 - 1)) >> 2) * (v1501 - v767[(_QWORD)v766]);
                                                                                            v766[(_QWORD)v767 - 1] += ((((unsigned __int64)(2155905153LL * v768 * (BYTE1(v1275) - v766[(_QWORD)v767 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v768 * (BYTE1(v1275) - v766[(_QWORD)v767 - 1])) >> 32) >> 7);
                                                                                            v766[(_QWORD)v767 - 2] += ((((unsigned __int64)(2155905153LL * v768 * (BYTE2(v1275) - v766[(_QWORD)v767 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v768 * (BYTE2(v1275) - v766[(_QWORD)v767 - 2])) >> 32) >> 7);
                                                                                            v766[(_QWORD)v767 + 1] += ((((unsigned __int64)(2155905153LL * v768 * (255 - v766[(_QWORD)v767 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v768 * (255 - v766[(_QWORD)v767 + 1])) >> 32) >> 7);
                                                                                            v765 = v1352;
                                                                                          }
                                                                                          v749 = 0;
                                                                                          v766 += 4;
                                                                                          v1352 = ++v765;
                                                                                        }
                                                                                        while ( v765 < v760 );
                                                                                        v762 = v1303 + v1438;
                                                                                        v1438 += v1303;
                                                                                        v764 = (unsigned __int16 *)((char *)v1396 + (_QWORD)v1510);
                                                                                        v1396 = (unsigned __int16 *)((char *)v1396 + (_QWORD)v1510);
                                                                                        ++v1410;
                                                                                      }
                                                                                      while ( v1410 < v761 );
                                                                                      v13 = v1586;
                                                                                      v103 = v1502;
                                                                                      v746 = (WARBIRD_DELAY_LOAD *)v1489;
                                                                                    }
                                                                                    ((void (__fastcall *)(ULONGLONG))off_180951C68)(ullAddende);
                                                                                    if ( Sizej )
                                                                                    {
                                                                                      off_180951CA8(v746, Sizej);
                                                                                    }
                                                                                    goto LABEL_1062;
                                                                                  }
                                                                                  v755 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v755 = -5723992;
                                                                                }
                                                                                v1275 = v755;
                                                                                v1501 = v755;
                                                                                goto LABEL_1039;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_1068:
                                                                        GetLastError();
                                                                        goto LABEL_1089;
                                                                      }
                                                                      if ( v1697 || (v771 = -64, v716 == 1) )
                                                                      {
                                                                        v771 = -1;
                                                                      }
                                                                      LOWORD(v1453) = 0;
                                                                      BYTE2(v1453) = v771;
                                                                      HIBYTE(v1453) = 1;
                                                                      v1411 = 0;
                                                                      v1362 = 0;
                                                                      v1368 = 0;
                                                                      v1294 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(lpMemb);
                                                                      if ( !v1294 )
                                                                      {
                                                                        goto LABEL_1068;
                                                                      }
                                                                      if ( v716 == 1 )
                                                                      {
                                                                        v772 = v1706.m128i_i32[2] - v1706.m128i_i32[0];
                                                                        if ( v1706.m128i_i32[2] - v1706.m128i_i32[0] <= v1705.m128i_i32[2] - v1705.m128i_i32[0] )
                                                                        {
                                                                          v772 = v1705.m128i_i32[2] - v1705.m128i_i32[0];
                                                                        }
                                                                        v1374 = v772;
                                                                        v773 = v1706.m128i_i32[3] - v1705.m128i_i32[1];
                                                                        v1429 = v1706.m128i_i32[3] - v1705.m128i_i32[1];
                                                                        v774 = 0;
                                                                        v775 = 0;
                                                                        if ( v1696 )
                                                                        {
                                                                          v1411 = v772
                                                                                + v1705.m128i_i32[0]
                                                                                - v1705.m128i_i32[2];
                                                                          v1368 = v772
                                                                                + v1706.m128i_i32[0]
                                                                                - v1706.m128i_i32[2];
                                                                          v774 = v1411;
                                                                          v775 = v1368;
                                                                          v773 = v1706.m128i_i32[3] - v1705.m128i_i32[1];
                                                                        }
                                                                        v776 = v1705.m128i_i32[2]
                                                                             + v774
                                                                             - v1705.m128i_i32[0];
                                                                        v1507 = v1705.m128i_i32[3] - v1705.m128i_i32[1];
                                                                        uAddendc = v1706.m128i_i32[2]
                                                                                 + v775
                                                                                 - v1706.m128i_i32[0];
                                                                        v1513 = v1706.m128i_i32[1] - v1705.m128i_i32[1];
                                                                        v1474 = v1706.m128i_i32[3] - v1705.m128i_i32[1];
                                                                        v777 = v1411;
                                                                      }
                                                                      else
                                                                      {
                                                                        v772 = DWORD2(v1722);
                                                                        v1374 = DWORD2(v1722);
                                                                        v773 = HIDWORD(v1722);
                                                                        v1429 = HIDWORD(v1722);
                                                                        v1507 = _mm_cvtsi128_si32(_mm_srli_si128(v1705, 12));
                                                                        v776 = _mm_cvtsi128_si32(_mm_srli_si128(v1705, 8));
                                                                        v1362 = _mm_cvtsi128_si32(_mm_srli_si128(v1705, 4));
                                                                        v777 = _mm_cvtsi128_si32(v1705);
                                                                        v1411 = v777;
                                                                        v1474 = _mm_cvtsi128_si32(_mm_srli_si128(v1706, 12));
                                                                        uAddendc = _mm_cvtsi128_si32(_mm_srli_si128(v1706, 8));
                                                                        v1513 = _mm_cvtsi128_si32(_mm_srli_si128(v1706, 4));
                                                                        v1368 = _mm_cvtsi128_si32(v1706);
                                                                      }
                                                                      v1627 = 0LL;
                                                                      memset(&v1731[4], 0, 28);
                                                                      v1731[0] = 40;
                                                                      v1731[1] = v772;
                                                                      v1731[2] = -v773;
                                                                      v1731[3] = 2097153;
                                                                      v778 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                                                                               v1294,
                                                                               v1731,
                                                                               0LL,
                                                                               &v1627,
                                                                               0LL,
                                                                               0);
                                                                      Srce = (void *)v778;
                                                                      if ( !v778 )
                                                                      {
                                                                        GetLastError();
                                                                        v769 = v1294;
LABEL_1088:
                                                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v769);
LABEL_1089:
                                                                        if ( dwBytesc )
                                                                        {
                                                                          ((void (__fastcall *)(SIZE_T))off_180951C68)(dwBytesc);
                                                                        }
                                                                        goto LABEL_1091;
                                                                      }
                                                                      off_180951CA8(v1294, v778);
                                                                      if ( v1274 == 1 && dwBytesc )
                                                                      {
                                                                        v1717 = 0LL;
                                                                        v1718 = v772;
                                                                        v1719 = v1429;
                                                                        off_180951D18[0](v1294, (int)&v1717);
                                                                      }
                                                                      v1456 = v1697;
                                                                      Sizek = v1701;
                                                                      v1439 = v1698;
                                                                      v1668 = 0;
                                                                      memset_0(v1669, 0, 0x64uLL);
                                                                      v1687 = 0;
                                                                      memset_0(v1688, 0, 0x64uLL);
                                                                      v1397 = 0LL;
                                                                      v1377 = 0;
                                                                      lpModuleNamed = 0;
                                                                      v1740 = 0LL;
                                                                      v1741 = 0LL;
                                                                      v1742 = 0LL;
                                                                      v1743 = 0;
                                                                      v1716 = 0LL;
                                                                      if ( !v1439 )
                                                                      {
                                                                        goto LABEL_1084;
                                                                      }
                                                                      v779 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(
                                                                               v1294,
                                                                               7LL);
                                                                      if ( !v779 )
                                                                      {
                                                                        goto LABEL_1083;
                                                                      }
                                                                      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                             v779,
                                                                             104LL,
                                                                             &v1668) )
                                                                      {
                                                                        v1397 = v1670;
                                                                        v1377 = v1669[0];
                                                                        lpModuleNamed = v1669[1];
                                                                      }
                                                                      v834 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(v1294);
                                                                      v1490 = (WARBIRD_DELAY_LOAD *)v834;
                                                                      if ( v834 )
                                                                      {
                                                                        v1508 = v1507 - v1362;
                                                                        v835 = v776 - v777;
                                                                        v1628 = 0LL;
                                                                        v1741 = 0LL;
                                                                        v1742 = 0LL;
                                                                        v1743 = 0;
                                                                        LODWORD(v1740) = 40;
                                                                        DWORD1(v1740) = v835;
                                                                        DWORD2(v1740) = -v1508;
                                                                        HIDWORD(v1740) = 2097153;
                                                                        v836 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                                                                                 v834,
                                                                                 &v1740,
                                                                                 0LL,
                                                                                 &v1628,
                                                                                 0LL,
                                                                                 0);
                                                                        ullAddendf = v836;
                                                                        if ( v836 )
                                                                        {
                                                                          v839 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                                   v836,
                                                                                   104LL,
                                                                                   &v1687);
                                                                          v840 = 0LL;
                                                                          if ( v839 )
                                                                          {
                                                                            v840 = v1689;
                                                                          }
                                                                          v1304 = v840;
                                                                          *((_QWORD *)&v1716 + 1) = __PAIR64__(v1508, v835);
                                                                          off_180951CA8(v1490, ullAddendf);
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(
                                                                            v1490,
                                                                            1LL);
                                                                          Sizel = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(
                                                                                    v1490,
                                                                                    Sizek);
                                                                          v841 = off_180951D18[0];
                                                                          v842 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v841)(
                                                                            v1490,
                                                                            &v1716,
                                                                            v842);
                                                                          v837 = 0;
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
                                                                            v1490,
                                                                            v1439,
                                                                            0xFFFFFFFFLL,
                                                                            &v1716,
                                                                            v1351,
                                                                            0LL);
                                                                          if ( v1274 == 1 )
                                                                          {
                                                                            if ( v1456 )
                                                                            {
                                                                              v1457 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
                                                                            }
                                                                            else
                                                                            {
                                                                              v1457 = 0xFFFFFF;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1457 = -5723992;
                                                                          }
                                                                          v843 = -v1411;
                                                                          if ( v1411 >= 0 )
                                                                          {
                                                                            v843 = 0;
                                                                          }
                                                                          v844 = 0;
                                                                          if ( v1411 >= 0 )
                                                                          {
                                                                            v844 = v1411;
                                                                          }
                                                                          v845 = -v1362;
                                                                          if ( v1362 >= 0 )
                                                                          {
                                                                            v845 = 0;
                                                                          }
                                                                          v846 = 0;
                                                                          if ( v1362 >= 0 )
                                                                          {
                                                                            v846 = v1362;
                                                                          }
                                                                          v847 = DWORD2(v1716) - v843;
                                                                          if ( DWORD2(v1716) - v843 >= v1377 - v844 )
                                                                          {
                                                                            v847 = v1377 - v844;
                                                                          }
                                                                          v1412 = v847;
                                                                          v848 = HIDWORD(v1716) - v845;
                                                                          if ( HIDWORD(v1716) - v845 >= lpModuleNamed - v846 )
                                                                          {
                                                                            v848 = lpModuleNamed - v846;
                                                                          }
                                                                          if ( v847 > 0 && v848 > 0 )
                                                                          {
                                                                            v849 = v1304
                                                                                 + 4
                                                                                 * (v843
                                                                                  + (__int64)(DWORD2(v1716) * v845));
                                                                            v1440 = v849;
                                                                            v850 = v1377;
                                                                            v851 = &v1397[2 * v844
                                                                                        + 2 * (__int64)(v846 * v1377)];
                                                                            v1398 = v851;
                                                                            v852 = 0;
                                                                            v1379 = 0;
                                                                            v1305 = 4LL * SDWORD2(v1716);
                                                                            v1510 = (void *)(4 * v850);
                                                                            v853 = v1412;
                                                                            while ( 1 )
                                                                            {
                                                                              v1413 = 0;
                                                                              v854 = (unsigned __int8 *)(v849 + 2);
                                                                              v855 = (char *)v851 - v849;
                                                                              do
                                                                              {
                                                                                if ( (unsigned __int8)((*v854 + *(v854 - 2) + 2 * (unsigned int)*(v854 - 1)) >> 2) != 0xFF )
                                                                                {
                                                                                  v856 = (unsigned __int8)~((*v854 + *(v854 - 2) + 2 * (unsigned int)*(v854 - 1)) >> 2);
                                                                                  v855[(_QWORD)v854] -= ~((*v854 + *(v854 - 2) + 2 * (unsigned int)*(v854 - 1)) >> 2) * (v1457 - v855[(_QWORD)v854]);
                                                                                  v854[(_QWORD)v855 - 1] += ((((unsigned __int64)(2155905153LL * v856 * (BYTE1(v1457) - v854[(_QWORD)v855 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v856 * (BYTE1(v1457) - v854[(_QWORD)v855 - 1])) >> 32) >> 7);
                                                                                  v854[(_QWORD)v855 - 2] += ((((unsigned __int64)(2155905153LL * v856 * (BYTE2(v1457) - v854[(_QWORD)v855 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v856 * (BYTE2(v1457) - v854[(_QWORD)v855 - 2])) >> 32) >> 7);
                                                                                  v854[(_QWORD)v855 + 1] += ((((unsigned __int64)(2155905153LL * v856 * (255 - v854[(_QWORD)v855 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v856 * (255 - v854[(_QWORD)v855 + 1])) >> 32) >> 7);
                                                                                  v852 = v1413;
                                                                                }
                                                                                v837 = 0;
                                                                                v854 += 4;
                                                                                v1413 = ++v852;
                                                                              }
                                                                              while ( v852 < v853 );
                                                                              v849 = v1305 + v1440;
                                                                              v1440 += v1305;
                                                                              v851 = (unsigned __int16 *)((char *)v1398 + (_QWORD)v1510);
                                                                              v1398 = (unsigned __int16 *)((char *)v1398 + (_QWORD)v1510);
                                                                              if ( ++v1379 >= v848 )
                                                                              {
                                                                                break;
                                                                              }
                                                                              v852 = 0;
                                                                            }
                                                                            v13 = v1586;
                                                                            v103 = v1502;
                                                                            v772 = v1374;
                                                                          }
                                                                          ((void (__fastcall *)(ULONGLONG))off_180951C68)(ullAddendf);
                                                                          if ( Sizel )
                                                                          {
                                                                            off_180951CA8(v1490, Sizel);
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v837 = GetLastError();
                                                                          v838 = v837 < 0;
                                                                          if ( v837 > 0 )
                                                                          {
                                                                            v837 = (unsigned __int16)v837 | 0x80070000;
                                                                            v838 = v837 < 0;
                                                                          }
                                                                          if ( !v838 )
                                                                          {
                                                                            v837 = -2147467259;
                                                                          }
                                                                        }
                                                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v1490);
                                                                        if ( v837 >= 0 )
                                                                        {
                                                                          lpModuleNamef = v1697;
                                                                          Sizem = v1702;
                                                                          v857 = v1699;
                                                                          v1441 = v1699;
                                                                          v1690 = 0;
                                                                          memset_0(v1691, 0, 0x64uLL);
                                                                          v1693 = 0;
                                                                          memset_0(v1694, 0, 0x64uLL);
                                                                          v1399 = 0LL;
                                                                          v1380 = 0;
                                                                          v1458 = 0;
                                                                          v1744 = 0LL;
                                                                          v1745 = 0LL;
                                                                          v1746 = 0LL;
                                                                          v1747 = 0;
                                                                          v1715 = 0LL;
                                                                          v858 = v857 == 0LL;
                                                                          v769 = v1294;
                                                                          if ( v858 )
                                                                          {
                                                                            goto LABEL_1085;
                                                                          }
                                                                          v859 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(
                                                                                   v1294,
                                                                                   7LL);
                                                                          if ( !v859 )
                                                                          {
                                                                            goto LABEL_1179;
                                                                          }
                                                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                                 v859,
                                                                                 104LL,
                                                                                 &v1690) )
                                                                          {
                                                                            v1399 = v1692;
                                                                            v1380 = v1691[0];
                                                                            v1458 = v1691[1];
                                                                          }
                                                                          v860 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(v1294);
                                                                          v1491 = (WARBIRD_DELAY_LOAD *)v860;
                                                                          if ( !v860 )
                                                                          {
LABEL_1179:
                                                                            GetLastError();
                                                                            goto LABEL_1085;
                                                                          }
                                                                          v1476 = v1474 - v1513;
                                                                          v1629[0] = 0LL;
                                                                          v1745 = 0LL;
                                                                          v1746 = 0LL;
                                                                          v1747 = 0;
                                                                          LODWORD(v1744) = 40;
                                                                          DWORD1(v1744) = uAddendc - v1368;
                                                                          DWORD2(v1744) = -v1476;
                                                                          HIDWORD(v1744) = 2097153;
                                                                          v861 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_180951C48[0])(
                                                                                   v860,
                                                                                   &v1744,
                                                                                   0LL,
                                                                                   v1629,
                                                                                   0LL,
                                                                                   0);
                                                                          ullAddendg = v861;
                                                                          if ( !v861 )
                                                                          {
                                                                            v862 = GetLastError();
                                                                            v863 = v862 < 0;
                                                                            if ( v862 > 0 )
                                                                            {
                                                                              v862 = (unsigned __int16)v862 | 0x80070000;
                                                                              v863 = v862 < 0;
                                                                            }
                                                                            if ( !v863 )
                                                                            {
                                                                              v862 = -2147467259;
                                                                            }
                                                                            goto LABEL_1220;
                                                                          }
                                                                          v864 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(
                                                                                   v861,
                                                                                   104LL,
                                                                                   &v1693);
                                                                          v865 = 0LL;
                                                                          if ( v864 )
                                                                          {
                                                                            v865 = v1695;
                                                                          }
                                                                          v1306 = v865;
                                                                          DWORD2(v1715) = uAddendc - v1368;
                                                                          HIDWORD(v1715) = v1476;
                                                                          off_180951CA8(v1491, ullAddendg);
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(
                                                                            v1491,
                                                                            1LL);
                                                                          Sizen = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(
                                                                                    v1491,
                                                                                    Sizem);
                                                                          v866 = off_180951D18[0];
                                                                          v867 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v866)(
                                                                            v1491,
                                                                            &v1715,
                                                                            v867);
                                                                          v862 = 0;
                                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
                                                                            v1491,
                                                                            v1441,
                                                                            0xFFFFFFFFLL,
                                                                            &v1715,
                                                                            v1351,
                                                                            0LL);
                                                                          if ( v1274 == 1 )
                                                                          {
                                                                            if ( !lpModuleNamef )
                                                                            {
                                                                              lpModuleNameg = 0xFFFFFF;
LABEL_1197:
                                                                              v869 = -v1368;
                                                                              if ( v1368 >= 0 )
                                                                              {
                                                                                v869 = 0;
                                                                              }
                                                                              v870 = 0;
                                                                              if ( v1368 >= 0 )
                                                                              {
                                                                                v870 = v1368;
                                                                              }
                                                                              v871 = -v1513;
                                                                              if ( v1513 >= 0 )
                                                                              {
                                                                                v871 = 0;
                                                                              }
                                                                              v872 = 0;
                                                                              if ( v1513 >= 0 )
                                                                              {
                                                                                v872 = v1513;
                                                                              }
                                                                              v873 = DWORD2(v1715) - v869;
                                                                              if ( DWORD2(v1715) - v869 >= v1380 - v870 )
                                                                              {
                                                                                v873 = v1380 - v870;
                                                                              }
                                                                              v1477 = v873;
                                                                              v874 = HIDWORD(v1715) - v871;
                                                                              if ( HIDWORD(v1715) - v871 >= v1458 - v872 )
                                                                              {
                                                                                v874 = v1458 - v872;
                                                                              }
                                                                              if ( v873 > 0 && v874 > 0 )
                                                                              {
                                                                                v875 = v1306
                                                                                     + 4
                                                                                     * (v869
                                                                                      + (__int64)(DWORD2(v1715) * v871));
                                                                                v1442 = v875;
                                                                                v876 = v1380;
                                                                                v877 = &v1399[2 * v870
                                                                                            + 2
                                                                                            * (__int64)(v1380 * v872)];
                                                                                v1400 = v877;
                                                                                v1381 = 0;
                                                                                v1307 = 4LL * SDWORD2(v1715);
                                                                                v1510 = (void *)(4 * v876);
                                                                                v878 = v1477;
                                                                                do
                                                                                {
                                                                                  v879 = 0;
                                                                                  v1478 = 0;
                                                                                  v880 = (unsigned __int8 *)(v875 + 2);
                                                                                  v881 = (char *)v877 - v875;
                                                                                  do
                                                                                  {
                                                                                    if ( (unsigned __int8)((*v880 + *(v880 - 2) + 2 * (unsigned int)*(v880 - 1)) >> 2) != 0xFF )
                                                                                    {
                                                                                      v882 = (unsigned __int8)~((*v880 + *(v880 - 2) + 2 * (unsigned int)*(v880 - 1)) >> 2);
                                                                                      v881[(_QWORD)v880] -= ~((*v880 + *(v880 - 2) + 2 * (unsigned int)*(v880 - 1)) >> 2) * (v1501 - v881[(_QWORD)v880]);
                                                                                      v880[(_QWORD)v881 - 1] += ((((unsigned __int64)(2155905153LL * v882 * (BYTE1(lpModuleNameg) - v880[(_QWORD)v881 - 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v882 * (BYTE1(lpModuleNameg) - v880[(_QWORD)v881 - 1])) >> 32) >> 7);
                                                                                      v880[(_QWORD)v881 - 2] += ((((unsigned __int64)(2155905153LL * v882 * (BYTE2(lpModuleNameg) - v880[(_QWORD)v881 - 2])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v882 * (BYTE2(lpModuleNameg) - v880[(_QWORD)v881 - 2])) >> 32) >> 7);
                                                                                      v880[(_QWORD)v881 + 1] += ((((unsigned __int64)(2155905153LL * v882 * (255 - v880[(_QWORD)v881 + 1])) >> 32) & 0x80000000) != 0LL) + ((int)((unsigned __int64)(2155905153LL * v882 * (255 - v880[(_QWORD)v881 + 1])) >> 32) >> 7);
                                                                                      v879 = v1478;
                                                                                    }
                                                                                    v862 = 0;
                                                                                    v880 += 4;
                                                                                    v1478 = ++v879;
                                                                                  }
                                                                                  while ( v879 < v878 );
                                                                                  v875 = v1307 + v1442;
                                                                                  v1442 += v1307;
                                                                                  v877 = (unsigned __int16 *)((char *)v1400 + (_QWORD)v1510);
                                                                                  v1400 = (unsigned __int16 *)((char *)v1400 + (_QWORD)v1510);
                                                                                  ++v1381;
                                                                                }
                                                                                while ( v1381 < v874 );
                                                                                v13 = v1586;
                                                                                v103 = v1502;
                                                                                v772 = v1374;
                                                                              }
                                                                              ((void (__fastcall *)(ULONGLONG))off_180951C68)(ullAddendg);
                                                                              if ( Sizen )
                                                                              {
                                                                                off_180951CA8(v1491, Sizen);
                                                                              }
LABEL_1220:
                                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v1491);
                                                                              if ( v862 >= 0 )
                                                                              {
                                                                                v769 = v1294;
                                                                                v770 = lpMemb;
                                                                                if ( v1274 == 1 )
                                                                                {
                                                                                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                                                                                    lpMemb,
                                                                                    v1705.m128i_u32[0],
                                                                                    v1705.m128i_u32[1],
                                                                                    v772,
                                                                                    v1429,
                                                                                    v1294,
                                                                                    0,
                                                                                    0,
                                                                                    13369376);
                                                                                }
                                                                                else
                                                                                {
                                                                                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, __int32, int))off_180951C70[0])(
                                                                                    lpMemb,
                                                                                    (unsigned int)v1722,
                                                                                    DWORD1(v1722),
                                                                                    v772,
                                                                                    v1429,
                                                                                    v1294,
                                                                                    0,
                                                                                    0,
                                                                                    v772,
                                                                                    v1429,
                                                                                    v1453);
                                                                                }
                                                                                goto LABEL_1224;
                                                                              }
                                                                              goto LABEL_1084;
                                                                            }
                                                                            v868 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
                                                                          }
                                                                          else
                                                                          {
                                                                            v868 = -5723992;
                                                                          }
                                                                          lpModuleNameg = v868;
                                                                          v1501 = v868;
                                                                          goto LABEL_1197;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
LABEL_1083:
                                                                        GetLastError();
                                                                      }
LABEL_1084:
                                                                      v769 = v1294;
LABEL_1085:
                                                                      v780 = Srce;
                                                                      goto LABEL_1086;
                                                                    }
                                                                    v1618 = 0LL;
                                                                    v1365 = 0;
                                                                    v1619 = 0LL;
                                                                    v1620 = 0LL;
                                                                    v1621 = 0LL;
                                                                    memset(v1761, 0, sizeof(v1761));
                                                                    v1622 = 0LL;
                                                                    v1555 = 0;
                                                                    v1580 = 0LL;
                                                                    v589 = 0;
                                                                    v1556 = 0;
                                                                    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_180951CD0[0])(
                                                                           8LL,
                                                                           &v1555,
                                                                           0LL,
                                                                           &v1556) )
                                                                    {
                                                                      v592 = MemoryAlloc(2LL * v1556);
                                                                      SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                                        (void **)&v1622,
                                                                        v592);
                                                                      if ( !v1622
                                                                        || (v593 = MemoryAlloc(4LL * (v1555 + 1)),
                                                                            SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                                              (void **)&v1580,
                                                                              v593),
                                                                            (v594 = v1580) == 0LL) )
                                                                      {
                                                                        v589 = -2147024882;
                                                                        goto LABEL_765;
                                                                      }
                                                                      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_180951CD0[0])(
                                                                             8LL,
                                                                             &v1555,
                                                                             v1622,
                                                                             &v1556) )
                                                                      {
                                                                        v595 = v594;
                                                                        if ( v1555 )
                                                                        {
                                                                          v596 = v1622;
                                                                          v597 = v594;
                                                                          for ( mm = 0; mm < v1555; ++mm )
                                                                          {
                                                                            *v597 = off_180951CE0(v596, 0);
                                                                            v599 = -1LL;
                                                                            do
                                                                            {
                                                                              ++v599;
                                                                            }
                                                                            while ( *((_WORD *)v596 + v599) );
                                                                            v596 = (WARBIRD_DELAY_LOAD *)((char *)v596 + 2 * v599 + 2);
                                                                            ++v597;
                                                                          }
                                                                          v1580 = v597;
                                                                          v13 = v1586;
                                                                          v589 = 0;
                                                                          v595 = v597;
                                                                        }
                                                                        *v595 = 1033;
                                                                        v587 = v594;
                                                                        v1580 = 0LL;
                                                                        v1618 = v594;
                                                                        v1365 = v1555 + 1;
LABEL_765:
                                                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1580);
                                                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1622);
                                                                        if ( v589 < 0 )
                                                                        {
                                                                          v609 = 0LL;
                                                                          v612 = 0LL;
                                                                        }
                                                                        else
                                                                        {
                                                                          v600 = 0;
                                                                          v1372 = 0;
                                                                          v601 = 0;
                                                                          if ( v1365 )
                                                                          {
                                                                            v602 = 0LL;
                                                                            while ( 2 )
                                                                            {
                                                                              for ( nn = 0; nn < 0x26; ++nn )
                                                                              {
                                                                                if ( v587[v602] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[nn] )
                                                                                {
                                                                                  v600 = nn;
                                                                                  v1372 = nn;
                                                                                  goto LABEL_774;
                                                                                }
                                                                              }
                                                                              ++v601;
                                                                              ++v602;
                                                                              if ( v601 < v1365 )
                                                                              {
                                                                                continue;
                                                                              }
                                                                              break;
                                                                            }
                                                                            v600 = 0;
                                                                          }
LABEL_774:
                                                                          v604 = v600;
                                                                          memset(v1724, 0, sizeof(v1724));
                                                                          v1366 = 0;
                                                                          if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_180951CD8[0])(
                                                                                 (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v600],
                                                                                 v1770,
                                                                                 85LL)
                                                                            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_180951CC0[0])(
                                                                                 v1770,
                                                                                 88LL,
                                                                                 v1724,
                                                                                 16LL) > 0 )
                                                                          {
                                                                            v1366 = (HIDWORD(v1724[0]) >> 27) & 1;
                                                                          }
                                                                          memset_0(v1768, 0, 0x90uLL);
                                                                          v605 = L"Segoe UI Light";
                                                                          v606 = (const wchar_t **)&v1767;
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
                                                                          Sizec = *(_QWORD *)&v1768[8 * (unsigned __int8)`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v604] - 8];
                                                                          v1433 = *(_QWORD *)&v1768[8 * byte_180852011[3 * v604] - 8];
                                                                          v609 = *(unsigned __int16 **)&v1768[8 * byte_180852011[3 * v604 + 1] - 8];
                                                                          v1391 = v609;
                                                                          v1510 = v609;
                                                                          v610 = (char *)MemoryAlloc(0x1C90uLL);
                                                                          lpModuleNameb = (WCHAR *)v610;
                                                                          v611 = 0;
                                                                          if ( v610 )
                                                                          {
                                                                            v613 = 0;
                                                                            v614 = 0;
                                                                            v615 = v610 + 7;
                                                                            v616 = (unsigned __int8 *)&unk_180850082;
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
                                                                            v13 = v1586;
                                                                            v103 = v1502;
                                                                            v647 = lpModuleNameb;
                                                                            v609 = v1391;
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
                                                                              v1619 = lpModuleNameb;
                                                                              v1620 = 7312LL;
                                                                              v589 = 0;
                                                                              if ( lpModuleNameb )
                                                                              {
                                                                                v1620 = 7312LL;
                                                                              }
                                                                              else
                                                                              {
                                                                                v647 = 0LL;
                                                                              }
                                                                              v653 = (WCHAR **)v1761;
                                                                              v654 = 6LL;
                                                                              do
                                                                              {
                                                                                for ( i1 = 0; i1 < 0x26; ++i1 )
                                                                                {
                                                                                  if ( v1372 == i1 )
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
                                                                                (void **)&v1621,
                                                                                v657);
                                                                              v658 = v1621;
                                                                              if ( v1621 )
                                                                              {
                                                                                v659 = 0;
                                                                                *(_OWORD *)v1621 = 0LL;
                                                                                v658[2] = 0LL;
                                                                                v1620 = 7312LL;
                                                                                while ( 2 )
                                                                                {
                                                                                  v1373 = v659;
                                                                                  if ( v659 >= 3 )
                                                                                  {
                                                                                    v667 = v658;
                                                                                    v658 = 0LL;
                                                                                    v1621 = 0LL;
                                                                                    v1617 = v667;
                                                                                    v1696 = v1366;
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
                                                                                      if ( *((_WORD *)v1769 + v659) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v660] )
                                                                                      {
                                                                                        break;
                                                                                      }
                                                                                      ++v660;
                                                                                    }
                                                                                    v661 = *((_QWORD *)v1761 + v660);
                                                                                    *(_QWORD *)v1376 = v661;
                                                                                    v662 = -1LL;
                                                                                    do
                                                                                    {
                                                                                      ++v662;
                                                                                    }
                                                                                    while ( *(_BYTE *)(v661 + v662) );
                                                                                    v663 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_180951CF0[0])(
                                                                                             65001LL,
                                                                                             0LL,
                                                                                             v661,
                                                                                             (unsigned int)(v662 + 1),
                                                                                             0LL,
                                                                                             0);
                                                                                    v1428 = v663;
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
                                                                                      while ( *(_BYTE *)(*(_QWORD *)v1376 + v665) );
                                                                                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, LPVOID, int))off_180951CF0[0])(
                                                                                             65001LL,
                                                                                             0LL,
                                                                                             *(_QWORD *)v1376,
                                                                                             (unsigned int)(v665 + 1),
                                                                                             v664,
                                                                                             v1428) )
                                                                                      {
LABEL_817:
                                                                                        v659 = v1373 + 1;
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
                                                                                v1391 = (unsigned __int16 *)v1510;
                                                                                v1620 = 7312LL;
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
                                                                              v609 = v1391;
                                                                            }
                                                                            else
                                                                            {
                                                                              v589 = -1073425151;
                                                                              MemoryFree(lpModuleNameb);
                                                                            }
                                                                            v652 = v1620;
                                                                            v612 = (char *)v1433;
LABEL_833:
                                                                            v1434 = v612;
                                                                            if ( v1619 )
                                                                            {
                                                                              memset(v1619, 0, v652);
                                                                            }
                                                                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1621);
                                                                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1619);
                                                                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1618);
                                                                            if ( v589 < 0 )
                                                                            {
                                                                              goto LABEL_869;
                                                                            }
                                                                            if ( v1617 )
                                                                            {
                                                                              v671 = v1617;
                                                                            }
                                                                            else
                                                                            {
                                                                              v671 = 0LL;
                                                                            }
                                                                            v1698 = *v671;
                                                                            if ( v1617 )
                                                                            {
                                                                              v672 = v1617;
                                                                            }
                                                                            else
                                                                            {
                                                                              v672 = 0LL;
                                                                            }
                                                                            v1699 = v672[1];
                                                                            if ( v1617 )
                                                                            {
                                                                              v673 = v1617;
                                                                            }
                                                                            else
                                                                            {
                                                                              v673 = 0LL;
                                                                            }
                                                                            v1700 = v673[2];
                                                                            v1658 = 0LL;
                                                                            LODWORD(v1658) = 16;
                                                                            if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_180951D98)(
                                                                                                  66LL,
                                                                                                  0LL,
                                                                                                  &v1658) )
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
                                                                              v1697 = 0;
                                                                              goto LABEL_869;
                                                                            }
                                                                            v1697 = BYTE4(v1658) & 1;
                                                                            if ( v1274 == 1 )
                                                                            {
                                                                              v1339 = 42;
                                                                            }
                                                                            else
                                                                            {
                                                                              if ( v1274 != 2 )
                                                                              {
                                                                                if ( v1274 == 3 )
                                                                                {
                                                                                  v1339 = 225;
                                                                                  v1350 = 225;
                                                                                }
LABEL_858:
                                                                                v675 = 96;
                                                                                v1367 = 96;
                                                                                memset_0(v1757, 0, 0xDCuLL);
                                                                                v1758 = 220;
                                                                                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180951D10[0])(
                                                                                       0LL,
                                                                                       0xFFFFFFFFLL,
                                                                                       v1757) )
                                                                                {
                                                                                  v675 = v1759;
                                                                                  *(_QWORD *)&v1657 = 0LL;
                                                                                  *((_QWORD *)&v1657 + 1) = v1760;
                                                                                  if ( v1759 < 0x60u )
                                                                                  {
                                                                                    v675 = 96;
                                                                                  }
                                                                                  v1367 = v675;
                                                                                }
                                                                                v676 = v609;
                                                                                if ( v1274 == 1 )
                                                                                {
                                                                                  v676 = (unsigned __int16 *)Sizec;
                                                                                }
                                                                                v1392 = v676;
                                                                                memset_0(v1748, 0, 0x5CuLL);
                                                                                v589 = 0;
                                                                                ullAddendc = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(
                                                                                               0LL,
                                                                                               0LL,
                                                                                               1027LL);
                                                                                if ( ullAddendc )
                                                                                {
                                                                                  v1748[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(
                                                                                                     v1339,
                                                                                                     v675,
                                                                                                     72LL);
                                                                                  v1748[4] = 400;
                                                                                  v1749 = 5;
                                                                                  StringCchCopyW(
                                                                                    (char *)v1750,
                                                                                    32LL,
                                                                                    (char *)v1392);
                                                                                  v687 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1748);
                                                                                  if ( v687 )
                                                                                  {
                                                                                    v1701 = v687;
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
                                                                                  off_180951D90[0](0LL, ullAddendc);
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
                                                                                if ( v1274 == 1 )
                                                                                {
                                                                                  v609 = (unsigned __int16 *)Sizec;
                                                                                }
                                                                                memset_0(v1751, 0, 0x5CuLL);
                                                                                v589 = 0;
                                                                                Sized = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(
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
                                                                                v1751[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(
                                                                                                   v1350,
                                                                                                   v675,
                                                                                                   72LL);
                                                                                v1751[4] = 400;
                                                                                v1752 = 5;
                                                                                StringCchCopyW(
                                                                                  (char *)v1753,
                                                                                  32LL,
                                                                                  (char *)v609);
                                                                                v690 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1751);
                                                                                v691 = 0;
                                                                                if ( v690 )
                                                                                {
                                                                                  v1702 = v690;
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
                                                                                off_180951D90[0](0LL, Sized);
                                                                                if ( v589 < 0 )
                                                                                {
                                                                                  goto LABEL_869;
                                                                                }
                                                                                v693 = 0;
                                                                                if ( v1274 != 1 )
                                                                                {
                                                                                  if ( v1274 == 2 )
                                                                                  {
                                                                                    v691 = SDWORD2(v1657) / 4;
                                                                                    v693 = 0;
LABEL_916:
                                                                                    *((_QWORD *)&v1722 + 1) = __PAIR64__(v693, v691);
                                                                                    if ( v1274 == 1 )
                                                                                    {
                                                                                      v694 = 150;
                                                                                      v1449 = 150;
                                                                                      v1359 = 32;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v694 = 0;
                                                                                      if ( (unsigned int)(v1274 - 2) <= 1 )
                                                                                      {
                                                                                        v1449 = 0;
                                                                                        v1359 = 0;
                                                                                      }
                                                                                    }
                                                                                    v695 = v691 - v694;
                                                                                    v1706.m128i_i32[2] = v695;
                                                                                    v1705.m128i_i32[2] = v695;
                                                                                    v696 = v1698;
                                                                                    Sizee = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(
                                                                                              v1487,
                                                                                              v1701);
                                                                                    v697 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
                                                                                             v1487,
                                                                                             v696,
                                                                                             0xFFFFFFFFLL,
                                                                                             &v1705,
                                                                                             3152,
                                                                                             0LL);
                                                                                    v589 = v697 == 0 ? 0x80004005 : 0;
                                                                                    if ( Sizee )
                                                                                    {
                                                                                      off_180951CA8(v1487, Sizee);
                                                                                    }
                                                                                    if ( !v697 )
                                                                                    {
                                                                                      goto LABEL_869;
                                                                                    }
                                                                                    v698 = v1699;
                                                                                    Sizef = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(
                                                                                              v1487,
                                                                                              v1702);
                                                                                    v699 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
                                                                                             v1487,
                                                                                             v698,
                                                                                             0xFFFFFFFFLL,
                                                                                             &v1706,
                                                                                             3152,
                                                                                             0LL);
                                                                                    v589 = v699 == 0 ? 0x80004005 : 0;
                                                                                    if ( Sizef )
                                                                                    {
                                                                                      off_180951CA8(v1487, Sizef);
                                                                                    }
                                                                                    if ( !v699 )
                                                                                    {
                                                                                      goto LABEL_869;
                                                                                    }
                                                                                    v700 = v1274;
                                                                                    if ( (unsigned int)(v1274 - 2) <= 1 )
                                                                                    {
                                                                                      v695 = v1706.m128i_i32[2];
                                                                                      if ( v1705.m128i_i32[2] > v1706.m128i_i32[2] )
                                                                                      {
                                                                                        v695 = v1705.m128i_i32[2];
                                                                                      }
                                                                                    }
                                                                                    if ( v1696 )
                                                                                    {
                                                                                      off_180951D80();
                                                                                      v701 = (unsigned int)(v695 - v1706.m128i_i32[2]);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      off_180951D80();
                                                                                      v701 = v1449;
                                                                                    }
                                                                                    ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180951D80)(
                                                                                      &v1706,
                                                                                      v701,
                                                                                      (unsigned int)(v1359 + v1705.m128i_i32[3]));
                                                                                    if ( (unsigned int)(v1274 - 2) <= 1 )
                                                                                    {
                                                                                      *((_QWORD *)&v1722 + 1) = __PAIR64__(v1706.m128i_u32[3], v695);
                                                                                      v1704 = -5723992;
                                                                                    }
                                                                                    else if ( v1274 == 1 )
                                                                                    {
                                                                                      v1704 = 0xFFFFFF;
                                                                                      memset_0(v1754, 0, 0x5CuLL);
                                                                                      v589 = 0;
                                                                                      v702 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(
                                                                                               0LL,
                                                                                               0LL,
                                                                                               1027LL);
                                                                                      if ( v702 )
                                                                                      {
                                                                                        v1754[0] = -(int)((__int64 (__fastcall *)(__int64, _QWORD))off_180951CE8)(11LL, v1367);
                                                                                        v1754[4] = 400;
                                                                                        v1755 = 5;
                                                                                        StringCchCopyW(
                                                                                          (char *)v1756,
                                                                                          32LL,
                                                                                          v1434);
                                                                                        v704 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1754);
                                                                                        if ( v704 )
                                                                                        {
                                                                                          v1703 = v704;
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
                                                                                        off_180951D90[0](0LL, v702);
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
                                                                                          off_180951D90[0](
                                                                                            0LL,
                                                                                            (int)v1487);
                                                                                          goto LABEL_870;
                                                                                        }
                                                                                      }
                                                                                      if ( v589 < 0 )
                                                                                      {
                                                                                        goto LABEL_869;
                                                                                      }
                                                                                      v1709 = v695;
                                                                                      v706 = v1700;
                                                                                      v707 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CA8)(
                                                                                               v1487,
                                                                                               v1703);
                                                                                      v708 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_180951D08)(
                                                                                               v1487,
                                                                                               v706,
                                                                                               0xFFFFFFFFLL,
                                                                                               &v1707,
                                                                                               1120,
                                                                                               0LL);
                                                                                      v589 = v708 == 0 ? 0x80004005 : 0;
                                                                                      if ( v707 )
                                                                                      {
                                                                                        off_180951CA8(v1487, v707);
                                                                                      }
                                                                                      if ( !v708 )
                                                                                      {
                                                                                        goto LABEL_869;
                                                                                      }
                                                                                      v709 = v1709 + 24;
                                                                                      if ( (int)(v1709 + 24) < 90 )
                                                                                      {
                                                                                        v709 = 90;
                                                                                      }
                                                                                      v1709 = v709;
                                                                                      v1710 = 32;
                                                                                      v1707 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(
                                                                                                v1707,
                                                                                                v1367,
                                                                                                96LL);
                                                                                      v1708 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(
                                                                                                v1708,
                                                                                                v1367,
                                                                                                96LL);
                                                                                      v1709 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(
                                                                                                v1709,
                                                                                                v1367,
                                                                                                96LL);
                                                                                      v1710 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(
                                                                                                v1710,
                                                                                                v1367,
                                                                                                96LL);
                                                                                      off_180951D80();
                                                                                      v700 = v1274;
                                                                                    }
                                                                                    v1340 = v1696;
                                                                                    v710 = HIDWORD(v1722);
                                                                                    v711 = DWORD2(v1722);
                                                                                    switch ( v700 )
                                                                                    {
                                                                                      case 1:
                                                                                        *(_QWORD *)&v1722 = 0LL;
                                                                                        goto LABEL_961;
                                                                                      case 2:
                                                                                        v1725 = 0LL;
                                                                                        v1726 = 0LL;
                                                                                        v1727 = 0LL;
                                                                                        v715 = ((__int64 (__fastcall *)(_QWORD))off_180951D78[0])(0LL);
                                                                                        LODWORD(v1725) = 40;
                                                                                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v715, &v1725) )
                                                                                        {
                                                                                          goto LABEL_961;
                                                                                        }
                                                                                        ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(
                                                                                          0LL,
                                                                                          (char *)&v1726 + 4);
                                                                                        ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(
                                                                                          0LL,
                                                                                          (char *)&v1726 + 12);
                                                                                        if ( v1340 )
                                                                                        {
                                                                                          v713 = DWORD1(v1726)
                                                                                               + 5
                                                                                               * HIDWORD(v1726)
                                                                                               / 100;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v713 = 95
                                                                                               * (HIDWORD(v1726) - v711)
                                                                                               / 100;
                                                                                        }
                                                                                        v714 = 95 * (v1727 - v710);
                                                                                        break;
                                                                                      case 3:
                                                                                        v1728 = 0LL;
                                                                                        v1729 = 0LL;
                                                                                        v1730 = 0LL;
                                                                                        v712 = ((__int64 (__fastcall *)(_QWORD))off_180951D78[0])(0LL);
                                                                                        LODWORD(v1728) = 40;
                                                                                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v712, &v1728) )
                                                                                        {
                                                                                          goto LABEL_961;
                                                                                        }
                                                                                        ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(
                                                                                          0LL,
                                                                                          (char *)&v1729 + 4);
                                                                                        ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(
                                                                                          0LL,
                                                                                          (char *)&v1729 + 12);
                                                                                        v713 = 50
                                                                                             * (HIDWORD(v1729) - v711)
                                                                                             / 100;
                                                                                        v714 = 50 * (v1730 - v710);
                                                                                        break;
                                                                                      default:
                                                                                        goto LABEL_961;
                                                                                    }
                                                                                    LODWORD(v1722) = v713;
                                                                                    DWORD1(v1722) = v714 / 100;
LABEL_961:
                                                                                    v589 = 0;
                                                                                    goto LABEL_869;
                                                                                  }
                                                                                  if ( v1274 != 3 )
                                                                                  {
                                                                                    goto LABEL_916;
                                                                                  }
                                                                                }
                                                                                v691 = DWORD2(v1657);
                                                                                v693 = HIDWORD(v1657);
                                                                                goto LABEL_916;
                                                                              }
                                                                              v1339 = 15;
                                                                            }
                                                                            v1350 = 11;
                                                                            goto LABEL_858;
                                                                          }
                                                                          v589 = -2147024882;
                                                                          v612 = (char *)v1433;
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
                                                                  *((_BYTE *)v1486 + 823) = 0;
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
                                                                               + 24 * v1371;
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
                                                                                     + 24 * v1371);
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
                                                                    v1273 = v581;
                                                                    v568 = v577 + 3;
                                                                    for ( i2 = 0; ; i2 = v1364 + 1 )
                                                                    {
                                                                      v1364 = i2;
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
                                                                        (&WARBIRD::g_FuncAddress)[v1500] = v585;
                                                                        v578 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo
                                                                                         + 24 * v1371);
                                                                        v581 = v1273;
                                                                      }
                                                                      ++v1500;
                                                                    }
                                                                    ++v1371;
                                                                  }
LABEL_735:
                                                                  if ( v1486 )
                                                                  {
                                                                    v586 = GetProcessHeap();
                                                                    HeapFree(v586, 0, v1486);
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
                                                                v1432 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1448;
                                                                if ( !GetModuleHandleExW(0, v519, (HMODULE *)v1432) )
                                                                {
                                                                  v513 = -1073741702;
                                                                  break;
                                                                }
                                                                v513 = 0;
                                                                v522 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo
                                                                                 + 24 * v1448);
                                                                if ( **(_WORD **)v1432 == 23117
                                                                  && (v523 = *(int *)(*(_QWORD *)v1432 + 60LL),
                                                                      (unsigned int)v523 < 0x10000000)
                                                                  && (v524 = *(_QWORD *)v1432 + v523,
                                                                      v524 >= *(_QWORD *)v1432)
                                                                  && *(_DWORD *)v524 == 17744 )
                                                                {
                                                                  if ( ((*(_WORD *)(v524 + 24) - 267) & 0xFEFF) != 0 )
                                                                  {
                                                                    v513 = -1073741811;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_QWORD *)(v1432 + 12) = *(_QWORD *)(v524 + 136);
                                                                    *((_DWORD *)v1432 + 2) = *(_DWORD *)(v524 + 80);
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v513 = -1073741701;
                                                                }
                                                                v525 = *(_DWORD *)(v521 + 1);
                                                                v1349 = v525;
                                                                v512 = v521 + 3;
                                                                for ( i3 = 0; ; i3 = v1406 + 1 )
                                                                {
                                                                  v1406 = i3;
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
                                                                    (&WARBIRD::g_FuncAddress)[v1338] = v529;
                                                                    v522 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo
                                                                                     + 24 * v1448);
                                                                    v525 = v1349;
                                                                  }
                                                                  ++v1338;
                                                                }
                                                                ++v1448;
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
                                                          v103 = v1271;
                                                          v1502 = v1271;
LABEL_648:
                                                          v1375 = v473;
                                                          goto LABEL_136;
                                                        }
                                                        v1502 = v470;
                                                        goto LABEL_646;
                                                      }
                                                    }
                                                  }
LABEL_605:
                                                  v103 = -1073741811;
LABEL_635:
                                                  v1502 = v103;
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
                                            v1213 = 0;
                                            v206 = 0LL;
                                            if ( v1370 )
                                            {
                                              do
                                              {
                                                v205 ^= v1473[v206++];
                                              }
                                              while ( v206 < v1370 );
                                              v1213 = v205;
                                            }
                                            v1711 = 0xC81ECB17B1B54A58uLL;
                                            v207 = v1473;
                                            v1282 = v204;
                                            v1503 = 0;
                                            v208 = -1;
                                            v1499 = 0;
                                            v1356 = 0;
                                            v209 = v1370 & 7;
                                            if ( (v1370 & 7) != 0 )
                                            {
                                              v1357 = 0;
                                              v210 = 0;
                                              v1504 = 0;
                                              v211 = v1511;
                                              v212 = v1375;
                                              v213 = 0;
                                              while ( 1 )
                                              {
                                                v214 = *v207++;
                                                if ( v210 >= 4 )
                                                {
                                                  v213 |= v214 << v211;
                                                  v215 = v1357;
                                                }
                                                else
                                                {
                                                  v215 = (v214 << (v211 - 32)) | v1357;
                                                  v1357 = v215;
                                                }
                                                v216 = v1504 + 1;
                                                v1504 = v216;
                                                v211 -= 8;
                                                if ( v216 >= v209 )
                                                {
                                                  break;
                                                }
                                                v210 = v216;
                                              }
                                              v217 = v215 ^ 0xB17A307A;
                                              v218 = v213 ^ 0x42F6B18D;
                                              v1505 = 0;
                                              v205 = v1213;
                                              do
                                              {
                                                v1375 = v212;
                                                v1356 = v215;
                                                v1265 = (SIZE_T)(v1282 + 1);
                                                if ( v1505 >= 4 )
                                                {
                                                  v218 = (v218 << 8) | HIBYTE(v218);
                                                  v219 = v218;
                                                }
                                                else
                                                {
                                                  v217 = (v217 << 8) | HIBYTE(v217);
                                                  v219 = v217;
                                                }
                                                *v1282 = v219;
                                                ++v1505;
                                                ++v1282;
                                                v212 = v1375;
                                              }
                                              while ( v1505 < v209 );
                                              v1499 = v213;
                                              v1503 = v215 ^ 0xB17A307A;
                                              lpModuleNamea = v201;
                                              v1282 = (_BYTE *)v1265;
                                              v22 = (int *)v1769[0];
                                              v13 = v1586;
                                              v99 = v1427;
                                              if ( (unsigned int)v209 <= 4 )
                                              {
                                                v208 = 0;
                                                if ( (unsigned int)v209 < 4 )
                                                {
                                                  v1503 = (v215 ^ 0xB17A307A) >> (8 * (4 - v209)) << (8 * (4 - v209));
                                                }
                                              }
                                              else
                                              {
                                                v208 = (v213 ^ 0x42F6B18Du) >> (8 * (8 - v209)) << (8 * (8 - v209));
                                              }
                                            }
                                            if ( (unsigned __int64)v1370 >> 3 )
                                            {
                                              v220 = HIDWORD(v1711);
                                              v1444 = WORD1(v1711);
                                              v1332 = HIWORD(v1711);
                                              v1283 = v1282 + 7;
                                              v221 = v207 + 2;
                                              v222 = v1503;
                                              v223 = v1356;
                                              v224 = v1499;
                                              v225 = (unsigned __int64)v1370 >> 3;
                                              v226 = HIDWORD(v1711) ^ 0xB1B54A58;
                                              v227 = WORD2(v1711);
                                              do
                                              {
                                                v228 = v221[1] | ((*v221 | ((*(v221 - 1) | (*(v221 - 2) << 8)) << 8)) << 8);
                                                v229 = v221[5] | ((v221[4] | ((v221[3] | (v221[2] << 8)) << 8)) << 8);
                                                v230 = v229 ^ v208;
                                                v231 = v220 ^ (v230 - 19032) ^ v228 ^ v222;
                                                v232 = (v1444 * __ROR4__(v220 ^ v231, 15) + __ROR4__(v231, 7)) ^ v230;
                                                v233 = (v227 * __ROR4__(v232 - 1313519016, 9) - __ROR4__(v232, 10)) ^ v231;
                                                v234 = (v1332 * __ROR4__(v227 ^ v233, 28) + __ROR4__(v233, 27)) ^ v232;
                                                v235 = (v220 - (v234 ^ 0xB1B54A58)) ^ v233;
                                                v236 = (WORD1(v1711) * (v235 - 19032) - (v235 >> 6)) ^ v234;
                                                v237 = (19032 * (v227 ^ __ROR4__(v236, 15))) ^ v235;
                                                v238 = (v227 * (HIWORD(v1711) + __ROR4__(~v237, 3))) ^ v236;
                                                v239 = (v238 - 19032 - v220) ^ v237;
                                                v240 = (v1444 * (v1332 ^ v239)) ^ __ROR4__(v239, 10) ^ v238;
                                                v241 = (v227 * __ROR4__(v240 ^ 0x4A58, 26)) ^ __ROR4__(v240, 3) ^ v239;
                                                v242 = (19032 * (__ROR4__(v241, 15) - HIWORD(v1711))) ^ v240;
                                                v243 = (v242 >> 15) ^ (19032
                                                                     * ((8 * (v242 - v227)) | ((v242 - v227) >> 29))) ^ (v242 >> 1) ^ (19032 * (HIWORD(v1711) ^ v242)) ^ v241;
                                                v244 = (WORD1(v1711) * (v243 - v227) - (v243 >> 13)) ^ v242;
                                                v245 = (v227 * __ROR4__(-1313519016 - v244, 9)) ^ __ROR4__(v244, 11) ^ v243;
                                                v246 = (v245 + 1313519016 - HIWORD(v1711)) ^ v244;
                                                v247 = (19032 * (v1444 ^ v246) - __ROR4__(v246, 7)) ^ v245;
                                                v248 = (v1444 * __ROR4__(HIWORD(v1711) ^ v247, 28) - __ROR4__(v247, 16)) ^ v246;
                                                v249 = (v227 * __ROR4__(-1313519016 - v248, 10) + __ROR4__(v248, 4)) ^ v247;
                                                v250 = (v1332 * __ROR4__(v249 + 1313519016, 4)) ^ __ROR4__(v249, 9) ^ v248;
                                                v251 = (19032 * __ROR4__(v220 ^ v250, 24) - __ROR4__(v250, 30)) ^ v249;
                                                v252 = (__ROR4__(v220 - v251, 11) * WORD1(v1711) - __ROR4__(v251, 12)) ^ v250;
                                                v253 = (v252 >> 8) ^ (v227 * (WORD1(v1711) ^ v252)) ^ v251;
                                                v254 = v253 ^ v226 ^ v252;
                                                v222 = v223 ^ v253;
                                                *(v1283 - 4) = v222;
                                                *v1283 = v224 ^ v254;
                                                *(v1283 - 5) = BYTE1(v222);
                                                *(v1283 - 1) = (unsigned __int16)(v224 ^ v254) >> 8;
                                                *(v1283 - 6) = (unsigned __int16)(v222 >> 8) >> 8;
                                                *(v1283 - 2) = (unsigned __int16)((v224 ^ (unsigned int)v254) >> 8) >> 8;
                                                *(v1283 - 7) = __ROR4__(
                                                                 (((v222 >> 8) | (v222 << 24)) >> 8) | (((v222 >> 8) | (v222 << 24)) << 24),
                                                                 8);
                                                *(v1283 - 3) = __ROR4__(
                                                                 ((((v224 ^ (unsigned int)v254) >> 8) | ((v224 ^ v254) << 24)) >> 8) | ((((v224 ^ (unsigned int)v254) >> 8) | ((v224 ^ v254) << 24)) << 24),
                                                                 8);
                                                v208 = v224 ^ v254;
                                                v223 = v228;
                                                v224 = v229;
                                                v1283 += 8;
                                                --v225;
                                                v220 = HIDWORD(v1711);
                                                v221 += 8;
                                              }
                                              while ( v225 );
                                              v205 = v1213;
                                              v22 = (int *)v1769[0];
                                              v13 = v1586;
                                              v99 = v1427;
                                              v201 = lpModuleNamea;
                                              v203 = v1473;
                                            }
                                            *(_QWORD *)&Src[v1370] = v205;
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
                                                v1473 = v203;
                                                *((_DWORD *)lpMemc + 4) = 160;
                                                v259 = GetProcessHeap();
                                                v260 = HeapAlloc(v259, 8u, 0xA0uLL);
                                                if ( v260 )
                                                {
                                                  lpMemc[3] = v260;
                                                  v1473 = v203;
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
                                                  v1473 = v203;
                                                }
                                              }
                                              v264 = -1073741801;
                                              v265 = lpMemc;
                                              v1284 = (void *)lpMemc[1];
                                              if ( v1284 )
                                              {
                                                v266 = GetProcessHeap();
                                                HeapFree(v266, 0, v1284);
                                                v265 = lpMemc;
                                                lpMemc[1] = 0LL;
                                              }
                                              v1285 = (void *)v265[3];
                                              if ( v1285 )
                                              {
                                                v267 = GetProcessHeap();
                                                HeapFree(v267, 0, v1285);
                                                v265 = lpMemc;
                                                lpMemc[3] = 0LL;
                                              }
                                              v1286 = (void *)v265[5];
                                              if ( v1286 )
                                              {
                                                v268 = GetProcessHeap();
                                                HeapFree(v268, 0, v1286);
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
                                            v1299 = v270;
                                            v271 = GetProcessHeap();
                                            HeapFree(v271, 0, Src);
                                            Srca = v201;
                                            v103 = v264 | 0x10000000;
                                            v1502 = v103;
                                            if ( v103 >= 0 )
                                            {
                                              v1547 = 0;
                                              v1548 = 4;
                                              v273 = RtlUIntAdd(4u, *v1299, &v1548);
                                              if ( v273 >= 0 )
                                              {
                                                v273 = RtlUIntAdd(v1548, v272, &v1548);
                                                if ( v273 >= 0 )
                                                {
                                                  v273 = RtlUIntAdd(v1548, *(_DWORD *)(v274 + 16), &v1548);
                                                  if ( v273 >= 0 )
                                                  {
                                                    v273 = RtlUIntAdd(v1548, v275, &v1548);
                                                    if ( v273 >= 0 )
                                                    {
                                                      v273 = RtlUIntAdd(v1548, *(_DWORD *)(v276 + 32), &v1548);
                                                      if ( v273 >= 0 )
                                                      {
                                                        v1547 = v1548;
                                                        v277 = v1548;
                                                        v278 = GetProcessHeap();
                                                        v279 = HeapAlloc(v278, 8u, v277);
                                                        if ( !v279 )
                                                        {
                                                          v103 = -805306345;
                                                          goto LABEL_358;
                                                        }
                                                        v1600 = (ULONGLONG)v279;
                                                        *v279 = *v1299;
                                                        v273 = RtlULongLongAdd((ULONGLONG)v279, 4uLL, &v1600);
                                                        if ( v273 < 0 )
                                                        {
                                                          goto LABEL_351;
                                                        }
                                                        memcpy_0((void *)v1600, v280[1], *(unsigned int *)v280);
                                                        v273 = RtlULongLongAdd(v1600, (unsigned int)*v1299, &v1600);
                                                        if ( v273 < 0 )
                                                        {
                                                          goto LABEL_351;
                                                        }
                                                        v282 = v1600;
                                                        *(_DWORD *)v1600 = *(_DWORD *)(v281 + 16);
                                                        v273 = RtlULongLongAdd(v282, 4uLL, &v1600);
                                                        if ( v273 < 0
                                                          || (memcpy_0(
                                                                (void *)v1600,
                                                                *(const void **)(v283 + 24),
                                                                *(unsigned int *)(v283 + 16)),
                                                              v273 = RtlULongLongAdd(
                                                                       v1600,
                                                                       (unsigned int)v1299[4],
                                                                       &v1600),
                                                              v273 < 0)
                                                          || (v285 = v1600,
                                                              *(_DWORD *)v1600 = *(_DWORD *)(v284 + 32),
                                                              v273 = RtlULongLongAdd(v285, 4uLL, &v1600),
                                                              v273 < 0)
                                                          || (memcpy_0(
                                                                (void *)v1600,
                                                                *(const void **)(v286 + 40),
                                                                *(unsigned int *)(v286 + 32)),
                                                              v273 = RtlULongLongAdd(
                                                                       v1600,
                                                                       (unsigned int)v1299[8],
                                                                       &v1600),
                                                              v273 < 0) )
                                                        {
LABEL_351:
                                                          v287 = GetProcessHeap();
                                                          HeapFree(v287, 0, v279);
                                                        }
                                                        else
                                                        {
                                                          ullAddend = v279;
                                                          uAddendb = v1547;
                                                        }
                                                        v201 = Srca;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v103 = v273 | 0x10000000;
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1549 = 8;
                                              v288 = RtlUIntAdd(8u, v1506, &v1549);
                                              v103 = v290 | v288;
                                              v1502 = v290 | v288;
                                              if ( (v290 | v288) < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1550 = 0;
                                              v291 = (v1549 + 7) & 0xFFFFFFF8;
                                              if ( v291 < v1549 )
                                              {
                                                v103 = -1073741675;
LABEL_358:
                                                v1502 = v103;
                                                goto LABEL_387;
                                              }
                                              v1550 = (v1549 + 7) & 0xFFFFFFF8;
                                              ullAddend = v289;
                                              lpModuleNamea = v201;
                                              v103 = RtlUIntAdd(v291, 8u, &v1550);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1299 = v293;
                                              lpModuleNamea = v201;
                                              v1375 = v292;
                                              ullAddend = v294;
                                              v295 = 0;
                                              if ( !*(_QWORD *)&v1648[2] )
                                              {
                                                goto LABEL_362;
                                              }
                                              v1299 = v293;
                                              lpModuleNamea = v201;
                                              v1375 = v292;
                                              ullAddend = v294;
                                              if ( v1648[0] <= 1 )
                                              {
                                                goto LABEL_362;
                                              }
                                              v296 = *(UINT **)&v1648[2];
                                              v1601 = *(_QWORD *)&v1648[2];
                                              v297 = 4LL;
                                              while ( !v295 )
                                              {
                                                v103 = RtlULongLongAdd((ULONGLONG)v296, v297, &v1601);
                                                v1502 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v103 = RtlULongLongAdd(v1601, v298, &v1601);
                                                v1502 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v295 = 1;
                                                v296 = (UINT *)v1601;
                                              }
                                              v299 = *v296;
                                              v103 = RtlULongLongAdd((ULONGLONG)v296, v297, &v1601);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              ullAddend = v300;
                                              if ( !*(_QWORD *)&v1648[2] || (ullAddend = v300, v1648[0] <= 2) )
                                              {
LABEL_362:
                                                v103 = -1073741811;
                                                goto LABEL_358;
                                              }
                                              v301 = *(_QWORD *)&v1648[2];
                                              v1602 = *(_QWORD *)&v1648[2];
                                              v302 = 0;
                                              while ( v302 < 2 )
                                              {
                                                v103 = RtlULongLongAdd(v301, 4uLL, &v1602);
                                                v1502 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v103 = RtlULongLongAdd(v1602, v303, &v1602);
                                                v1502 = v103;
                                                if ( v103 < 0 )
                                                {
                                                  goto LABEL_387;
                                                }
                                                v302 = v304 + 1;
                                                v301 = v1602;
                                              }
                                              v103 = RtlULongLongAdd(v301, 4uLL, &v1602);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              ullAddend = v306;
                                              v1551 = v305;
                                              v103 = RtlUIntAdd(v305, v1550, &v1551);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1551, v307, &v1551);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1551, v299, &v1551);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1551, v308, &v1551);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v103 = RtlUIntAdd(v1551, v309, &v1551);
                                              v1502 = v103;
                                              if ( v103 < 0 )
                                              {
                                                goto LABEL_387;
                                              }
                                              ullAddend = v310;
                                              if ( v1551 > 0x400000 )
                                              {
                                                v103 = -2147418113;
LABEL_386:
                                                v1502 = v103;
                                                goto LABEL_387;
                                              }
                                              v1363 = v1551;
                                              v324 = v1551;
                                              v325 = GetProcessHeap();
                                              v326 = (int *)HeapAlloc(v325, 8u, v324);
                                              v327 = 0LL;
                                              v328 = 0LL;
                                              if ( v326 )
                                              {
                                                v327 = v326;
                                              }
                                              v1485 = v327;
                                              v103 = v326 != 0LL ? 0x10000000 : -805306345;
                                              v1502 = v103;
                                              if ( !v326 )
                                              {
                                                goto LABEL_387;
                                              }
                                              v1666 = 0LL;
                                              v1667 = 0LL;
                                              phModule = 0LL;
                                              if ( !ullAddend || !v327 )
                                              {
                                                v103 = -2147024809;
                                                goto LABEL_386;
                                              }
                                              *(_QWORD *)&v1666 = ullAddend;
                                              LODWORD(v1667) = uAddendb;
                                              *((_QWORD *)&v1666 + 1) = v327;
                                              *(_QWORD *)((char *)&v1667 + 4) = v1363;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                && (v330 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v331 = v330(134LL, &v1666);
                                                v103 = v331 | 0x10000000;
                                                v1502 = v331 | 0x10000000;
                                                if ( v331 >= 0 )
                                                {
                                                  v332 = DWORD1(v1667);
                                                  v1363 = DWORD1(v1667);
LABEL_437:
                                                  v1552 = 0;
                                                  v1604 = (ULONGLONG)v1485;
                                                  if ( v332 < 4 )
                                                  {
LABEL_438:
                                                    v103 = -805306306;
                                                    goto LABEL_358;
                                                  }
                                                  v1266 = *v1485;
                                                  v333 = RtlULongLongAdd((ULONGLONG)v1485, 4uLL, &v1604);
                                                  v334 = 0;
                                                  if ( v333 >= 0 )
                                                  {
                                                    v333 = RtlUIntAdd(0, 4u, &v1552);
                                                    if ( v333 >= 0 )
                                                    {
                                                      if ( v335 - v1552 < (unsigned int)v336 )
                                                      {
LABEL_442:
                                                        v103 = -805306306;
                                                        goto LABEL_386;
                                                      }
                                                      v1287 = (const void *)v1604;
                                                      Srcb = (void *)v336;
                                                      v333 = RtlULongLongAdd(v1604, v336, &v1604);
                                                      if ( v333 >= 0 )
                                                      {
                                                        v333 = RtlUIntAdd(v1552, v337, &v1552);
                                                        if ( v333 >= 0 )
                                                        {
                                                          if ( v338 - v1552 < 4 )
                                                          {
                                                            goto LABEL_442;
                                                          }
                                                          v1333 = *(_DWORD *)v1604;
                                                          v333 = RtlULongLongAdd(v1604, 4uLL, &v1604);
                                                          if ( v333 >= 0 )
                                                          {
                                                            v333 = RtlUIntAdd(v1552, 4u, &v1552);
                                                            if ( v333 >= 0 )
                                                            {
                                                              if ( v339 - v1552 < (unsigned int)v340 )
                                                              {
                                                                goto LABEL_442;
                                                              }
                                                              dwBytesa = (const void *)v1604;
                                                              Size = v340;
                                                              v333 = RtlULongLongAdd(v1604, (unsigned int)v340, &v1604);
                                                              if ( v333 >= 0 )
                                                              {
                                                                v333 = RtlUIntAdd(v1552, v341, &v1552);
                                                                if ( v333 >= 0 )
                                                                {
                                                                  if ( v342 - v1552 < 4 )
                                                                  {
                                                                    goto LABEL_442;
                                                                  }
                                                                  v1344 = *(_DWORD *)v1604;
                                                                  v333 = RtlULongLongAdd(v1604, 4uLL, &v1604);
                                                                  if ( v333 >= 0 )
                                                                  {
                                                                    v333 = RtlUIntAdd(v1552, 4u, &v1552);
                                                                    if ( v333 >= 0 )
                                                                    {
                                                                      if ( v1363 - v1552 < v343 )
                                                                      {
                                                                        goto LABEL_442;
                                                                      }
                                                                      v333 = RtlUIntAdd(v1552, v343, &v1552);
                                                                      if ( v333 >= 0 )
                                                                      {
                                                                        if ( v1363 != v1552
                                                                          || (unsigned int)(v344 + v345 + v346) + 12LL != v1363 )
                                                                        {
                                                                          goto LABEL_438;
                                                                        }
                                                                        v347 = GetProcessHeap();
                                                                        v348 = (unsigned __int16 *)HeapAlloc(
                                                                                                     v347,
                                                                                                     8u,
                                                                                                     0x30uLL);
                                                                        v1390 = v348;
                                                                        if ( !v348 )
                                                                        {
                                                                          v333 = STATUS_NO_MEMORY;
                                                                          goto LABEL_480;
                                                                        }
                                                                        v333 = 0;
                                                                        if ( v1287 )
                                                                        {
                                                                          *(_DWORD *)v348 = v1266;
                                                                          v349 = GetProcessHeap();
                                                                          v350 = HeapAlloc(v349, 8u, (SIZE_T)Srcb);
                                                                          if ( !v350 )
                                                                          {
                                                                            goto LABEL_469;
                                                                          }
                                                                          *((_QWORD *)v1390 + 1) = v350;
                                                                          memcpy_0(v350, v1287, (size_t)Srcb);
                                                                          v348 = v1390;
                                                                          v351 = lpModuleNamea;
                                                                        }
                                                                        else
                                                                        {
                                                                          *(_DWORD *)v348 = 0;
                                                                          *((_QWORD *)v348 + 1) = 0LL;
                                                                          v351 = lpModuleNamea;
                                                                        }
                                                                        v1390 = v348;
                                                                        if ( !dwBytesa )
                                                                        {
                                                                          *((_DWORD *)v348 + 4) = 0;
                                                                          *((_QWORD *)v348 + 3) = 0LL;
                                                                          goto LABEL_467;
                                                                        }
                                                                        *((_DWORD *)v348 + 4) = v1333;
                                                                        v352 = GetProcessHeap();
                                                                        v353 = HeapAlloc(v352, 8u, Size);
                                                                        if ( v353 )
                                                                        {
                                                                          *((_QWORD *)v1390 + 3) = v353;
                                                                          v333 = 0;
                                                                          memcpy_0(v353, dwBytesa, Size);
                                                                          v348 = v1390;
                                                                          lpModuleNamea = v351;
LABEL_467:
                                                                          if ( v1604 )
                                                                          {
                                                                            *((_DWORD *)v348 + 8) = v1344;
                                                                            v354 = GetProcessHeap();
                                                                            v355 = HeapAlloc(v354, 8u, v1344);
                                                                            if ( !v355 )
                                                                            {
                                                                              goto LABEL_469;
                                                                            }
                                                                            *((_QWORD *)v1390 + 5) = v355;
                                                                            v333 = 0;
                                                                            memcpy_0(v355, (const void *)v1604, v1344);
                                                                            v348 = v1390;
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
                                                                            v1389 = 0LL;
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
                                                                              v1389 = 0LL;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v360 = v328;
                                                                            v1389 = v328;
                                                                          }
LABEL_492:
                                                                          v103 = v333 | 0x10000000;
                                                                          v1502 = v103;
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
                                                                          v1291 = *(unsigned int *)v360 - 8LL;
                                                                          v367 = MemoryAlloc(v1291);
                                                                          Srcc = v367;
                                                                          if ( !v367 )
                                                                          {
LABEL_524:
                                                                            v1430 = 0LL;
                                                                            v103 = -805306367;
                                                                            goto LABEL_386;
                                                                          }
                                                                          v368 = 0;
                                                                          v1712 = 0x7F1137FAB69605ELL;
                                                                          dwBytesb = (SIZE_T)v365;
                                                                          v369 = v367;
                                                                          Sizea = v367;
                                                                          v1431 = v366 & 7;
                                                                          if ( (v366 & 7) == 0 )
                                                                          {
                                                                            v379 = 0;
                                                                            v1269 = -1;
                                                                            v378 = 0;
                                                                            v374 = 0;
LABEL_513:
                                                                            if ( v1291 >> 3 )
                                                                            {
                                                                              v380 = HIDWORD(v1712) ^ 0xAB69605E;
                                                                              v1335 = WORD2(v1712);
                                                                              v381 = (char *)v369 + 7;
                                                                              v382 = (unsigned __int8 *)(dwBytesb + 2);
                                                                              v383 = v1269;
                                                                              v384 = v1291 >> 3;
                                                                              v385 = HIDWORD(v1712);
                                                                              do
                                                                              {
                                                                                v386 = v382[1] | ((*v382 | ((*(v382 - 1) | (*(v382 - 2) << 8)) << 8)) << 8);
                                                                                v387 = v382[5] | ((v382[4] | ((v382[3] | (v382[2] << 8)) << 8)) << 8);
                                                                                v388 = v386 ^ v374;
                                                                                v389 = v380 ^ v388 ^ v387 ^ v378;
                                                                                v390 = (__ROR4__(v389 + 1419157410, 27)
                                                                                      * v1335
                                                                                      + __ROR4__(v389, 22)) ^ v388;
                                                                                v391 = (__ROR4__(v390 + v385, 9)
                                                                                      * WORD1(v1712)
                                                                                      - __ROR4__(v390, 30)) ^ v389;
                                                                                v392 = (24670 * (v391 - v1335)
                                                                                      - (v391 >> 13)) ^ v390;
                                                                                v393 = (__ROR4__(
                                                                                          v392 ^ WORD1(v1712),
                                                                                          26)
                                                                                      * HIWORD(v1712)
                                                                                      - __ROR4__(v392, 30)) ^ v391;
                                                                                v394 = (v385 - (v393 ^ 0xAB69605E)) ^ v392;
                                                                                v395 = (WORD1(v1712) * (v394 ^ v1335)) ^ __ROR4__(v394, 6) ^ v393;
                                                                                v396 = (24670
                                                                                      * __ROR4__(v395 + v385, 15)
                                                                                      + __ROR4__(v395, 30)) ^ v394;
                                                                                v397 = (__ROR4__(v396 + 1419157410, 14)
                                                                                      * HIWORD(v1712)
                                                                                      - __ROR4__(v396, 24)) ^ v395;
                                                                                v398 = (v1335
                                                                                      * __ROR4__(v397 ^ 0xAB69605E, 12)) ^ __ROR4__(v397, 10) ^ v396;
                                                                                v399 = (v398 >> 10) ^ (WORD1(v1712) * (v398 ^ HIWORD(v1712))) ^ v397;
                                                                                v400 = (HIWORD(v1712)
                                                                                      * (__ROR4__(~v399, 5) + 24670)) ^ v398;
                                                                                v401 = (v400 - HIWORD(v1712)) ^ 0xAB69605E ^ v399;
                                                                                v402 = ((v401 >> 2)
                                                                                      + v1335
                                                                                      * __ROR4__(
                                                                                          v401 ^ HIWORD(v1712),
                                                                                          30)) ^ v400;
                                                                                v403 = (__ROR4__(v402 - v385, 6)
                                                                                      * WORD1(v1712)
                                                                                      + __ROR4__(v402, 25)) ^ v401;
                                                                                v404 = (24670 * (v403 ^ v1335)
                                                                                      + __ROR4__(v403, 9)) ^ v402;
                                                                                v405 = (__ROR4__(
                                                                                          v404 ^ WORD1(v1712),
                                                                                          27)
                                                                                      * HIWORD(v1712)
                                                                                      + __ROR4__(v404, 25)) ^ v403;
                                                                                v406 = v385 ^ v405 ^ 0xAB69605E ^ v404;
                                                                                v407 = (v1335
                                                                                      * (__ROR4__(v406, 3) - WORD1(v1712))) ^ v405;
                                                                                v408 = (24670 * __ROR4__(v407 - v385, 1)
                                                                                      - __ROR4__(v407, 6)) ^ v406;
                                                                                v409 = (__ROR4__(v408 - 1419157410, 29)
                                                                                      * HIWORD(v1712)
                                                                                      + __ROR4__(v408, 18)) ^ v407;
                                                                                v410 = (__ROR4__(v409 - 1419157410, 17)
                                                                                      * v1335
                                                                                      - __ROR4__(v409, 14)) ^ v408;
                                                                                v411 = (v410 >> 3) ^ (WORD1(v1712) * (v410 ^ 0x605E)) ^ v409;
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
                                                                              v22 = (int *)v1769[0];
                                                                              v13 = v1586;
                                                                              v99 = v1427;
                                                                            }
                                                                            v412 = 0LL;
                                                                            for ( i4 = Srcc; v412 < v1291; ++v412 )
                                                                            {
                                                                              v368 ^= *((_BYTE *)Srcc + v412);
                                                                            }
                                                                            v1404 = v1299;
                                                                            v414 = v1389;
                                                                            if ( v368 != *(_QWORD *)&lpMemm[v1291] )
                                                                            {
                                                                              MemoryFree(Srcc);
                                                                              goto LABEL_524;
                                                                            }
                                                                            v1553 = 0;
                                                                            v1606 = (ULONGLONG)Srcc;
                                                                            if ( (unsigned int)v1291 >= 4 )
                                                                            {
                                                                              v1270 = *Srcc;
                                                                              v415 = RtlULongLongAdd(
                                                                                       (ULONGLONG)Srcc,
                                                                                       4uLL,
                                                                                       &v1606);
                                                                              v1430 = v416;
                                                                              v1389 = v417;
                                                                              v311 = v1473;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              v415 = RtlUIntAdd(0, 4u, &v1553);
                                                                              v1430 = i4;
                                                                              v1389 = v414;
                                                                              v1299 = v418;
                                                                              v419 = lpModuleNamea;
                                                                              v420 = v1375;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              if ( (unsigned int)v1291 - v1553 < 4 )
                                                                              {
                                                                                v1299 = v418;
LABEL_530:
                                                                                v1375 = v420;
                                                                                lpModuleNamea = v419;
LABEL_563:
                                                                                v1389 = v414;
                                                                                v1430 = i4;
LABEL_564:
                                                                                v415 = STATUS_DATA_ERROR;
                                                                                goto LABEL_565;
                                                                              }
                                                                              v1336 = *(_DWORD *)v1606;
                                                                              v415 = RtlULongLongAdd(
                                                                                       v1606,
                                                                                       4uLL,
                                                                                       &v1606);
                                                                              v1430 = v421;
                                                                              v1389 = v422;
                                                                              v1299 = v423;
                                                                              v311 = v1473;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              v415 = RtlUIntAdd(v1553, 4u, &v1553);
                                                                              v1430 = i4;
                                                                              v1389 = v414;
                                                                              v1299 = v424;
                                                                              v419 = lpModuleNamea;
                                                                              v420 = v1375;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              if ( (unsigned int)v1291 - v1553 < v1336 )
                                                                              {
                                                                                v1299 = v1404;
                                                                                goto LABEL_530;
                                                                              }
                                                                              v415 = RtlUIntAdd(v1553, v1336, &v1553);
                                                                              v1430 = i4;
                                                                              v1389 = v414;
                                                                              v1299 = v1404;
                                                                              if ( v415 < 0 )
                                                                              {
                                                                                goto LABEL_565;
                                                                              }
                                                                              if ( (unsigned __int64)i4
                                                                                 + (unsigned int)v1291 >= v425 + v1606
                                                                                && (unsigned __int64)i4
                                                                                 + (unsigned int)v1291
                                                                                 - v425
                                                                                 - v1606 < 8 )
                                                                              {
                                                                                lpMemn = 0LL;
                                                                                v1607 = 0LL;
                                                                                v1608 = 0LL;
                                                                                v1609 = 0LL;
                                                                                v415 = 0;
                                                                                v1347 = 0;
                                                                                v1430 = i4;
                                                                                v1389 = v414;
                                                                                v1299 = v1404;
                                                                                v311 = v1473;
                                                                                if ( !v1606 )
                                                                                {
                                                                                  goto LABEL_550;
                                                                                }
                                                                                v1292 = v1606;
                                                                                v415 = RtlULongLongAdd(
                                                                                         v1606,
                                                                                         v1336,
                                                                                         &v1607);
                                                                                v1430 = v426;
                                                                                v1389 = v427;
                                                                                v1299 = v1404;
                                                                                if ( v415 >= 0 )
                                                                                {
                                                                                  v1430 = v426;
                                                                                  v1389 = v427;
                                                                                  v1299 = v1404;
                                                                                  v428 = v1607;
                                                                                  v429 = v1292;
                                                                                  v430 = 4LL;
                                                                                  while ( v429 < v428 )
                                                                                  {
                                                                                    v415 = RtlULongLongAdd(
                                                                                             v429,
                                                                                             v430,
                                                                                             &v1608);
                                                                                    if ( v415 < 0 )
                                                                                    {
                                                                                      goto LABEL_558;
                                                                                    }
                                                                                    if ( v1608 > v432 )
                                                                                    {
                                                                                      goto LABEL_548;
                                                                                    }
                                                                                    v1554 = 0;
                                                                                    v415 = RtlUIntAdd(
                                                                                             v433,
                                                                                             *v431,
                                                                                             &v1554);
                                                                                    if ( v415 < 0 )
                                                                                    {
                                                                                      goto LABEL_565;
                                                                                    }
                                                                                    v415 = RtlULongLongAdd(
                                                                                             v434,
                                                                                             v1554,
                                                                                             &v1609);
                                                                                    if ( v415 < 0 )
                                                                                    {
                                                                                      goto LABEL_558;
                                                                                    }
                                                                                    v429 = v1609;
                                                                                    if ( v1609 > v428 )
                                                                                    {
                                                                                      goto LABEL_548;
                                                                                    }
                                                                                    ++v1347;
                                                                                  }
                                                                                  if ( v429 != v428 )
                                                                                  {
LABEL_548:
                                                                                    v415 = STATUS_INVALID_PARAMETER;
                                                                                    goto LABEL_565;
                                                                                  }
LABEL_550:
                                                                                  v435 = v1336;
                                                                                  if ( v1336 )
                                                                                  {
                                                                                    v436 = GetProcessHeap();
                                                                                    v437 = HeapAlloc(v436, 8u, v1336);
                                                                                    lpMemn = v437;
                                                                                    if ( !v437 )
                                                                                    {
                                                                                      v415 = STATUS_NO_MEMORY;
                                                                                      goto LABEL_558;
                                                                                    }
                                                                                    v415 = 0;
                                                                                    v435 = v1336;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v437 = 0LL;
                                                                                  }
                                                                                  if ( v1606 )
                                                                                  {
                                                                                    memcpy_0(
                                                                                      v437,
                                                                                      (const void *)v1606,
                                                                                      v435);
                                                                                  }
                                                                                  v1649[1] = (ULONGLONG)lpMemn;
                                                                                  v1649[0] = __PAIR64__(v1336, v1347);
LABEL_558:
                                                                                  if ( v415 < 0
                                                                                    || v1270 == LODWORD(v1649[0]) )
                                                                                  {
                                                                                    goto LABEL_565;
                                                                                  }
                                                                                  goto LABEL_564;
                                                                                }
LABEL_565:
                                                                                v103 = v415 | 0x10000000;
                                                                                v1502 = v103;
LABEL_388:
                                                                                if ( !v311 )
                                                                                {
                                                                                  goto LABEL_390;
                                                                                }
                                                                                goto LABEL_389;
                                                                              }
                                                                              v1299 = v1404;
                                                                            }
                                                                            v311 = v1473;
                                                                            goto LABEL_563;
                                                                          }
                                                                          v1345 = 0;
                                                                          v1445 = v1511;
                                                                          v370 = lpModuleNamea;
                                                                          v371 = 0;
                                                                          v372 = 0;
                                                                          do
                                                                          {
                                                                            v1267 = (unsigned __int8)*v365++;
                                                                            v373 = v1445;
                                                                            if ( v1345 >= 4 )
                                                                            {
                                                                              v372 |= v1267 << v1445;
                                                                            }
                                                                            else
                                                                            {
                                                                              v371 |= v1267 << (v1445 - 32);
                                                                              v373 = v1445;
                                                                            }
                                                                            ++v1345;
                                                                            v1445 = v373 - 8;
                                                                          }
                                                                          while ( (int)v1345 < v1431 );
                                                                          v1334 = v371;
                                                                          dwBytesb = (SIZE_T)v365;
                                                                          v374 = v371 ^ 0x92F65A5;
                                                                          v375 = v372 ^ 0x699A899C;
                                                                          v1446 = v371 ^ 0x92F65A5;
                                                                          v1403 = v372 ^ 0x699A899C;
                                                                          v1358 = 0;
                                                                          v13 = v1586;
                                                                          v376 = v372 ^ 0x699A899C;
                                                                          v377 = v372;
                                                                          do
                                                                          {
                                                                            lpModuleNamea = v370;
                                                                            v1346 = (SIZE_T)(Sizea + 1);
                                                                            if ( v1358 >= 4 )
                                                                            {
                                                                              v375 = (v1403 << 8) | HIBYTE(v375);
                                                                              v1403 = v375;
                                                                              v1268 = v375;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1446 = (v1446 << 8) | HIBYTE(v1446);
                                                                              v1268 = v1446;
                                                                              v375 = v1403;
                                                                            }
                                                                            *Sizea = v1268;
                                                                            ++v1358;
                                                                            ++Sizea;
                                                                            v99 = v1427;
                                                                          }
                                                                          while ( v1358 < v1431 );
                                                                          v1269 = v377;
                                                                          v369 = (_DWORD *)v1346;
                                                                          v368 = 0;
                                                                          v22 = (int *)v1769[0];
                                                                          if ( (unsigned int)v1431 <= 4 )
                                                                          {
                                                                            v378 = 0;
                                                                            if ( (unsigned int)v1431 >= 4 )
                                                                            {
                                                                              goto LABEL_512;
                                                                            }
                                                                            v374 = v374 >> (8 * (4 - v1431)) << (8 * (4 - v1431));
                                                                          }
                                                                          else
                                                                          {
                                                                            v378 = v376 >> (8 * (8 - v1431)) << (8 * (8 - v1431));
                                                                          }
                                                                          v369 = (_DWORD *)v1346;
LABEL_512:
                                                                          v379 = v1334;
                                                                          goto LABEL_513;
                                                                        }
LABEL_469:
                                                                        v333 = STATUS_NO_MEMORY;
                                                                        v1288 = (void *)*((_QWORD *)v1390 + 1);
                                                                        if ( v1288 )
                                                                        {
                                                                          v356 = GetProcessHeap();
                                                                          HeapFree(v356, 0, v1288);
                                                                          *((_QWORD *)v1390 + 1) = 0LL;
                                                                        }
                                                                        v1289 = (void *)*((_QWORD *)v1390 + 3);
                                                                        if ( v1289 )
                                                                        {
                                                                          v357 = GetProcessHeap();
                                                                          HeapFree(v357, 0, v1289);
                                                                          *((_QWORD *)v1390 + 3) = 0LL;
                                                                        }
                                                                        v1290 = (void *)*((_QWORD *)v1390 + 5);
                                                                        if ( v1290 )
                                                                        {
                                                                          v358 = GetProcessHeap();
                                                                          HeapFree(v358, 0, v1290);
                                                                          *((_QWORD *)v1390 + 5) = 0LL;
                                                                        }
                                                                        v359 = GetProcessHeap();
                                                                        HeapFree(v359, 0, v1390);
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
                                                v1502 = v329;
                                                v103 = v329;
                                                if ( v329 > 0 )
                                                {
                                                  v103 = (unsigned __int16)v329 | 0x80070000;
                                                  v1502 = v103;
                                                }
                                                if ( v103 >= 0 )
                                                {
                                                  v103 = -2147467259;
                                                  v1502 = -2147467259;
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
                                              v332 = v1363;
                                              goto LABEL_437;
                                            }
LABEL_387:
                                            v311 = v1473;
                                            goto LABEL_388;
                                          }
                                          v193 = (v1546 + 7) & 0xFFFFFFF8;
                                          if ( v193 < v1546 )
                                          {
                                            v103 = -805306219;
                                            goto LABEL_174;
                                          }
                                          v1546 = (v1546 + 7) & 0xFFFFFFF8;
                                          v194 = v193;
                                          v195 = GetProcessHeap();
                                          v196 = HeapAlloc(v195, 8u, v194);
                                          v197 = v196;
                                          if ( v196 )
                                          {
                                            v1593 = (ULONGLONG)v196;
                                            *v196 = v1648[0];
                                            v192 = RtlULongLongAdd((ULONGLONG)v196, 4uLL, &v1593);
                                            v1331 = v199;
                                            if ( v192 >= 0 )
                                            {
                                              v200 = v1593;
                                              *(_DWORD *)v1593 = v1648[1];
                                              v192 = RtlULongLongAdd(v200, v198, &v1593);
                                              v1331 = v197;
                                              if ( v192 >= 0 )
                                              {
                                                *(_QWORD *)((char *)v197 + v1546 - 8) = v1264;
                                                memcpy_0((void *)v1593, *(const void **)&v1648[2], v1648[1]);
                                                v1473 = (unsigned __int8 *)v197;
                                                v191 = v1546;
                                                v1370 = v1546;
LABEL_289:
                                                v201 = lpModuleNamea;
                                                goto LABEL_294;
                                              }
                                            }
                                            v202 = GetProcessHeap();
                                            HeapFree(v202, 0, v1331);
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
                              v1537 = 0;
                              v103 = RtlUIntAdd(v170, v170, &v1537);
                              v1502 = v103;
                              if ( v103 < 0 )
                              {
                                goto LABEL_581;
                              }
                              v103 = RtlUIntAdd(v1648[1], v1537, &v1648[1]);
                              v1502 = v103;
                              if ( v103 >= 0 )
                              {
                                v1648[0] += v173;
                                goto LABEL_269;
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
                          v1502 = v103;
                          if ( v103 < 0 )
                          {
                            goto LABEL_581;
                          }
                          v103 = RtlUIntAdd(v1648[1], v1531, &v1648[1]);
                          v1502 = v103;
                          if ( v103 >= 0 )
                          {
                            v1648[0] += v156;
                            goto LABEL_223;
                          }
                        }
                        v109 = v99;
                        goto LABEL_416;
                      }
                    }
                    else
                    {
                      v1529 = 0;
                      v103 = RtlUIntAdd(4u, 8u, &v1529);
                      v1502 = v103;
                      if ( v103 < 0 )
                      {
LABEL_636:
                        v109 = v99;
                        v110 = (WCHAR *)v150;
                        goto LABEL_136;
                      }
                      v103 = RtlUIntAdd(v1648[1], v1529, &v1648[1]);
                      v1502 = v103;
                      if ( v103 >= 0 )
                      {
                        v151 = ++v1648[0];
                        goto LABEL_210;
                      }
                    }
                    v109 = v99;
                    goto LABEL_416;
                  }
                }
                else
                {
                  v1527 = 0;
                  v103 = RtlUIntAdd(4u, 0xA0u, &v1527);
                  v1502 = v103;
                  if ( v103 < 0 )
                  {
                    goto LABEL_581;
                  }
                  v103 = RtlUIntAdd(v1648[1], v1527, &v1648[1]);
                  v1502 = v103;
                  if ( v103 >= 0 )
                  {
                    v144 = v143 + v1648[0];
                    goto LABEL_182;
                  }
                }
                v109 = v99;
                goto LABEL_416;
              }
              v103 = -1073741801;
              v1502 = -1073741801;
              v109 = v99;
            }
            else
            {
              v103 = -1073741801;
              v1502 = -1073741801;
              v1375 = 0LL;
              v109 = v99;
            }
            v110 = 0LL;
            goto LABEL_136;
          }
          if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1588 && !wcscmp_0(v1588, L"Default") )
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
        v1426 = v74;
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
            v78 = v1511;
          }
          else
          {
            v77 = (void **)GetProcAddress(*(HMODULE *)v71, v75);
            if ( !v77 )
            {
              goto LABEL_67;
            }
            v78 = v1511;
            (&WARBIRD::g_FuncAddress)[v1511] = v77;
          }
          v1511 = v78 + 1;
          ++v69;
          v74 = v1426;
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
