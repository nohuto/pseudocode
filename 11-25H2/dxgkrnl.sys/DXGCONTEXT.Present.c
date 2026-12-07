/*
 * XREFs of ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     DxgkPresent
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGPRESENTMUTEX@@QEAA@QEAVADAPTER_RENDER@@@Z
 *     ??0TOKEN_BINDING_GUARD@@QEAA@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?AllowLegacyPresent@DXGDEVICE@@QEBAEI@Z
 *     ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHHI@Z
 *     ?CheckInput@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@II@Z
 *     ?CheckOcclusion@DXGPRESENT@@QEAAEXZ
 *     ?CheckOutput@DXGPRESENT@@QEAAXII@Z
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 *     ?ClearDisplayedAllMultiPlaneOverlaysUnsafe@DXGDEVICE@@QEAAXI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCddInterface@ADAPTER_DISPLAY@@QEBAPEBU_CDDDXGK_INTERFACE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDdiDstRect@DXGPRESENT@@QEBAXPEAUtagRECT@@QEBU2@@Z
 *     ?GetDdiSubRectCnt@DXGPRESENT@@QEBAII@Z
 *     ?GetDdiSubRectList@DXGPRESENT@@QEBAPEAUtagRECT@@I@Z
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetWin32kInterface@DXGPROCESS@@QEBAQEBU_DXGKWIN32KENG_INTERFACE@@XZ
 *     ?GrowRectList@DXGPRESENT@@QEAAJI@Z
 *     ?hDestDc@CWin32kLocks@@QEBAPEAUHDC__@@XZ
 *     ?IntersectRect@DXGPRESENT@@SAEPEAUtagRECT@@PEBU2@1@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?IsDisplayAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayOnlyAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMDevice@DXGDEVICE@@QEBA?BEI@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?Lock@CWin32kLocks@@QEAAJPEAUHWND__@@HHH@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?PrepareStagingBuffer@DXGPRESENT@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@PEAI@Z
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?RemoveAlphaChannel@@YA?AW4_D3DDDIFORMAT@@W41@@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?SynchronizePresentToPrimary@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVDXGPRESENTMUTEX@@E@Z
 *     ?Unlock@CWin32kLocks@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     ?ValidatePresentRegions@DXGCONTEXT@@AEBAJPEBU_D3DKMT_PRESENT@@II@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmIsAllocationPinned@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidSchGetDeviceFlipMode@VIDSCH_EXPORT@@QEAA?AW4_VIDSCH_FLIP_MODE@@PEAU_VIDSCH_DEVICE@@IPEAW4D3DDDI_FLIPINTERVAL_TYPE@@@Z
 *     ?VidSchGetMonitorPowerState@VIDSCH_EXPORT@@QEAAKPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchGetNumUnorderedWaitsInDevice@VIDSCH_EXPORT@@QEAAKPEAU_VIDSCH_DEVICE@@@Z
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@IIPEAUtagRECT@@3IPEBU5@IPEAE@Z
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     McTemplateK0pqpqtt_EtwWriteTransfer
 *     McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGCONTEXT::Present(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a4,
        struct CWin32kLocks *a5,
        struct DXGCONTEXT **a6,
        struct VIDSCH_SUBMIT_DATA_BASE *a7)
{
  struct VIDSCH_SUBMIT_DATA_BASE *v8; // rsi
  struct _D3DKMT_PRESENT *v9; // rdi
  __int64 v10; // rax
  ADAPTER_RENDER *v11; // rcx
  unsigned int v12; // r15d
  const struct _DXGKWIN32KENG_INTERFACE *Win32kInterface; // rax
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  UINT Width; // r12d
  D3DKMT_HANDLE v18; // ebx
  D3DKMT_HANDLE v19; // ebx
  __int64 v20; // r14
  unsigned int v21; // eax
  __int64 v22; // rdx
  int v23; // ecx
  _EX_RUNDOWN_REF *v24; // rdx
  _EX_RUNDOWN_REF *v25; // rdx
  __int64 v26; // r10
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // r14
  D3DKMT_HANDLE v30; // eax
  __int64 Value; // r9
  D3DKMT_PRESENT_MODEL Model; // eax
  struct COREDEVICEACCESS *v33; // r15
  struct DXGADAPTERSTOPRESETLOCKSHARED *v34; // r12
  int v35; // r12d
  _EX_RUNDOWN_REF *v36; // rbx
  __int64 result; // rax
  __int64 v38; // r14
  unsigned int v39; // eax
  __int64 v40; // rdx
  int v41; // ecx
  _EX_RUNDOWN_REF *v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  int v45; // eax
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rsi
  __int64 v50; // rdx
  unsigned int v51; // r8d
  _OWORD *v52; // rcx
  D3DKMT_HANDLE *BroadcastContext; // rax
  __int128 v54; // xmm1
  int v55; // eax
  char v56; // r14
  __int64 pSrcSubRects; // r8
  __int64 SubRectCnt; // rdx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v59; // r8d
  char v60; // dl
  UINT v61; // edx
  DXGPRESENT *v62; // rcx
  DXGADAPTER *v63; // rcx
  unsigned int v64; // ebx
  struct COREDEVICEACCESS *v65; // r15
  int v66; // eax
  struct COREDEVICEACCESS *v67; // r14
  BOOL v68; // ebx
  __int64 v69; // rcx
  int v70; // eax
  unsigned int v71; // r14d
  HANDLE CurrentThreadId; // r15
  __int64 v73; // rcx
  DXGADAPTERSTOPRESETLOCKSHARED *v74; // rbx
  COREDEVICEACCESS *v75; // r14
  int v76; // ebx
  HDC v77; // rbx
  __int64 v78; // r14
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // ecx
  __int64 v82; // r14
  DXGPROCESS *Current; // rax
  const struct _DXGKWIN32KENG_INTERFACE *v84; // rax
  const struct _DXGKWIN32KENG_INTERFACE *v85; // rbx
  COREDEVICEACCESS *v86; // r15
  unsigned int v87; // edx
  __int64 i; // r8
  int v89; // eax
  UINT v90; // ebx
  unsigned int j; // r14d
  unsigned int v92; // ecx
  unsigned int v93; // eax
  struct tagRECT *v94; // r8
  RECT *v95; // rcx
  __int64 v96; // r12
  struct _D3DKMT_PRESENT *v97; // rax
  const RECT *pDstSubRects; // r11
  UINT v99; // r15d
  const struct _DXGKWIN32KENG_INTERFACE *v100; // r12
  unsigned int v101; // r8d
  unsigned int v102; // r9d
  __int64 v103; // rdx
  __int64 v104; // rcx
  struct COREDEVICEACCESS *v105; // r15
  int v106; // eax
  UINT k; // edx
  __int64 v108; // rcx
  int v109; // eax
  int v110; // eax
  int v111; // ecx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v112; // r8d
  LONG top; // eax
  LONG left; // eax
  LONG bottom; // eax
  LONG right; // eax
  struct tagRECT *DdiSubRectList; // rax
  __int64 v118; // rcx
  int v119; // ebx
  __int64 v120; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v121; // ecx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  COREDEVICEACCESS *v123; // rcx
  DXGPRESENTMUTEX *v124; // rcx
  int v125; // eax
  struct DXGALLOCATION *v126; // rax
  const wchar_t *v127; // r9
  struct VIDMM_DMA_BUFFER *v128; // rdx
  __int128 v129; // xmm0
  __int64 v130; // rcx
  unsigned int v131; // eax
  unsigned int v132; // r14d
  DXGADAPTER *v133; // rcx
  __int64 v134; // rdx
  int v135; // r8d
  ULONG_PTR Count; // rax
  DXGADAPTER *v137; // rcx
  __int64 v138; // rax
  int v139; // ecx
  int v140; // eax
  int v141; // ecx
  int v142; // eax
  int v143; // ecx
  int v144; // edx
  UINT Duration; // eax
  UINT v146; // edx
  UINT v147; // ecx
  int v148; // ecx
  D3DKMT_PRESENT_RGNS *pPresentRegions; // rdx
  int DeviceFlipMode; // eax
  const struct DXGALLOCATION *DisplayedPrimary; // rax
  int v152; // ecx
  __int64 v153; // rdx
  COREDEVICEACCESS *v154; // r15
  int v155; // eax
  UINT v156; // ebx
  __int64 v157; // rax
  __int64 v158; // rdx
  VIDMM_EXPORT *v159; // rcx
  struct VIDMM_GLOBAL *v160; // rdx
  __int64 v161; // rax
  __int64 v162; // rdx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v163; // eax
  UINT v164; // eax
  struct DXGALLOCATION *v165; // rsi
  unsigned int v166; // edx
  __int128 v167; // xmm0
  __int64 v168; // r8
  int v169; // eax
  UINT v170; // ecx
  int v171; // ebx
  int v172; // eax
  struct VIDMM_DMA_BUFFER *v173; // rdx
  signed int v174; // ebx
  __int64 v175; // rcx
  unsigned int v176; // r14d
  __int64 v177; // rbx
  UINT v178; // ebx
  unsigned int v179; // r8d
  int v180; // ebx
  DXGDEVICE *v181; // rbx
  unsigned __int8 v182; // r14
  DXGADAPTERSTOPRESETLOCKSHARED *v183; // r15
  COREDEVICEACCESS *v184; // rsi
  D3DKMT_HANDLE v185; // eax
  const struct _DXGKWIN32KENG_INTERFACE *v186; // rbx
  int v187; // eax
  struct CWin32kLocks *v188; // r15
  struct DXGADAPTERSTOPRESETLOCKSHARED *v189; // r14
  unsigned int (__fastcall *v190)(struct _D3DKMT_PRESENT *, HDC, _QWORD, const RECT *, void *, int, unsigned int, unsigned int, int, int, UINT, void (__fastcall *)(const struct tagRECT *, const struct tagRECT *, struct tagRECT *, const struct tagRECT *, unsigned int, unsigned int), __int64 (__fastcall *)(struct tagRECT *, struct tagRECT *, const struct tagRECT *, const struct tagRECT *)); // r15
  int v191; // ebx
  UINT v192; // esi
  bool v193; // r14
  HDC v194; // rax
  struct DXGDEVICE *v195; // rsi
  __int64 v196; // rbx
  struct DXGPROCESS *v197; // rax
  int v198; // eax
  struct DXGDEVICE *v199; // rsi
  __int64 v200; // rbx
  struct DXGPROCESS *v201; // rax
  __int64 v202; // r12
  __int64 v203; // rax
  const RECT *v204; // r15
  UINT v205; // r14d
  __int64 v206; // rsi
  unsigned int v207; // r8d
  unsigned int v208; // r9d
  __int64 v209; // rdx
  __int64 v210; // rcx
  struct DXGALLOCATION *v211; // rax
  __int64 v212; // rax
  DXGADAPTER *v213; // rcx
  unsigned int v214; // ecx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v215; // eax
  unsigned __int64 v216; // rcx
  __int64 v217; // rcx
  int v218; // edx
  int v219; // r8d
  signed int v220; // eax
  unsigned int v221; // r10d
  __int64 v222; // rbx
  const struct tagRECT *v223; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v224; // rsi
  int *v225; // r8
  __int64 v226; // r15
  int v227; // r9d
  __int64 v228; // r11
  int v229; // edx
  int v230; // ebx
  const RECT *v231; // rbx
  int v232; // r8d
  unsigned int v233; // r11d
  int v234; // r9d
  __int64 v235; // rdx
  RECT DstRect; // xmm0
  UINT v237; // edx
  __int64 v238; // r8
  __int64 v239; // rcx
  int v240; // eax
  const struct tagRECT *v241; // rdx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v242; // r8d
  unsigned int v243; // eax
  int v244; // ecx
  int v245; // r8d
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v246; // edx
  const struct _DXGKWIN32KENG_INTERFACE *v247; // r12
  int v248; // ebx
  int v249; // eax
  int v250; // ecx
  int v251; // eax
  __int64 v252; // rbx
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  int v254; // eax
  struct VIDMM_DMA_BUFFER *v255; // rdx
  bool IsFullWDDMDevice; // al
  DXGDEVICE *v257; // rcx
  int v258; // eax
  int v259; // eax
  int v260; // ecx
  __int64 v261; // r12
  struct VIDSCH_SUBMIT_DATA_BASE *v262; // rax
  _DWORD *p_left; // r11
  UINT v264; // r15d
  const struct _DXGKWIN32KENG_INTERFACE *v265; // r14
  unsigned int v266; // r10d
  unsigned int v267; // r8d
  unsigned int v268; // r9d
  __int64 v269; // rdx
  __int64 v270; // rcx
  int v271; // eax
  char v272; // r9
  unsigned int v273; // r15d
  char v274; // r14
  int v275; // ebx
  struct DXGPROCESS *v276; // rax
  unsigned int v277; // esi
  struct DXGPROCESS *v278; // rbx
  unsigned int v279; // ecx
  __int64 v280; // r8
  int v281; // edx
  _EX_RUNDOWN_REF *v282; // rdx
  _EX_RUNDOWN_REF *v283; // rax
  unsigned int Ptr_high; // r12d
  unsigned __int8 *pPrivateDriverData; // r14
  unsigned int PrivateDriverDataSize; // r15d
  __int64 v287; // rdx
  struct DXGHWQUEUE **v288; // rax
  __int64 v289; // rbx
  struct DXGHWQUEUE *v290; // rsi
  struct DXGPROCESS *v291; // rax
  DXGDEVICE *v292; // rsi
  unsigned __int8 v293; // bl
  CWin32kLocks *v294; // rsi
  const struct _DXGKWIN32KENG_INTERFACE *v295; // r14
  bool v296; // zf
  int v297; // eax
  int v298; // eax
  unsigned int (__fastcall *v299)(HDC, _QWORD, const RECT *, _QWORD, UINT); // r15
  UINT v300; // ebx
  UINT v301; // esi
  const RECT *v302; // r14
  HDC v303; // rax
  int v304; // eax
  __int64 v305; // rax
  char v306; // r8
  int CurrentOrientation; // eax
  int v308; // ecx
  __int64 v309; // rbx
  unsigned int v310; // r12d
  struct DXGHWQUEUE **v311; // rax
  struct DXGHWQUEUE *v312; // r15
  struct DXGPROCESS *v313; // rax
  struct _DXGKARG_PRESENT *v314; // [rsp+20h] [rbp-100h]
  struct _DXGKARG_PRESENT *v315; // [rsp+20h] [rbp-100h]
  __int64 v316; // [rsp+20h] [rbp-100h]
  struct _DXGKARG_PRESENT *v317; // [rsp+20h] [rbp-100h]
  union _LARGE_INTEGER *v318; // [rsp+28h] [rbp-F8h]
  __int64 v319; // [rsp+28h] [rbp-F8h]
  __int64 v320; // [rsp+30h] [rbp-F0h]
  enum _D3DDDIFORMAT v321[2]; // [rsp+38h] [rbp-E8h]
  __int64 v322; // [rsp+38h] [rbp-E8h]
  struct _DXGKARG_PRESENT *v323; // [rsp+40h] [rbp-E0h]
  __int64 v324; // [rsp+40h] [rbp-E0h]
  int v325; // [rsp+40h] [rbp-E0h]
  struct tagRECT *v326; // [rsp+48h] [rbp-D8h]
  int v327; // [rsp+48h] [rbp-D8h]
  struct VIDMM_DMA_BUFFER *v328; // [rsp+50h] [rbp-D0h]
  struct VIDSCH_SUBMIT_DATA_BASE *v329; // [rsp+58h] [rbp-C8h]
  enum _D3DDDIFORMAT v330[2]; // [rsp+60h] [rbp-C0h]
  enum _D3DDDIFORMAT v331; // [rsp+60h] [rbp-C0h]
  struct COREDEVICEACCESS *v332; // [rsp+68h] [rbp-B8h]
  struct COREDEVICEACCESS *v333; // [rsp+68h] [rbp-B8h]
  __int64 v334; // [rsp+70h] [rbp-B0h]
  __int64 v335; // [rsp+78h] [rbp-A8h]
  __int64 v336; // [rsp+80h] [rbp-A0h]
  __int64 v337; // [rsp+88h] [rbp-98h]
  __int64 v338; // [rsp+90h] [rbp-90h]
  __int64 v339; // [rsp+98h] [rbp-88h]
  struct DXGALLOCATION *v340; // [rsp+A0h] [rbp-80h] BYREF
  struct DXGALLOCATION *v341; // [rsp+A8h] [rbp-78h] BYREF
  _EX_RUNDOWN_REF *v342; // [rsp+B0h] [rbp-70h] BYREF
  struct COREDEVICEACCESS *v343; // [rsp+B8h] [rbp-68h]
  char v344; // [rsp+C0h] [rbp-60h]
  unsigned int hDestination; // [rsp+C4h] [rbp-5Ch] BYREF
  unsigned int Height; // [rsp+C8h] [rbp-58h]
  unsigned int v347; // [rsp+CCh] [rbp-54h]
  char v348; // [rsp+D0h] [rbp-50h]
  unsigned int v349[2]; // [rsp+D8h] [rbp-48h]
  DXGADAPTERSTOPRESETLOCKSHARED *v350; // [rsp+E0h] [rbp-40h]
  unsigned int hSource; // [rsp+E8h] [rbp-38h]
  CWin32kLocks *v352; // [rsp+F0h] [rbp-30h]
  unsigned int v353[2]; // [rsp+F8h] [rbp-28h]
  enum _D3DDDIFORMAT Color; // [rsp+100h] [rbp-20h]
  const struct _DXGKWIN32KENG_INTERFACE *v355; // [rsp+108h] [rbp-18h]
  struct VIDSCH_SUBMIT_DATA_BASE *v356; // [rsp+110h] [rbp-10h]
  unsigned int v357; // [rsp+118h] [rbp-8h]
  _BYTE v358[24]; // [rsp+120h] [rbp+0h] BYREF
  struct DXGCONTEXT **v359; // [rsp+138h] [rbp+18h]
  _EX_RUNDOWN_REF *v360; // [rsp+140h] [rbp+20h] BYREF
  HWND hWindow; // [rsp+148h] [rbp+28h]
  struct _D3DKMT_PRESENT *v362; // [rsp+150h] [rbp+30h]
  _EX_RUNDOWN_REF *v363; // [rsp+158h] [rbp+38h] BYREF
  _EX_RUNDOWN_REF *v364; // [rsp+160h] [rbp+40h] BYREF
  _EX_RUNDOWN_REF *v365; // [rsp+168h] [rbp+48h] BYREF
  _EX_RUNDOWN_REF *v366; // [rsp+170h] [rbp+50h] BYREF
  __int64 v367; // [rsp+178h] [rbp+58h] BYREF
  struct _D3DKMT_UNLOCK2 v368; // [rsp+180h] [rbp+60h] BYREF
  __int64 v369; // [rsp+188h] [rbp+68h]
  struct _D3DKMT_UNLOCK v370; // [rsp+190h] [rbp+70h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v371; // [rsp+1A0h] [rbp+80h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v372; // [rsp+1D0h] [rbp+B0h] BYREF
  _BYTE v373[24]; // [rsp+200h] [rbp+E0h] BYREF
  _BYTE v374[24]; // [rsp+218h] [rbp+F8h] BYREF
  struct _D3DKMT_LOCK2 v375; // [rsp+230h] [rbp+110h] BYREF
  struct _D3DKMT_LOCK v376; // [rsp+248h] [rbp+128h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v377; // [rsp+278h] [rbp+158h] BYREF
  enum _D3DDDIFORMAT v378[4]; // [rsp+2B0h] [rbp+190h]
  _DWORD v379[8]; // [rsp+300h] [rbp+1E0h] BYREF
  _QWORD v380[70]; // [rsp+320h] [rbp+200h] BYREF
  struct _DXGKARG_PRESENT v381; // [rsp+550h] [rbp+430h] BYREF
  struct tagRECT v382; // [rsp+600h] [rbp+4E0h] BYREF
  struct tagRECT Source1; // [rsp+610h] [rbp+4F0h] BYREF
  struct tagRECT v384; // [rsp+620h] [rbp+500h] BYREF
  __int128 v385; // [rsp+630h] [rbp+510h] BYREF
  struct tagRECT v386; // [rsp+640h] [rbp+520h] BYREF
  _OWORD v387[20]; // [rsp+650h] [rbp+530h] BYREF
  _BYTE v388[64]; // [rsp+790h] [rbp+670h] BYREF
  _BYTE v389[64]; // [rsp+7D0h] [rbp+6B0h] BYREF
  _BYTE v390[64]; // [rsp+810h] [rbp+6F0h] BYREF
  _BYTE v391[64]; // [rsp+850h] [rbp+730h] BYREF
  _BYTE v392[64]; // [rsp+890h] [rbp+770h] BYREF
  _BYTE v393[64]; // [rsp+8D0h] [rbp+7B0h] BYREF
  _BYTE v394[64]; // [rsp+910h] [rbp+7F0h] BYREF
  _BYTE v395[64]; // [rsp+950h] [rbp+830h] BYREF
  _BYTE v396[64]; // [rsp+990h] [rbp+870h] BYREF
  _BYTE v397[64]; // [rsp+9D0h] [rbp+8B0h] BYREF
  _BYTE v398[64]; // [rsp+A10h] [rbp+8F0h] BYREF
  char v399[64]; // [rsp+A50h] [rbp+930h] BYREF

  v8 = a7;
  v9 = a2;
  v352 = a5;
  v359 = a6;
  v10 = *((_QWORD *)this + 2);
  v350 = a4;
  v343 = a3;
  v362 = a2;
  v11 = *(ADAPTER_RENDER **)(v10 + 16);
  v356 = a7;
  v12 = 0;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(v11) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3988;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      3988LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this + 45) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3989;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pPresentDmaBuffer == NULL", 3989LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (v9->Flags.Value & 0x4000) != 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 3995;
    return result;
  }
  Win32kInterface = DXGPROCESS::GetWin32kInterface(*(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL));
  v14 = v9->Flags.Value & 0x12000;
  v355 = Win32kInterface;
  if ( v14 == 73728 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4006;
    return result;
  }
  memset(&v381, 0, sizeof(v381));
  hSource = v9->hSource;
  hDestination = v9->hDestination;
  v15 = *(_DWORD *)a7 | 0x10020;
  *(_DWORD *)a7 = v15;
  if ( (v9->Flags.Value & 0x10000) == 0 )
  {
    v15 |= 1u;
  }
  v16 = v15 | 0x100;
  *(_DWORD *)a7 = v16;
  *(_DWORD *)a7 = v16 ^ (v16 ^ (32 * v9->Flags.Value)) & 0x20000;
  if ( (v9->Flags.Value & 0x1000) != 0 )
  {
    *((_DWORD *)a7 + 28) = v9->PresentCount;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) )
  {
    *((_DWORD *)a7 + 29) = 0;
  }
  v347 = 0;
  Height = 0;
  Width = 0;
  Color = D3DDDIFMT_UNKNOWN;
  v349[0] = 0;
  v353[0] = 0;
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v340, 0LL);
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v341, 0LL);
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v342, 0LL);
  v18 = v9->hDestination;
  v357 = 0;
  if ( v18 )
  {
    v38 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v38 + 248));
    v39 = (v18 >> 6) & 0xFFFFFF;
    if ( v39 < *(_DWORD *)(v38 + 296)
      && (v40 = *(_QWORD *)(v38 + 280) + 16LL * v39, ((v18 >> 25) & 0x60) == (*(_BYTE *)(v40 + 8) & 0x60))
      && (*(_DWORD *)(v40 + 8) & 0x2000) == 0
      && (v41 = *(_DWORD *)(v40 + 8) & 0x1F) != 0 )
    {
      if ( v41 == 5 )
      {
        v42 = *(_EX_RUNDOWN_REF **)v40;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v42 = 0LL;
      }
    }
    else
    {
      v42 = 0LL;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v363, v42);
    _InterlockedDecrement((volatile signed __int32 *)(v38 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v38 + 248), 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v341, &v363);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v363);
    if ( !v341 )
    {
      v35 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v9->hDestination);
      WdLogGlobalForLineNumber = 4061;
      goto LABEL_41;
    }
    v43 = *((_QWORD *)this + 2);
    v44 = *(_QWORD *)(*(_QWORD *)(v43 + 16) + 16LL);
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v341 + 1) + 16LL) + 16LL) != v44 )
    {
      v35 = -1073741811;
      WdLogSingleEntry3(2LL, v43, (__int64)v341, -1073741811LL);
      v126 = v341;
      v324 = 0LL;
      v322 = 0LL;
      WdLogGlobalForLineNumber = 4071;
      goto LABEL_248;
    }
    memset(&v377.Width, 0, 40);
    v377.hAllocation = *(HANDLE *)(*((_QWORD *)v341 + 6) + 16LL);
    v45 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL), &v377, v44);
    v29 = v45;
    if ( v45 < 0 )
    {
      WdLogSingleEntry4(2LL, v45, (__int64)this, *(_QWORD *)(*((_QWORD *)v341 + 6) + 16LL), (__int64)v341);
      v211 = v341;
      WdLogGlobalForLineNumber = 4084;
      goto LABEL_426;
    }
    Width = v377.Width;
    v349[0] = v377.Width;
    v353[0] = v377.Height;
  }
  if ( (v9->Flags.Value & 0x8002) == 0 )
  {
    v19 = v9->hSource;
    v20 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v20 + 248));
    v21 = (v19 >> 6) & 0xFFFFFF;
    if ( v21 < *(_DWORD *)(v20 + 296)
      && (v22 = *(_QWORD *)(v20 + 280) + 16LL * v21, ((v19 >> 25) & 0x60) == (*(_BYTE *)(v22 + 8) & 0x60))
      && (*(_DWORD *)(v22 + 8) & 0x2000) == 0
      && (v23 = *(_DWORD *)(v22 + 8) & 0x1F) != 0 )
    {
      if ( v23 == 5 )
      {
        v24 = *(_EX_RUNDOWN_REF **)v22;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v24 = 0LL;
      }
    }
    else
    {
      v24 = 0LL;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v364, v24);
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 248), 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v340, &v364);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v364);
    v25 = (_EX_RUNDOWN_REF *)v340;
    if ( !v340 )
    {
      v35 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v9->hSource);
      WdLogGlobalForLineNumber = 4099;
      goto LABEL_41;
    }
    v12 = 0;
    memset(&v371.Width, 0, 40);
    v371.hAllocation = *(HANDLE *)(*((_QWORD *)v340 + 6) + 16LL);
    if ( (v9->Flags.Value & 0x10000000) != 0 )
    {
      v347 = v9[1].hSource;
      v371.Width = v347;
      Height = v9[1].hDestination;
      v371.Height = Height;
      Color = v9[1].Color;
      v371.Format = Color;
      goto LABEL_27;
    }
    v26 = *((_QWORD *)this + 2);
    v27 = *(_QWORD *)(v26 + 16);
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v340 + 1) + 16LL) + 16LL) == *(_QWORD *)(v27 + 16) )
    {
      v28 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(v26 + 16), &v371, v27);
      v29 = v28;
      if ( v28 >= 0 )
      {
        Color = v371.Format;
        Height = v371.Height;
        v347 = v371.Width;
        goto LABEL_26;
      }
      WdLogSingleEntry4(2LL, v28, (__int64)this, *(_QWORD *)(*((_QWORD *)v340 + 6) + 16LL), (__int64)v340);
      v211 = v340;
      WdLogGlobalForLineNumber = 4138;
LABEL_426:
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
        v29,
        (__int64)this,
        *(_QWORD *)(*((_QWORD *)v211 + 6) + 16LL),
        (__int64)v211,
        0LL);
      goto LABEL_366;
    }
    v35 = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), (__int64)v340, -1073741811LL);
    v126 = v340;
    v324 = 0LL;
    v322 = 0LL;
    WdLogGlobalForLineNumber = 4127;
LABEL_248:
    v320 = -1073741811LL;
    v127 = L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x";
    v319 = (__int64)v126;
    v316 = *((_QWORD *)this + 2);
    goto LABEL_250;
  }
LABEL_26:
  v25 = (_EX_RUNDOWN_REF *)v340;
LABEL_27:
  v30 = v9->hDestination;
  if ( !v30 || (LODWORD(Value) = v9->Flags.0, (Value & 0x10000) != 0) )
  {
    Value = v9->Flags.Value;
    if ( (Value & 4) == 0 )
    {
      if ( (Value & 3) == 0 )
      {
        if ( (Value & 0x8000) == 0 )
        {
          v35 = -1073741811;
          WdLogSingleEntry5(
            3LL,
            -1073741811LL,
            (__int64)this,
            (__int64)v9->pSrcSubRects,
            v9->SubRectCnt,
            v9->Flags.Value);
          WdLogGlobalForLineNumber = 6240;
          goto LABEL_38;
        }
        if ( (Value & 0x27EF) == 0 )
        {
          Model = v9->PresentHistoryToken.Model;
          if ( Model == D3DKMT_PM_REDIRECTED_FLIP )
          {
            if ( v9->PresentHistoryToken.Token.Flip.PlaneIndex <= 0x10 )
            {
LABEL_34:
              v33 = v343;
              v34 = v350;
              LODWORD(v29) = SubmitPresentHistoryTokenPreparation(
                               v350,
                               v343,
                               *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
                               &v9->PresentHistoryToken,
                               (__int64)v9->PresentLimitSemaphore,
                               (v9->Flags.Value & 0x10) != 0);
              if ( (int)v29 < 0 )
              {
LABEL_366:
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
                return (unsigned int)v29;
              }
              TOKEN_BINDING_GUARD::TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)v379, &v9->PresentHistoryToken, v34, v33);
              v379[0] = SubmitPresentHistoryToken(
                          &v9->PresentHistoryToken,
                          v33,
                          v34,
                          v352,
                          1,
                          0LL,
                          (struct DXGK_PRESENT_PARAMS *)v9,
                          a7,
                          (DXGDEVICE **)this,
                          0LL,
                          0LL);
              v35 = v379[0];
              TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)v379);
LABEL_36:
              if ( v35 >= 0 )
              {
LABEL_37:
                v36 = v342;
                if ( v342 )
                {
                  if ( (v9->Flags.Value & 0x10000000) == 0 )
                  {
                    v48 = *((_QWORD *)this + 2);
                    v49 = *(_QWORD *)(v48 + 1896);
                    if ( v49 )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)(v48 + 40) + 408LL) & 4) == 0 )
                      {
                        memset(v387, 0, 0x138uLL);
                        v50 = 2LL;
                        v51 = v357;
                        LODWORD(v387[0]) = v9->hDevice;
                        DWORD1(v387[0]) = v357;
                        DWORD2(v387[0]) = (*(_DWORD *)(v342[6].Count + 4) >> 6) & 0xF;
                        v52 = &v387[1];
                        HIDWORD(v387[0]) = v9->BroadcastContextCount;
                        BroadcastContext = v9->BroadcastContext;
                        do
                        {
                          *v52 = *(_OWORD *)BroadcastContext;
                          v52[1] = *((_OWORD *)BroadcastContext + 1);
                          v52[2] = *((_OWORD *)BroadcastContext + 2);
                          v52[3] = *((_OWORD *)BroadcastContext + 3);
                          v52[4] = *((_OWORD *)BroadcastContext + 4);
                          v52[5] = *((_OWORD *)BroadcastContext + 5);
                          v52[6] = *((_OWORD *)BroadcastContext + 6);
                          v52 += 8;
                          v54 = *((_OWORD *)BroadcastContext + 7);
                          BroadcastContext += 32;
                          *(v52 - 1) = v54;
                          --v50;
                        }
                        while ( v50 );
                        LODWORD(v387[19]) = 4;
                        LODWORD(v387[17]) = 0;
                        LODWORD(v387[18]) = 0;
                        v55 = OUTPUTDUPL_MGR::ProcessPresent(
                                *(OUTPUTDUPL_MGR **)(*(_QWORD *)(v49 + 3168) + 120LL),
                                this,
                                (struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS)4,
                                v51,
                                HIDWORD(v387[0]),
                                (struct _D3DKMT_PRESENT_RGNS *)&v387[17],
                                (const struct DXGK_PRESENT_PARAMS *)v9,
                                (*(_DWORD *)(v36[6].Count + 4) >> 6) & 0xF,
                                v359,
                                v343);
                        if ( v55 == 259 )
                        {
                          v55 = 0;
                        }
                        v35 = v55;
                      }
                    }
                  }
                }
                goto LABEL_38;
              }
              goto LABEL_38;
            }
          }
          else if ( ((Model - 7) & 0xFFFFFFFD) == 0 )
          {
            goto LABEL_34;
          }
        }
        v35 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, v9->Flags.Value, -1073741811LL);
        WdLogGlobalForLineNumber = 6204;
        goto LABEL_41;
      }
      v56 = 0;
      v344 = 0;
      if ( (Value & 0x100) != 0 )
      {
        v120 = *((_QWORD *)this + 2);
        if ( !*(_QWORD *)(v120 + 1896) )
        {
          v35 = -1073741811;
          WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), -1073741811LL);
          WdLogGlobalForLineNumber = 5153;
          goto LABEL_41;
        }
        v121 = *(_DWORD *)(v120 + 1904);
        VidPnSourceId = v9->VidPnSourceId;
        if ( v121 <= VidPnSourceId )
        {
          WdLogSingleEntry2(3LL, VidPnSourceId, v121);
          WdLogGlobalForLineNumber = 5159;
          goto LABEL_272;
        }
      }
      pSrcSubRects = (__int64)v9->pSrcSubRects;
      if ( (Value & 2) != 0 )
      {
        if ( !pSrcSubRects || !v9->SubRectCnt || (Value & 0x86BD) != 0 )
        {
          v35 = -1073741811;
          WdLogSingleEntry5(3LL, (__int64)this, pSrcSubRects, v9->SubRectCnt, Value, -1073741811LL);
          WdLogGlobalForLineNumber = 5181;
          goto LABEL_41;
        }
        hSource = 0;
      }
      else
      {
        if ( !pSrcSubRects
          || (SubRectCnt = v9->SubRectCnt, !(_DWORD)SubRectCnt)
          || !v347
          || !Height
          || (Value & 0x802E) != 0 )
        {
          v35 = -1073741811;
          WdLogSingleEntry5(3LL, (__int64)this, pSrcSubRects, v9->SubRectCnt, Value, -1073741811LL);
          WdLogGlobalForLineNumber = 5201;
          goto LABEL_41;
        }
        if ( (((unsigned int)Value >> 9) & 1) != 0 || (Value & 0x400) != 0 )
        {
          if ( (((unsigned int)Value >> 9) & 1) == (((unsigned int)Value >> 10) & 1) )
          {
            v35 = -1073741811;
            WdLogSingleEntry5(3LL, -1073741811LL, (__int64)this, pSrcSubRects, SubRectCnt, Value);
            WdLogGlobalForLineNumber = 5213;
            goto LABEL_41;
          }
          if ( (Value & 0x100) == 0
            || !ADAPTER_DISPLAY::IsVidPnSourceOwner(
                  *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                  *((const struct DXGDEVICE **)this + 2),
                  v9->VidPnSourceId) )
          {
            v35 = -1073741811;
            WdLogSingleEntry5(
              3LL,
              (__int64)this,
              (__int64)v9->pSrcSubRects,
              v9->SubRectCnt,
              v9->Flags.Value,
              -1073741811LL);
            WdLogGlobalForLineNumber = 5222;
            goto LABEL_41;
          }
        }
      }
      v59 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v9->Flags.Value;
      v60 = *(_BYTE *)&v59 ^ (*(_BYTE *)&v9->Flags.0 & 2 | *(_BYTE *)&v381.Flags.0 & 0xFD);
      v59 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)(*(unsigned int *)&v59 >> 5);
      v61 = (v9->Flags.Value & 2 | v381.Flags.Value & 0xFFFFFFFD) ^ v60 & 1;
      v381.Flags.Value = v61 ^ (*(_BYTE *)&v59 ^ (unsigned __int8)v61) & 0x10 ^ (*(_BYTE *)&v59 ^ (unsigned __int8)(v61 ^ (*(_BYTE *)&v59 ^ v61) & 0x10)) & 0x20 ^ ((unsigned __int8)(v61 ^ (*(_BYTE *)&v59 ^ v61) & 0x10 ^ (*(_BYTE *)&v59 ^ v61 ^ (*(_BYTE *)&v59 ^ v61) & 0x10) & 0x20) ^ *(_BYTE *)&v59) & 0x40;
      v381.Color = v9->Color;
      v35 = DXGPRESENT::CheckInput(*((DXGPRESENT **)this + 19), v9, v347, Height);
      if ( v35 < 0 )
      {
        goto LABEL_38;
      }
      v62 = (DXGPRESENT *)*((_QWORD *)this + 19);
      if ( (*((_DWORD *)v62 + 1) & 4) != 0 )
      {
LABEL_158:
        if ( bTracingEnabled && !v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventBlitCancel, 0LL, v9->hWindow);
        }
        goto LABEL_37;
      }
      DXGPRESENT::CheckOutput(v62, v349[0], v353[0]);
      v63 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1896LL);
      if ( !v63 || DXGADAPTER::IsDisplayOnlyAdapter(v63) )
      {
        v67 = v343;
        v109 = DXGCONTEXT::WaitForQueuedPresentLimit(this, 0, (v9->Flags.Value & 0x10) == 0, v343);
        v76 = v109;
        if ( v109 < 0 )
        {
          WdLogSingleEntry2(4LL, v109, (__int64)this);
          WdLogGlobalForLineNumber = 5271;
          goto LABEL_234;
        }
      }
      else
      {
        if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5247;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"GetDisplayAdapter() == GetRenderAdapter()",
            5247LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v64 = 0;
        v65 = v343;
        while ( v64 < *(_DWORD *)(*((_QWORD *)this + 2) + 1904LL) )
        {
          v66 = DXGCONTEXT::WaitForQueuedPresentLimit(this, v64, (v9->Flags.Value & 0x10) == 0, v65);
          LODWORD(v29) = v66;
          if ( v66 < 0 )
          {
            WdLogSingleEntry2(4LL, v66, (__int64)this);
            WdLogGlobalForLineNumber = 5257;
            goto LABEL_366;
          }
          ++v64;
        }
        v67 = v65;
      }
      v35 = DXGCONTEXT::AcquireDmaBuffer(this, (struct VIDMM_DMA_BUFFER **)this + 45, v67, 0);
      if ( v35 < 0 )
      {
        goto LABEL_38;
      }
      if ( !*((_QWORD *)this + 45) && !*((_BYTE *)this + 438) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5285;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pPresentDmaBuffer || IsParavirtualized()",
          5285LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGPRESENTMUTEX::DXGPRESENTMUTEX(
        (DXGPRESENTMUTEX *)v358,
        *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
      v68 = 0;
      if ( (v9->Flags.Value & 0x10000) != 0 )
      {
        if ( v9->hDestination )
        {
          v69 = *((_QWORD *)v341 + 6);
          v70 = *(_DWORD *)(v69 + 4);
          *(_DWORD *)(v69 + 4) = v70 | 0x400;
          v68 = (v70 & 0x400) == 0;
        }
      }
      else
      {
        COREDEVICEACCESS::Release(v67);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
        DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v358);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v350);
        v271 = COREDEVICEACCESS::AcquireShared(v67, 0LL);
        v35 = v271;
        if ( v271 < 0 )
        {
          WdLogSingleEntry2(4LL, v271, (__int64)this);
          WdLogGlobalForLineNumber = 5306;
          COREDEVICEACCESS::AcquireSharedUncheck(v67, 0LL);
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
          goto LABEL_41;
        }
      }
      v71 = (*((__int64 (**)(void))v355 + 1))();
      v349[0] = v71;
      CurrentThreadId = PsGetCurrentThreadId();
      if ( !*((_BYTE *)this + 438) )
      {
        VIDSCH_EXPORT::VidSchGetMonitorPowerState(
          *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
          *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 744LL));
      }
      v73 = *((_QWORD *)this + 19);
      if ( *(_DWORD *)(v73 + 8) != v71
        || *(HANDLE *)(v73 + 56) != CurrentThreadId
        || *(HWND *)(v73 + 48) != v9->hWindow
        || *(_DWORD *)(v73 + 64)
        || v68
        || (v110 = *(_DWORD *)(v73 + 4), (v110 & 0x108) != 0) )
      {
        DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
        v74 = v350;
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
        v75 = v343;
        COREDEVICEACCESS::Release(v343);
        v35 = CWin32kLocks::Lock(v352, (__int64)v9->hWindow, HIWORD(v9->Flags.Value) & 1, 1, 0);
        if ( (v9->Flags.Value & 0x10000) == 0
          || (v367 = 0LL,
              (*((void (__fastcall **)(_QWORD, __int64 *))v355 + 31))(*(_QWORD *)v352, &v367),
              *(_QWORD *)(*((_QWORD *)this + 19) + 440LL) = v367,
              (v9->Flags.Value & 0x10000) == 0) )
        {
          DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v358);
        }
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v74);
        v76 = COREDEVICEACCESS::AcquireShared(v75, 0LL);
        if ( v76 < 0 )
        {
          goto LABEL_597;
        }
        if ( v35 < 0 )
        {
LABEL_104:
          v80 = *((_QWORD *)this + 19);
          v348 = 0;
          v81 = *(_DWORD *)(v80 + 4);
          if ( (v81 & 0x10) == 0 )
          {
            if ( v35 < 0 || (v81 & 2) != 0 )
            {
LABEL_153:
              DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
              if ( v348 )
              {
                CWin32kLocks::Unlock(v352);
                COREDEVICEACCESS::Release(v343);
                DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 7, 0xFFFFFFFD, 0);
                v35 = COREDEVICEACCESS::AcquireShared(v343, 0LL);
              }
LABEL_155:
              v56 = v344;
              if ( *((_QWORD *)this + 45) )
              {
                if ( v35 >= 0 )
                {
                  v111 = *(_DWORD *)(*((_QWORD *)this + 19) + 4LL);
                  if ( (v111 & 0x10) != 0 && ((*(_BYTE *)&v9->Flags.0 | (unsigned __int8)v111) & 2) == 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 6164;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"!NT_SUCCESS(ntStatus) || !m_pPresent->BltViaGDI() || m_pPresent->IsBltEmpty() || pPresent->Flags.ColorFill",
                      6164LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
                VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                  *((struct VIDMM_DMA_BUFFER **)this + 45));
                *((_QWORD *)this + 45) = 0LL;
              }
              if ( (*(_DWORD *)(*((_QWORD *)this + 19) + 4LL) & 0x80) != 0 )
              {
                if ( (unsigned int)(v35 + 1071775738) > 1 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6172;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"ntStatus == STATUS_GRAPHICS_PRESENT_OCCLUDED || ntStatus == STATUS_GRAPHICS_PRESENT_DENIED",
                    6172LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v35 = 0;
              }
              DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
              if ( v35 < 0 )
              {
                goto LABEL_38;
              }
              goto LABEL_158;
            }
            if ( (*((unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))v355 + 30))(0LL, 0LL, 0LL) )
            {
              if ( (v9->Flags.Value & 0x12100) != 0x10000 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 5918;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"((pPresent->Flags.RedirectedBlt) && (!pPresent->Flags.RestrictVidPnSource) && (!pPresent->Flags.Rotate))",
                  5918LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else if ( !*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) && (v9->Flags.Value & 0x4000000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5923;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"GetDisplayAdapter() != NULL || pPresent->Flags.CrossAdapter",
                5923LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( (v9->Flags.Value & 0x10000) == 0 )
            {
              goto LABEL_118;
            }
            v82 = *(_QWORD *)v352;
            Current = DXGPROCESS::GetCurrent();
            v84 = DXGPROCESS::GetWin32kInterface(Current);
            v85 = v84;
            if ( !v82
              || !v84
              || *(_DWORD *)(*((_QWORD *)this + 19) + 440LL) != v9->PresentHistoryToken.Token.GdiSysMem.dwDirtyFlags )
            {
              goto LABEL_118;
            }
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
            v86 = v343;
            COREDEVICEACCESS::Release(v343);
            memset(v380, 0, 0x228uLL);
            LODWORD(v380[0]) = DXGPRESENT::GetDdiSubRectCnt(*((DXGPRESENT **)this + 19), 0);
            v380[1] = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
            v87 = 1;
            v380[3] = *((unsigned int *)this + 6);
            LODWORD(v380[2]) = 1;
            for ( i = 0LL; (unsigned int)i < v9->BroadcastContextCount; ++LODWORD(v380[2]) )
            {
              v305 = (unsigned int)i;
              i = (unsigned int)(i + 1);
              v380[v87 + 3] = v9->BroadcastContext[v305];
              v87 = LODWORD(v380[2]) + 1;
            }
            if ( !*((_BYTE *)this + 438)
              && (unsigned int)VIDSCH_EXPORT::VidSchGetNumUnorderedWaitsInDevice(
                                 *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                                 *(struct _VIDSCH_DEVICE **)(*((_QWORD *)this + 2) + 800LL)) )
            {
              v348 = 1;
              LOBYTE(v380[68]) = 1;
            }
            (*((void (__fastcall **)(__int64, _QWORD *, __int64))v85 + 32))(v82, v380, i);
            DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v350);
            v89 = COREDEVICEACCESS::AcquireShared(v86, 0LL);
            v76 = v89;
            if ( v89 >= 0 )
            {
LABEL_118:
              v90 = 0;
              for ( j = 0; ; ++j )
              {
                v92 = (v9->Flags.Value & 0x10000) != 0 ? 1 : *(_DWORD *)(*((_QWORD *)this + 2) + 1904LL);
                if ( j >= v92 )
                {
                  break;
                }
                v381.SubRectCnt = DXGPRESENT::GetDdiSubRectCnt(*((DXGPRESENT **)this + 19), j);
                if ( v381.SubRectCnt )
                {
                  if ( (v9->Flags.Value & 0x10000) != 0 )
                  {
                    v93 = hDestination;
                  }
                  else
                  {
                    v306 = *((_BYTE *)this + 436) || *((_BYTE *)this + 437);
                    v93 = DXGDEVICE::OpenCddPrimaryHandle(*((DXGDEVICE **)this + 2), j, v306, *((_DWORD *)this + 97));
                    hDestination = v93;
                  }
                  if ( v93 )
                  {
                    v381.pDstSubRects = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), j);
                    if ( (v9->Flags.Value & 0x2000) != 0 )
                    {
                      CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation(
                                             *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                                             j,
                                             1);
                      v308 = 0;
                      if ( CurrentOrientation != 1 )
                      {
                        v308 = 128;
                      }
                      v381.Flags.Value = v308 | v381.Flags.Value & 0xFFFFFF7F;
                    }
                    v386 = 0LL;
                    if ( (v9->Flags.Value & 0x10000) != 0 )
                    {
                      v94 = &v386;
                    }
                    else
                    {
                      v94 = (struct tagRECT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL)
                                                                     + 3168LL)
                                                         + 128LL)
                                             + 628LL
                                             + 4032LL * j);
                    }
                    v95 = (RECT *)*((_QWORD *)this + 19);
                    v381.SrcRect = v95[9];
                    DXGPRESENT::GetDdiDstRect((DXGPRESENT *)v95, &v381.DstRect, v94);
                    if ( bTracingEnabled && *((_QWORD *)this + 45) )
                    {
                      v96 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                              hDestination);
                      v97 = (struct _D3DKMT_PRESENT *)VIDMM_EXPORT::VidMmETWAllocationHandle(
                                                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 760LL),
                                                        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                            + 16LL)
                                                                                + 768LL),
                                                        hSource);
                      pDstSubRects = v381.pDstSubRects;
                      v99 = v381.SubRectCnt;
                      v362 = v97;
                      v355 = (const struct _DXGKWIN32KENG_INTERFACE *)*((_QWORD *)this + 45);
                      hWindow = v9->hWindow;
                      *(_QWORD *)v353 = v381.pDstSubRects;
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                      {
                        LODWORD(v339) = v381.SubRectCnt;
                        LODWORD(v338) = v381.DstRect.bottom;
                        LODWORD(v337) = v381.DstRect.top;
                        LODWORD(v336) = v381.DstRect.right;
                        LODWORD(v335) = v381.DstRect.left;
                        LODWORD(v334) = v381.SrcRect.bottom;
                        LODWORD(v332) = v381.SrcRect.top;
                        v330[0] = (enum _D3DDDIFORMAT)v381.SrcRect.right;
                        LODWORD(v329) = v381.SrcRect.left;
                        v90 = 0;
                        LODWORD(v328) = v381.Flags.0;
                        LODWORD(v326) = 0;
                        LODWORD(v323) = 1;
                        *(_QWORD *)v321 = v96;
                        v100 = v355;
                        McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                          (__int64)&DxgkControlGuid_Context,
                          (__int64)&EventBlit,
                          0LL,
                          hWindow,
                          v355,
                          0LL,
                          v362,
                          *(_QWORD *)v321,
                          v323,
                          v326,
                          v328,
                          v329,
                          *(_QWORD *)v330,
                          v332,
                          v334,
                          v335,
                          v336,
                          v337,
                          v338,
                          v339);
                        pDstSubRects = *(const RECT **)v353;
                      }
                      else
                      {
                        v100 = v355;
                      }
                      if ( v99 )
                      {
                        while ( 1 )
                        {
                          v101 = 0;
                          if ( v99 - v90 > 0x10 )
                          {
                            break;
                          }
                          v102 = v99 - v90;
                          if ( v99 != v90 )
                          {
                            goto LABEL_136;
                          }
LABEL_138:
                          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                          {
                            LODWORD(v318) = v102;
                            LODWORD(v314) = v99 - v90 <= 0x10;
                            McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                              (__int64)&DxgkControlGuid_Context,
                              (__int64)&EventBlitRect,
                              0LL,
                              v100,
                              v314,
                              v318,
                              v398,
                              v397,
                              v396,
                              v399);
                          }
                          pDstSubRects = *(const RECT **)v353;
                          v90 += 16;
                          if ( v90 >= v99 )
                          {
                            v8 = v356;
                            goto LABEL_142;
                          }
                        }
                        v102 = 16;
LABEL_136:
                        v103 = 0LL;
                        do
                        {
                          v104 = v101 + v90;
                          ++v101;
                          v104 *= 2LL;
                          v103 += 4LL;
                          *(_DWORD *)&v397[v103 + 60] = *(&pDstSubRects->left + 2 * v104);
                          *(_DWORD *)&v396[v103 + 60] = *(&pDstSubRects->right + 2 * v104);
                          *(_DWORD *)&v395[v103 + 60] = *(&pDstSubRects->top + 2 * v104);
                          *(_DWORD *)&v398[v103 + 60] = *(&pDstSubRects->bottom + 2 * v104);
                        }
                        while ( v101 < v102 );
                        goto LABEL_138;
                      }
LABEL_142:
                      v344 = 1;
                      v90 = 0;
                    }
                    if ( *((_BYTE *)this + 438) )
                    {
                      v309 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
                      v310 = *((_DWORD *)v341 + 5);
                      v349[0] = *((_DWORD *)v340 + 5);
                      v311 = (struct DXGHWQUEUE **)v9[1].hWindow;
                      if ( v311 )
                      {
                        v312 = *v311;
                      }
                      else
                      {
                        v312 = 0LL;
                      }
                      v313 = DXGPROCESS::GetCurrent();
                      v106 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                               (DXG_GUEST_VIRTUALGPU_VMBUS *)(v309 + 4712),
                               v313,
                               this,
                               v312,
                               v349[0],
                               v310,
                               &v381.SrcRect,
                               &v381.DstRect,
                               v381.SubRectCnt,
                               (struct tagRECT *)v381.pDstSubRects,
                               v381.PrivateDriverDataSize,
                               (unsigned __int8 *)v381.pPrivateDriverData);
                      v105 = v343;
                      v90 = 0;
                    }
                    else
                    {
                      v105 = v343;
                      v333 = v343;
                      v331 = Color;
                      *((_DWORD *)v8 + 29) = j;
                      v106 = DXGCONTEXT::SubmitPresent(
                               this,
                               v9,
                               (struct DXGHWQUEUE **)v9[1].hWindow,
                               v9->BroadcastContextCount,
                               v359,
                               v340,
                               hSource,
                               hDestination,
                               &v381,
                               0LL,
                               *((struct VIDMM_DMA_BUFFER **)this + 45),
                               v8,
                               v331,
                               v333);
                    }
                    *((_QWORD *)this + 45) = 0LL;
                    v35 = v106;
                    if ( (v9->Flags.Value & 0x10000) != 0
                      && *(_DWORD *)(*((_QWORD *)this + 19) + 440LL) == v9->PresentHistoryToken.Token.GdiSysMem.dwDirtyFlags )
                    {
                      v9->PresentHistoryToken.Model = D3DKMT_PM_REDIRECTED_BLT;
                      v9->PresentHistoryToken.Token.Flip.hLogicalSurface = *(_QWORD *)(*((_QWORD *)this + 19) + 440LL);
                      if ( v381.SubRectCnt > 0x10 )
                      {
                        v9->PresentHistoryToken.Token.Flip.VidPnSourceId = 1;
                        *(RECT *)((char *)&v9->PresentHistoryToken.Token.SurfaceComplete + 28) = v381.DstRect;
                      }
                      else
                      {
                        v9->PresentHistoryToken.Token.Flip.VidPnSourceId = v381.SubRectCnt;
                        for ( k = 0;
                              k < v381.SubRectCnt;
                              *(RECT *)((char *)&v9->PresentHistoryToken.Token.SurfaceComplete + 16 * v108 + 28) = v381.pDstSubRects[v108] )
                        {
                          v108 = k++;
                        }
                      }
                      v9->PresentHistoryToken.TokenSize = 16 * (v9->PresentHistoryToken.Token.Flip.VidPnSourceId + 3);
                      DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
                      v35 = SubmitPresentHistoryToken(
                              &v9->PresentHistoryToken,
                              v105,
                              v350,
                              v352,
                              0,
                              0LL,
                              (struct DXGK_PRESENT_PARAMS *)v9,
                              0LL,
                              (DXGDEVICE **)this,
                              0LL,
                              0LL);
                      v90 = 0;
                    }
                    if ( v35 < 0 )
                    {
                      break;
                    }
                  }
                }
              }
              goto LABEL_153;
            }
            WdLogSingleEntry2(4LL, v89, (__int64)this);
            v123 = v86;
            WdLogGlobalForLineNumber = 5973;
LABEL_231:
            COREDEVICEACCESS::AcquireSharedUncheck(v123, 0LL);
            v124 = (DXGPRESENTMUTEX *)v358;
            goto LABEL_232;
          }
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
          if ( v35 < 0 || (*(_DWORD *)(*((_QWORD *)this + 19) + 4LL) & 2) != 0 )
          {
            goto LABEL_222;
          }
          if ( v9->BroadcastContextCount )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 5567;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Present via GDI cannot be broadcasted",
              5567LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v35 = -1071774910;
            goto LABEL_222;
          }
          if ( (v9->Flags.Value & 0x10000) != 0 && v9->hDestination )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5573;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"!pPresent->Flags.RedirectedBlt || pPresent->hDestination == NULL",
              5573LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v385 = 0LL;
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)&DxgkControlGuid_Context, (const EVENT_DESCRIPTOR *)"h", 0LL, 0);
          }
          v112 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v9->Flags.Value;
          if ( (*(_WORD *)&v112 & 0x100) != 0 )
          {
            v129 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL) + 128LL)
                             + 4032LL * v9->VidPnSourceId
                             + 628);
            *(_QWORD *)v353 = &v385;
            v385 = v129;
          }
          else
          {
            *(_QWORD *)v353 = 0LL;
          }
          if ( (*(_BYTE *)&v112 & 1) != 0 )
          {
            if ( *(_BYTE *)&v112 >= 0 )
            {
              v381.SrcRect.bottom = Height;
              right = v347;
              *(_QWORD *)&v381.SrcRect.left = 0LL;
            }
            else
            {
              top = v9->SrcRect.top;
              if ( top < 0 )
              {
                top = 0;
              }
              v381.SrcRect.top = top;
              left = v9->SrcRect.left;
              if ( left < 0 )
              {
                left = 0;
              }
              v381.SrcRect.left = left;
              bottom = v9->SrcRect.bottom;
              if ( (int)Height < bottom )
              {
                bottom = Height;
              }
              v381.SrcRect.bottom = bottom;
              right = v9->SrcRect.right;
              if ( (int)v347 < right )
              {
                right = v347;
              }
            }
            v381.SrcRect.right = right;
            v381.DstRect = v381.SrcRect;
            v381.Flags.Value = v381.Flags.Value & 0xFFFFF7FF | (v9->Flags.Value >> 9) & 0x800;
            if ( !v9->SubRectCnt )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5620;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pPresent->SubRectCnt",
                5620LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( !v9->pSrcSubRects )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5621;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pPresent->pSrcSubRects",
                5621LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v35 = DXGPRESENT::GrowRectList(*((DXGPRESENT **)this + 19), v9->SubRectCnt);
            if ( v35 < 0 )
            {
              goto LABEL_222;
            }
            DdiSubRectList = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
            v118 = 0LL;
            v119 = 0;
            v381.SubRectCnt = 0;
            v381.pDstSubRects = DdiSubRectList;
            if ( !v9->SubRectCnt )
            {
              goto LABEL_222;
            }
            while ( 1 )
            {
              if ( DXGPRESENT::IntersectRect(&DdiSubRectList[v118], &v9->pSrcSubRects[v119], &v381.SrcRect) )
              {
                v118 = ++v381.SubRectCnt;
              }
              else
              {
                v118 = v381.SubRectCnt;
              }
              if ( ++v119 >= v9->SubRectCnt )
              {
                break;
              }
              DdiSubRectList = (struct tagRECT *)v381.pDstSubRects;
            }
            if ( !(_DWORD)v118 )
            {
              goto LABEL_222;
            }
            if ( (int)DXGPRESENT::PrepareStagingBuffer(
                        *((DXGPRESENT **)this + 19),
                        *((ADAPTER_RENDER ***)this + 2),
                        v9->hSource,
                        (PERESOURCE **)v75,
                        &hDestination) < 0 )
            {
              goto LABEL_221;
            }
            if ( !*((_BYTE *)this + 438) )
            {
              v179 = hDestination;
              if ( !hDestination )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 5668;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"hDestinationAllocation",
                  5668LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v179 = hDestination;
              }
              if ( bTracingEnabled )
              {
                v202 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                         *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                         *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                         v179);
                v203 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                         *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                         *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                         hSource);
                v204 = v381.pDstSubRects;
                v205 = v381.SubRectCnt;
                v369 = v203;
                *(_QWORD *)v349 = *((_QWORD *)this + 45);
                hWindow = v9->hWindow;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                {
                  LODWORD(v323) = 1;
                  McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                    (__int64)&DxgkControlGuid_Context,
                    (__int64)&EventBlit,
                    0LL,
                    hWindow,
                    *(_QWORD *)v349,
                    0LL,
                    v369,
                    v202,
                    v323,
                    0,
                    v381.Flags.Value,
                    v381.SrcRect.left,
                    v381.SrcRect.right,
                    v381.SrcRect.top,
                    v381.SrcRect.bottom,
                    v381.DstRect.left,
                    v381.DstRect.right,
                    v381.DstRect.top,
                    v381.DstRect.bottom,
                    v381.SubRectCnt);
                }
                v178 = 0;
                if ( v205 )
                {
                  v206 = *(_QWORD *)v349;
                  while ( 1 )
                  {
                    v207 = 0;
                    if ( v205 - v178 > 0x10 )
                    {
                      break;
                    }
                    v208 = v205 - v178;
                    if ( v205 != v178 )
                    {
                      goto LABEL_416;
                    }
LABEL_370:
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                    {
                      LODWORD(v318) = v208;
                      LODWORD(v315) = v205 - v178 <= 0x10;
                      McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                        (__int64)&DxgkControlGuid_Context,
                        (__int64)&EventBlitRect,
                        0LL,
                        v206,
                        v315,
                        v318,
                        v394,
                        v393,
                        v392,
                        v391);
                    }
                    v178 += 16;
                    if ( v178 >= v205 )
                    {
                      v9 = v362;
                      v8 = v356;
                      goto LABEL_374;
                    }
                  }
                  v208 = 16;
LABEL_416:
                  v209 = 0LL;
                  do
                  {
                    v210 = v207 + v178;
                    ++v207;
                    v210 *= 2LL;
                    v209 += 4LL;
                    *(_DWORD *)&v393[v209 + 60] = *(&v204->left + 2 * v210);
                    *(_DWORD *)&v392[v209 + 60] = *(&v204->right + 2 * v210);
                    *(_DWORD *)&v391[v209 + 60] = *(&v204->top + 2 * v210);
                    *(_DWORD *)&v390[v209 + 60] = *(&v204->bottom + 2 * v210);
                  }
                  while ( v207 < v208 );
                  goto LABEL_370;
                }
LABEL_374:
                v179 = hDestination;
                v75 = v343;
                v344 = 1;
              }
              v180 = DXGCONTEXT::SubmitPresent(
                       this,
                       v9,
                       (struct DXGHWQUEUE **)v9[1].hWindow,
                       v9->BroadcastContextCount,
                       v359,
                       v340,
                       hSource,
                       v179,
                       &v381,
                       0LL,
                       *((struct VIDMM_DMA_BUFFER **)this + 45),
                       v8,
                       Color,
                       v75);
              *((_QWORD *)this + 45) = 0LL;
LABEL_376:
              if ( v180 < 0 )
              {
LABEL_221:
                WdLogSingleEntry2(3LL, -1071775738LL, (__int64)this);
                WdLogGlobalForLineNumber = 5850;
                v35 = -1071775738;
                goto LABEL_222;
              }
              v181 = (DXGDEVICE *)*((_QWORD *)this + 2);
              v182 = 0;
              if ( (v9->Flags.Value & 0x100) != 0
                && ADAPTER_DISPLAY::IsVidPnSourceOwner(
                     *(ADAPTER_DISPLAY **)(*((_QWORD *)v181 + 237) + 3168LL),
                     *((const struct DXGDEVICE **)this + 2),
                     v9->VidPnSourceId) )
              {
                v182 = 1;
              }
              else if ( !DXGDEVICE::AllowLegacyPresent(v181) )
              {
                v183 = v350;
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
                v184 = v343;
                COREDEVICEACCESS::Release(v343);
                if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
                {
                  COREDEVICEACCESS::AcquireSharedUncheck(v184, 0LL);
                  v35 = -1071775738;
                  goto LABEL_222;
                }
                goto LABEL_380;
              }
              v183 = v350;
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
              v184 = v343;
              COREDEVICEACCESS::Release(v343);
LABEL_380:
              CWin32kLocks::Unlock(v352);
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v183);
              v76 = COREDEVICEACCESS::AcquireShared(v184, 0LL);
              if ( v76 < 0 )
              {
                goto LABEL_582;
              }
              memset(&v376, 0, sizeof(v376));
              if ( *((_BYTE *)this + 438) )
              {
                memset(&v375, 0, sizeof(v375));
                v375.hAllocation = hDestination;
                v195 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
                v196 = *(_QWORD *)(*((_QWORD *)v195 + 2) + 16LL);
                v197 = DXGPROCESS::GetCurrent();
                v198 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
                         (DXG_GUEST_VIRTUALGPU_VMBUS *)(v196 + 4712),
                         v197,
                         v195,
                         &v375,
                         0);
                v184 = v343;
                v35 = v198;
                v376.pData = v375.pData;
              }
              else
              {
                v185 = hDestination;
                if ( !hDestination )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5746;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"hDestinationAllocation",
                    5746LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v185 = hDestination;
                }
                v376.hAllocation = v185;
                v35 = DXGDEVICE::Lock(*((DXGDEVICE **)this + 2), &v376, v184, 0);
              }
              if ( v35 < 0 )
              {
                goto LABEL_222;
              }
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v183);
              COREDEVICEACCESS::Release(v184);
              if ( !v376.pData )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 5759;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"LockData.pData", 5759LL, 0LL, 0LL, 0LL, 0LL);
              }
              if ( (v9->Flags.Value & 0x10000) != 0 && v9->hDestination )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 5760;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"!pPresent->Flags.RedirectedBlt || pPresent->hDestination == NULL",
                  5760LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v186 = v355;
              if ( (*((unsigned int (__fastcall **)(_QWORD))v355 + 40))(0LL) )
              {
                v187 = v182;
              }
              else
              {
                v187 = 0;
              }
              v188 = v352;
              v35 = CWin32kLocks::Lock(v352, (__int64)v9->hWindow, 0, 0, v187);
              if ( v35 >= 0 )
              {
                v190 = (unsigned int (__fastcall *)(struct _D3DKMT_PRESENT *, HDC, _QWORD, const RECT *, void *, int, unsigned int, unsigned int, int, int, UINT, void (__fastcall *)(const struct tagRECT *, const struct tagRECT *, struct tagRECT *, const struct tagRECT *, unsigned int, unsigned int), __int64 (__fastcall *)(struct tagRECT *, struct tagRECT *, const struct tagRECT *, const struct tagRECT *)))*((_QWORD *)v186 + 18);
                v191 = *(_DWORD *)(*((_QWORD *)this + 19) + 424LL);
                v192 = v9->Color;
                v193 = (v9->Flags.Value & 0x200) != 0;
                v194 = CWin32kLocks::hDestDc(v352);
                LOBYTE(v327) = v193;
                LOBYTE(v325) = 0;
                if ( !v190(
                        v9,
                        v194,
                        *(_QWORD *)v353,
                        v381.pDstSubRects,
                        v376.pData,
                        v191,
                        v347,
                        Height,
                        v325,
                        v327,
                        v192,
                        DXGPRESENT::XformRect,
                        DXGPRESENT::ClipRects) )
                {
                  WdLogSingleEntry2(4LL, -1071775737LL, (__int64)this);
                  WdLogGlobalForLineNumber = 5771;
                  v35 = -1071775737;
                }
                v188 = v352;
                v184 = v343;
              }
              v189 = v350;
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v350);
              v76 = COREDEVICEACCESS::AcquireShared(v184, 0LL);
              if ( v76 < 0 )
              {
LABEL_582:
                v123 = v184;
                goto LABEL_231;
              }
              if ( *((_BYTE *)this + 438) )
              {
                v368.hDevice = 0;
                v368.hAllocation = hDestination;
                v199 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
                v200 = *(_QWORD *)(*((_QWORD *)v199 + 2) + 16LL);
                v201 = DXGPROCESS::GetCurrent();
                DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
                  (DXG_GUEST_VIRTUALGPU_VMBUS *)(v200 + 4712),
                  v201,
                  v199,
                  &v368,
                  0);
                v184 = v343;
              }
              else
              {
                v370.hDevice = 0;
                v370.NumAllocations = 1;
                v370.phAllocations = &v376.hAllocation;
                DXGDEVICE::Unlock(*((DXGDEVICE **)this + 2), &v370, 0);
              }
              if ( v35 >= 0 && (v9->Flags.Value & 0x10000) != 0 )
              {
                v9->PresentHistoryToken.Model = D3DKMT_PM_REDIRECTED_BLT;
                v9->PresentHistoryToken.Token.Flip.hLogicalSurface = *(_QWORD *)(*((_QWORD *)this + 19) + 440LL);
                v9->PresentHistoryToken.Token.Flip.VidPnSourceId = 0;
                v9->PresentHistoryToken.TokenSize = 48;
                DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
                v35 = SubmitPresentHistoryToken(
                        &v9->PresentHistoryToken,
                        v184,
                        v189,
                        v188,
                        0,
                        0LL,
                        (struct DXGK_PRESENT_PARAMS *)v9,
                        0LL,
                        (DXGDEVICE **)this,
                        0LL,
                        0LL);
                DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
                goto LABEL_155;
              }
LABEL_222:
              DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
              goto LABEL_155;
            }
            v276 = DXGPROCESS::GetCurrent();
            v277 = hDestination;
            v278 = v276;
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)v276 + 31);
            v279 = (v277 >> 6) & 0xFFFFFF;
            if ( v279 < *((_DWORD *)v278 + 74) )
            {
              v280 = *((_QWORD *)v278 + 35);
              v281 = *(_DWORD *)(v280 + 16LL * v279 + 8);
              if ( ((v277 >> 25) & 0x60) == (v281 & 0x60) && (v281 & 0x2000) == 0 && (v281 & 0x1F) != 0 )
              {
                if ( (*(_BYTE *)(v280 + 16LL * ((v277 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
                {
                  v282 = *(_EX_RUNDOWN_REF **)(v280 + 16LL * ((v277 >> 6) & 0xFFFFFF));
                  goto LABEL_571;
                }
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 318;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Handle type mismatch",
                  318LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            v282 = 0LL;
LABEL_571:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v360, v282);
            _InterlockedDecrement((volatile signed __int32 *)v278 + 66);
            ExReleasePushLockSharedEx((PULONG_PTR)v278 + 31, 0);
            KeLeaveCriticalRegion();
            v283 = v360;
            if ( !v360 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5653;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"AllocRef.m_pAllocation != NULL",
                5653LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v283 = v360;
            }
            Ptr_high = HIDWORD(v283[2].Ptr);
            pPrivateDriverData = (unsigned __int8 *)v9->pPrivateDriverData;
            PrivateDriverDataSize = v9->PrivateDriverDataSize;
            v287 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
            v349[0] = *((_DWORD *)v340 + 5);
            v288 = (struct DXGHWQUEUE **)v9[1].hWindow;
            v289 = *(_QWORD *)(v287 + 16);
            if ( v288 )
            {
              v290 = *v288;
            }
            else
            {
              v290 = 0LL;
            }
            v291 = DXGPROCESS::GetCurrent();
            v180 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(v289 + 4712),
                     v291,
                     this,
                     v290,
                     v349[0],
                     Ptr_high,
                     &v381.SrcRect,
                     &v381.DstRect,
                     v381.SubRectCnt,
                     (struct tagRECT *)v381.pDstSubRects,
                     PrivateDriverDataSize,
                     pPrivateDriverData);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v360);
            goto LABEL_376;
          }
          if ( (*(_BYTE *)&v112 & 2) == 0 )
          {
            goto LABEL_222;
          }
          v292 = (DXGDEVICE *)*((_QWORD *)this + 2);
          v293 = 0;
          if ( (*(_WORD *)&v112 & 0x100) != 0
            && ADAPTER_DISPLAY::IsVidPnSourceOwner(
                 *(ADAPTER_DISPLAY **)(*((_QWORD *)v292 + 237) + 3168LL),
                 *((const struct DXGDEVICE **)this + 2),
                 v9->VidPnSourceId) )
          {
            v293 = 1;
          }
          else if ( !DXGDEVICE::AllowLegacyPresent(v292) )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
            COREDEVICEACCESS::Release(v75);
            if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
            {
              v35 = -1071775738;
LABEL_595:
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v350);
              v304 = COREDEVICEACCESS::AcquireShared(v75, 0LL);
              v76 = v304;
              if ( v304 >= 0 )
              {
                goto LABEL_222;
              }
              WdLogSingleEntry2(4LL, v304, (__int64)this);
              WdLogGlobalForLineNumber = 5899;
LABEL_597:
              v123 = v75;
              goto LABEL_231;
            }
LABEL_588:
            if ( (v9->Flags.Value & 0x10000) != 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5880;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"!pPresent->Flags.RedirectedBlt",
                5880LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v294 = v352;
            CWin32kLocks::Unlock(v352);
            v295 = v355;
            v296 = (*((unsigned int (__fastcall **)(_QWORD))v355 + 40))(0LL) == 0;
            v297 = v293;
            if ( v296 )
            {
              v297 = 0;
            }
            v298 = CWin32kLocks::Lock(v294, (__int64)v9->hWindow, 0, 0, v297);
            v299 = (unsigned int (__fastcall *)(HDC, _QWORD, const RECT *, _QWORD, UINT))*((_QWORD *)v295 + 19);
            v35 = v298;
            v300 = v9->Color;
            v301 = v9->SubRectCnt;
            v302 = v9->pSrcSubRects;
            v303 = CWin32kLocks::hDestDc(v352);
            if ( !v299(v303, *(_QWORD *)v353, v302, v301, v300) )
            {
              WdLogSingleEntry2(4LL, -1071775737LL, (__int64)this);
              WdLogGlobalForLineNumber = 5890;
              v35 = -1071775737;
            }
            v75 = v343;
            goto LABEL_595;
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
          COREDEVICEACCESS::Release(v75);
          goto LABEL_588;
        }
        if ( (v9->Flags.Value & 0x10000) != 0 && v9->hDestination && !*(_QWORD *)(*((_QWORD *)this + 19) + 440LL) )
        {
          WdLogSingleEntry2(4LL, 0LL, (__int64)this);
          WdLogGlobalForLineNumber = 5429;
          v128 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)this + 45);
          if ( v128 )
          {
            VIDMM_EXPORT::VidMmReleaseDmaBuffer(
              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
              v128);
            *((_QWORD *)this + 45) = 0LL;
          }
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
          goto LABEL_255;
        }
        v77 = *(HDC *)v352;
        v78 = *((_QWORD *)v352 + 2);
        v35 = DXGPRESENT::CheckVisRgn(
                *((DXGPRESENT **)this + 19),
                v9,
                *(HDC *)v352,
                v78,
                *((const struct DXGDEVICE **)this + 2),
                v347,
                Height,
                Color,
                1);
        if ( v35 == 261 )
        {
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
          COREDEVICEACCESS::Release(v343);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
          if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
          {
            v35 = -1071775738;
          }
          if ( (v9->Flags.Value & 0x10000) == 0 )
          {
            DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v358);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v350);
          v125 = COREDEVICEACCESS::AcquireShared(v343, 0LL);
          v353[0] = v125;
          if ( v125 < 0 )
          {
            WdLogSingleEntry1(4LL, v125);
            WdLogGlobalForLineNumber = 5472;
            COREDEVICEACCESS::AcquireSharedUncheck(v343, 0LL);
            DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v358);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
            return v353[0];
          }
          if ( v35 != -1071775738 )
          {
            v35 = DXGPRESENT::CheckVisRgn(
                    *((DXGPRESENT **)this + 19),
                    v9,
                    v77,
                    v78,
                    *((const struct DXGDEVICE **)this + 2),
                    v347,
                    Height,
                    Color,
                    0);
          }
        }
        v79 = *((_QWORD *)this + 19);
        if ( v35 < 0 )
        {
          if ( (*(_BYTE *)(v79 + 4) & 1) != 0 )
          {
            *(_QWORD *)(v79 + 56) = CurrentThreadId;
            *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v349[0];
          }
          goto LABEL_103;
        }
        *(_QWORD *)(v79 + 56) = CurrentThreadId;
        if ( (v9->Flags.Value & 0x10000) != 0 )
        {
LABEL_103:
          v75 = v343;
          goto LABEL_104;
        }
        v273 = v349[0];
        *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v349[0];
        DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 2, 0xFFFFFFFD, 0);
        v274 = 0;
        v275 = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
        if ( v275 != (*((unsigned int (**)(void))v355 + 1))() )
        {
          *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v273;
          ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL), 3, 0xFFFFFFFFLL, 0);
          v274 = 1;
        }
        v272 = v274;
      }
      else
      {
        if ( (v110 & 1) != 0 )
        {
          v35 = -1071775738;
          goto LABEL_103;
        }
        if ( (v9->Flags.Value & 0x10000) != 0 || (v110 & 0x10) != 0 )
        {
          goto LABEL_103;
        }
        v272 = 0;
      }
      DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)this + 2), this, (struct DXGPRESENTMUTEX *)v358, v272);
      goto LABEL_103;
    }
    if ( v30 )
    {
      goto LABEL_53;
    }
    if ( (Value & 0x10A7C3) != 0 )
    {
      v35 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, v9->Flags.Value, -1073741811LL);
      WdLogGlobalForLineNumber = 4481;
      goto LABEL_41;
    }
    if ( (Value & 0x10000000) != 0 )
    {
      Count = v25[5].Count;
      if ( !Count || !*(_QWORD *)(Count + 56) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4491;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Expecting indirect display presents to be a shared surface",
          4491LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_272;
      }
      v137 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1896LL);
      if ( !v137
        || !DXGADAPTER::IsDisplayAdapter(v137)
        || (v138 = *((_QWORD *)this + 2),
            v132 = v9->VidPnSourceId,
            v349[0] = v132,
            v132 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v138 + 1896) + 3168LL) + 96LL)) )
      {
        WdLogSingleEntry1(2LL, v9->VidPnSourceId);
        WdLogGlobalForLineNumber = 4516;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"An invalid VidPn source ID was supplied to an indirect present (%I64d)",
          v9->VidPnSourceId,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_272;
      }
      v25 = (_EX_RUNDOWN_REF *)v340;
    }
    else
    {
      v130 = v25[6].Count;
      v131 = *(_DWORD *)(v130 + 4);
      if ( (v131 & 0x2003) == 0 )
      {
        v35 = -1073741811;
        WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v25, v130, v9->hSource);
        WdLogGlobalForLineNumber = 4501;
        v127 = L"0x%I64x 0x%I64x Source of Flip must be primary 0x%I64x 0x%I64x 0x%I64x";
        v324 = v9->hSource;
        v322 = *((_QWORD *)v340 + 6);
        v320 = (__int64)v340;
        v319 = (__int64)this;
        v316 = -1073741811LL;
        goto LABEL_250;
      }
      v132 = (v131 >> 6) & 0xF;
      v349[0] = v132;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v366, v25);
    DXGALLOCATIONREFERENCE::MoveAssign(&v342, &v366);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v366);
    v357 = v9->hSource;
    v133 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1896LL);
    if ( !v133
      || !DXGADAPTER::IsDisplayAdapter(v133)
      || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL)
                                                                         + 3168LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4532;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(GetDisplayAdapter(VidPnSourceId) == GetDisplayAdapter(0)) && (GetDisplayAdapter(VidPnSourceId) != NULL) && GetD"
         "isplayAdapter(VidPnSourceId)->IsDisplayAdapter() && GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->IsCoreR"
         "esourceSharedOwner()",
        4532LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v134 = *((_QWORD *)v340 + 6);
    v135 = *(_DWORD *)(v134 + 4);
    if ( (v135 & 0x2000) != 0 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 408LL) & 4) == 0 )
    {
      v35 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v340, v134, v9->hSource);
      WdLogGlobalForLineNumber = 4540;
      v127 = L"0x%I64x 0x%I64x DirectFlip Presents are only supported from the DWM process 0x%I64x 0x%I64x 0x%I64x";
      v324 = v9->hSource;
      v322 = *((_QWORD *)v340 + 6);
      v320 = (__int64)v340;
      v319 = (__int64)this;
      v316 = -1073741811LL;
      goto LABEL_250;
    }
    if ( (v9->Flags.Value & 0x60000) != 0 )
    {
      if ( (v9->Flags.Value & 0x60000) == 0x60000 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4551;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"FlipStereoTemporaryMono and FlipStereo cannot be set together. STATUS_INVALID_PARAMETER",
          4551LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_272;
      }
      if ( (v135 & 0x1000) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4557;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"FlipStereoTemporaryMono and FlipStereo can only be used with stereo primary allocations. STATUS_INVALID_PARAMETER",
          4557LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_272;
      }
      v245 = *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                           *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                           v132)
             + 10);
      if ( (v245 & 0x10) == 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4564;
        goto LABEL_325;
      }
      v246 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v9->Flags.Value;
      if ( (*(_DWORD *)&v246 & 0x40000) != 0 && (v245 & 0x20) == 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4570;
        goto LABEL_325;
      }
      if ( (*(_DWORD *)&v246 & 0xC0000) == 0xC0000 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4576;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"FlipStereoTemporaryMono cannot be used with FlipStereoPreferRight. STATUS_INVALID_PARAMETER",
          4576LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_272;
      }
    }
    if ( !DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2)) )
    {
      goto LABEL_295;
    }
    v139 = *(_DWORD *)a7 ^ (v9->Flags.Value ^ *(_DWORD *)a7) & 4;
    *(_DWORD *)a7 = v139;
    v140 = v139 ^ (v9->Flags.Value ^ v139) & 8;
    *(_DWORD *)a7 = v140;
    v141 = v140 ^ ((unsigned __int8)v140 ^ (unsigned __int8)(v9->Flags.Value >> 1)) & 0x10;
    *(_DWORD *)a7 = v141;
    v142 = v141 ^ (v141 ^ (4 * v9->Flags.Value)) & 0x80000;
    *(_DWORD *)a7 = v142;
    v143 = v142 ^ (v142 ^ (4 * v9->Flags.Value)) & 0x100000;
    *(_DWORD *)a7 = v143;
    v144 = v143 ^ (v143 ^ (4 * v9->Flags.Value)) & 0x200000;
    *(_DWORD *)a7 = v144;
    if ( (v9->Flags.Value & 0x8000000) != 0 )
    {
      Duration = v9->Duration;
    }
    else
    {
      Duration = 0;
    }
    *((_DWORD *)a7 + 36) = Duration;
    *((_DWORD *)a7 + 38) = 1;
    *(_DWORD *)a7 = v144 ^ (v9->Flags.Value ^ v144) & 0x20000000;
    v146 = v9->Flags.Value >> 9;
    v147 = v381.Flags.Value & 0xFFFFFFFB | v9->Flags.Value & 4;
    v148 = v147 ^ ((unsigned __int16)v147 ^ (unsigned __int16)v146) & 0x100 ^ ((unsigned __int16)v146 ^ (unsigned __int16)(v147 ^ (v147 ^ v146) & 0x100)) & 0x200;
    v381.Flags.Value = v148 ^ ((unsigned __int16)v146 ^ (unsigned __int16)v148) & 0x400;
    pPresentRegions = v9->pPresentRegions;
    if ( pPresentRegions
      && !pPresentRegions->MoveRectCount
      && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 408LL) & 4) != 0 )
    {
      v381.SubRectCnt = pPresentRegions->DirtyRectCount;
      v381.pDstSubRects = pPresentRegions->pDirtyRects;
    }
    DeviceFlipMode = VIDSCH_EXPORT::VidSchGetDeviceFlipMode(
                       *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                       *(_QWORD *)(*((_QWORD *)this + 2) + 800LL),
                       v132,
                       (__int64)&v9->FlipInterval);
    *((_DWORD *)a7 + 30) = DeviceFlipMode;
    if ( !DeviceFlipMode )
    {
      v35 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, v9->FlipInterval, -1073741811LL);
      WdLogGlobalForLineNumber = 4623;
      goto LABEL_41;
    }
    if ( ((DeviceFlipMode - 1) & 0xFFFFFFFD) != 0 )
    {
      v381.FlipInterval = v9->FlipInterval;
      if ( DeviceFlipMode == 2 )
      {
        goto LABEL_291;
      }
    }
    else
    {
      v381.FlipInterval = D3DDDI_FLIPINTERVAL_IMMEDIATE;
    }
    v381.Flags.Value |= 8u;
LABEL_291:
    *((_DWORD *)a7 + 31) = v9->FlipInterval;
    *((_DWORD *)a7 + 29) = v132;
    DisplayedPrimary = DXGDEVICE::GetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v132);
    if ( DisplayedPrimary )
    {
      v161 = *((_QWORD *)DisplayedPrimary + 6);
      if ( (*(_DWORD *)(*((_QWORD *)v340 + 6) + 4LL) & 0x2000) != 0 )
      {
        if ( (*(_DWORD *)(v161 + 4) & 0x2000) == 0 )
        {
          *(_DWORD *)a7 |= 0x400000u;
          goto LABEL_293;
        }
      }
      else if ( (*(_DWORD *)(v161 + 4) & 0x2000) != 0 )
      {
        *(_DWORD *)a7 |= 0x400000u;
        goto LABEL_293;
      }
    }
    *(_DWORD *)a7 &= ~0x400000u;
LABEL_293:
    v152 = *((_DWORD *)a7 + 30);
    if ( v152 )
    {
      v153 = *((_QWORD *)this + 2);
      if ( v152 != *(_DWORD *)(v153 + 4LL * v132 + 1832) )
      {
        WdLogSingleEntry1(4LL, v153);
        v154 = v343;
        WdLogGlobalForLineNumber = 4679;
        COREDEVICEACCESS::Release(v343);
        DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 3, 0xFFFFFFFD, 0);
        v172 = COREDEVICEACCESS::AcquireShared(v154, 0LL);
        v76 = v172;
        if ( v172 < 0 )
        {
          WdLogSingleEntry1(4LL, v172);
          WdLogGlobalForLineNumber = 4687;
          COREDEVICEACCESS::AcquireSharedUncheck(v154, 0LL);
          goto LABEL_234;
        }
        goto LABEL_296;
      }
    }
LABEL_295:
    v154 = v343;
LABEL_296:
    v76 = DXGCONTEXT::CheckDevicePresentSettings(
            (DXGDEVICE **)this,
            (v9->Flags.Value >> 2) & 1,
            (v9->Flags.Value >> 28) & 1,
            0,
            v132);
    if ( v76 < 0 )
    {
      if ( v76 == -1071774920 )
      {
LABEL_520:
        if ( (v9->Flags.Value & 4) != 0 )
        {
          IsFullWDDMDevice = DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2));
          v257 = (DXGDEVICE *)*((_QWORD *)this + 2);
          if ( IsFullWDDMDevice )
          {
            DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(v257, v132);
            DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v132, v340, *((_DWORD *)a7 + 34), 1u);
            *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * v132 + 1832) = *((_DWORD *)a7 + 30);
          }
          else
          {
            DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)v257, v132, v340, 0, 1u);
          }
        }
LABEL_255:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
        return 0LL;
      }
LABEL_234:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
      return (unsigned int)v76;
    }
    if ( (v9->Flags.Value & 4) != 0 )
    {
      if ( v9->pPresentRegions )
      {
        v76 = DXGCONTEXT::ValidatePresentRegions(this, v9, v347, Height);
        if ( v76 < 0 )
        {
          goto LABEL_234;
        }
      }
    }
    if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation(
            *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
            v132,
            0) )
    {
      if ( !_bittest((const signed __int32 *)(*((_QWORD *)this + 2) + 4LL * v132 + 1240), 9u)
        && (v9->Flags.Value & 0x10000000) == 0 )
      {
        WdLogSingleEntry5(3LL, -1071775739LL, (__int64)this, v9->hSource, (__int64)v340, v132);
        WdLogGlobalForLineNumber = 4822;
        goto LABEL_325;
      }
LABEL_302:
      if ( DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2)) )
      {
        v155 = DXGCONTEXT::WaitForQueuedPresentLimit(this, v132, (v9->Flags.Value & 0x10) == 0, v154);
        v76 = v155;
        if ( v155 >= 0 )
        {
          if ( ((*((_DWORD *)a7 + 30) - 3) & 0xFFFFFFFD) == 0 )
          {
            goto LABEL_305;
          }
          v35 = DXGCONTEXT::AcquireDmaBuffer(this, (struct VIDMM_DMA_BUFFER **)this + 45, v154, 0);
          if ( v35 < 0 )
          {
            goto LABEL_38;
          }
          if ( *((_QWORD *)this + 45) )
          {
LABEL_305:
            v156 = 0;
          }
          else
          {
            WdLogSingleEntry0(1LL);
            v156 = 0;
            WdLogGlobalForLineNumber = 4855;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pPresentDmaBuffer", 4855LL, 0LL, 0LL, 0LL, 0LL);
          }
          v35 = DXGCONTEXT::CheckDevicePresentSettings(
                  (DXGDEVICE **)this,
                  (v9->Flags.Value >> 2) & 1,
                  (v9->Flags.Value >> 28) & 1,
                  0,
                  v132);
          if ( v35 >= 0 )
          {
            if ( (v9->Flags.Value & 4) == 0 )
            {
              goto LABEL_311;
            }
            if ( !v340 )
            {
              goto LABEL_311;
            }
            v157 = *((_QWORD *)v340 + 6);
            if ( !v157 || (*(_DWORD *)(v157 + 4) & 0x2000) == 0 )
            {
              goto LABEL_311;
            }
            if ( DXGDEVICE::IsDirectFlipAllocationRequestedPinned(*((DXGDEVICE **)this + 2), v340) )
            {
              if ( (unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationPinned(
                                      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                      *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                                      *((struct VIDMM_MULTI_ALLOC **)v340 + 3))
                || (v258 = VIDMM_EXPORT::VidMmPinAllocation(
                             *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                             *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                             *((struct VIDMM_MULTI_ALLOC **)v340 + 3),
                             0LL,
                             0LL,
                             0LL,
                             0LL),
                    v258 >= 0) )
              {
LABEL_311:
                if ( (v9->Flags.Value & 0x2000) != 0 )
                {
                  v259 = ADAPTER_DISPLAY::GetCurrentOrientation(
                           *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                           v132,
                           1);
                  v260 = 0;
                  if ( v259 != 1 )
                  {
                    v260 = 128;
                  }
                  v381.Flags.Value = v260 | v381.Flags.Value & 0xFFFFFF7F;
                }
                if ( !bTracingEnabled )
                {
                  goto LABEL_316;
                }
                v158 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
                v159 = *(VIDMM_EXPORT **)(v158 + 760);
                v160 = *(struct VIDMM_GLOBAL **)(v158 + 768);
                if ( (v9->Flags.Value & 4) != 0 )
                {
                  VIDMM_EXPORT::VidMmETWAllocationHandle(v159, v160, hSource);
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                  {
                    McTemplateK0pqpqtt_EtwWriteTransfer((__int64)&DxgkControlGuid_Context, (__int64)&EventFlip, 0LL);
                  }
                  goto LABEL_316;
                }
                v261 = VIDMM_EXPORT::VidMmETWAllocationHandle(v159, v160, hDestination);
                v262 = (struct VIDSCH_SUBMIT_DATA_BASE *)VIDMM_EXPORT::VidMmETWAllocationHandle(
                                                           *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                            + 760LL),
                                                           *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                               + 16LL)
                                                                                   + 768LL),
                                                           hSource);
                p_left = &v381.pDstSubRects->left;
                v264 = v381.SubRectCnt;
                v356 = v262;
                v355 = (const struct _DXGKWIN32KENG_INTERFACE *)*((_QWORD *)this + 45);
                v350 = (DXGADAPTERSTOPRESETLOCKSHARED *)v9->hWindow;
                v352 = (CWin32kLocks *)v381.pDstSubRects;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                {
                  v156 = 0;
                  LODWORD(v323) = 1;
                  McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                    (__int64)&DxgkControlGuid_Context,
                    (__int64)&EventBlit,
                    0LL,
                    v350,
                    v355,
                    0LL,
                    v356,
                    v261,
                    v323,
                    0,
                    v381.Flags.Value,
                    v381.SrcRect.left,
                    v381.SrcRect.right,
                    v381.SrcRect.top,
                    v381.SrcRect.bottom,
                    v381.DstRect.left,
                    v381.DstRect.right,
                    v381.DstRect.top,
                    v381.DstRect.bottom,
                    v381.SubRectCnt);
                  p_left = v352;
                }
                if ( !v264 )
                {
LABEL_544:
                  v154 = v343;
LABEL_316:
                  v35 = DXGCONTEXT::SubmitPresent(
                          this,
                          v9,
                          (struct DXGHWQUEUE **)v9[1].hWindow,
                          v9->BroadcastContextCount,
                          v359,
                          v340,
                          hSource,
                          hDestination,
                          &v381,
                          v9->pPresentRegions,
                          *((struct VIDMM_DMA_BUFFER **)this + 45),
                          a7,
                          Color,
                          v154);
                  if ( v35 >= 0
                    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL) + 128LL)
                                 + 4032LL * v132
                                 + 1072) == -1 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 5000;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"!NT_SUCCESS(ntStatus) || (GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->MapVidPnSourceToVidP"
                       "nTarget(VidPnSourceId) != D3DDDI_ID_UNINITIALIZED)",
                      5000LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    *((_QWORD *)this + 45) = 0LL;
                  }
                  else
                  {
                    *((_QWORD *)this + 45) = 0LL;
                    if ( v35 < 0 )
                    {
                      goto LABEL_38;
                    }
                  }
                  if ( (v9->Flags.Value & 4) != 0 )
                  {
                    DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(*((DXGDEVICE **)this + 2), v132);
                    DXGDEVICE::SetDisplayedPrimary(
                      *((struct _KTHREAD ***)this + 2),
                      v132,
                      v340,
                      *((_DWORD *)a7 + 34),
                      1u);
                    *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * v132 + 1832) = *((_DWORD *)a7 + 30);
                    UpdatePostComposition(
                      v132,
                      0,
                      0,
                      0,
                      *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL));
                  }
                  goto LABEL_36;
                }
                v265 = v355;
                while ( 1 )
                {
                  v266 = 0;
                  v267 = v264 - v156;
                  if ( v264 - v156 > 0x10 )
                  {
                    break;
                  }
                  v268 = v264 - v156;
                  if ( v267 )
                  {
                    goto LABEL_538;
                  }
LABEL_540:
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                  {
                    LODWORD(v318) = v268;
                    LODWORD(v317) = v267 <= 0x10;
                    McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                      (__int64)&DxgkControlGuid_Context,
                      (__int64)&EventBlitRect,
                      0LL,
                      v265,
                      v317,
                      v318,
                      v390,
                      v389,
                      v395,
                      v388);
                    p_left = v352;
                  }
                  v156 += 16;
                  if ( v156 >= v264 )
                  {
                    v132 = v349[0];
                    goto LABEL_544;
                  }
                }
                v268 = 16;
LABEL_538:
                v269 = 0LL;
                do
                {
                  v270 = v266 + v156;
                  ++v266;
                  v270 *= 2LL;
                  v269 += 4LL;
                  *(_DWORD *)&v389[v269 + 60] = p_left[2 * v270];
                  *(_DWORD *)&v388[v269 + 60] = p_left[2 * v270 + 2];
                  *(_DWORD *)&v394[v269 + 60] = p_left[2 * v270 + 1];
                  *(_DWORD *)((char *)&v387[19] + v269 + 12) = p_left[2 * v270 + 3];
                }
                while ( v266 < v268 );
                goto LABEL_540;
              }
              WdLogSingleEntry3(4LL, (__int64)v340, *((_QWORD *)v340 + 6), v258);
              WdLogGlobalForLineNumber = 4931;
              v173 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)this + 45);
              if ( v173 )
              {
                goto LABEL_355;
              }
            }
            else
            {
              WdLogSingleEntry3(4LL, -1071775739LL, (__int64)this, (__int64)v340);
              WdLogGlobalForLineNumber = 4907;
              v173 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)this + 45);
              if ( v173 )
              {
LABEL_355:
                VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                  v173);
                *((_QWORD *)this + 45) = 0LL;
              }
            }
LABEL_325:
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
            return 3223191557LL;
          }
          v255 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)this + 45);
          if ( v255 )
          {
            VIDMM_EXPORT::VidMmReleaseDmaBuffer(
              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
              v255);
            *((_QWORD *)this + 45) = 0LL;
          }
          if ( v35 != -1071774920 )
          {
            goto LABEL_38;
          }
          goto LABEL_520;
        }
        WdLogSingleEntry2(4LL, v155, (__int64)this);
        WdLogGlobalForLineNumber = 4837;
        goto LABEL_234;
      }
      v162 = *((_QWORD *)this + 2);
      if ( *(_QWORD *)(v162 + 1896) )
      {
        *(_QWORD *)&v382.left = 0LL;
        v163 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v9->Flags.Value;
        if ( (*(_DWORD *)&v163 & 0x10000000) != 0 )
        {
          v382.right = v9[1].hSource;
          v164 = v9[1].hDestination;
          goto LABEL_330;
        }
        v165 = v341;
        if ( (*(_BYTE *)&v163 & 4) != 0 )
        {
          v165 = v340;
        }
        v166 = *(_DWORD *)(*((_QWORD *)v165 + 6) + 4LL);
        if ( (v166 & 0x10) != 0 )
        {
          WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v165);
          WdLogGlobalForLineNumber = 5052;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
          return 3223191814LL;
        }
        v167 = *(_OWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                            *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                            (v166 >> 6) & 0xF);
        v372.Flags.Value = 1;
        memset(&v372.Width, 0, 32);
        v372.Rotation = -1;
        *(_OWORD *)v378 = v167;
        v372.hAllocation = *(HANDLE *)(*((_QWORD *)v165 + 6) + 16LL);
        v169 = ADAPTER_RENDER::DdiDescribeAllocation(
                 *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3176LL),
                 &v372,
                 v168);
        if ( v169 >= 0 )
        {
          v170 = v372.Width;
          if ( v372.Width != v378[0] || (v164 = v372.Height, v372.Height != v378[1]) )
          {
            WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v165);
            WdLogGlobalForLineNumber = 5083;
            goto LABEL_325;
          }
          if ( !*((_BYTE *)this + 438) )
          {
            v171 = RemoveAlphaChannel(v378[2]);
            if ( (unsigned int)RemoveAlphaChannel(v372.Format) != v171 )
            {
              WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v165);
              WdLogGlobalForLineNumber = 5097;
              goto LABEL_325;
            }
            v164 = v372.Height;
            v170 = v372.Width;
          }
          v382.right = v170;
LABEL_330:
          v382.bottom = v164;
          v35 = ADAPTER_DISPLAY::PresentDisplayOnly(
                  *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                  (struct DXGDEVICE **)this,
                  v132,
                  v9,
                  &v381,
                  v154,
                  &v382);
          if ( v35 >= 0 )
          {
            if ( (v9->Flags.Value & 4) != 0 )
            {
              DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(*((DXGDEVICE **)this + 2), v132);
              DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v132, v340, 0, 1u);
              UpdatePostComposition(
                v132,
                0,
                0,
                0,
                *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL));
            }
            goto LABEL_37;
          }
LABEL_38:
          if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL))
            && v35 != -1073741130 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6288;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"GetRenderCore()->IsCoreResourceSharedOwner() || ntStatus == STATUS_DEVICE_REMOVED",
              6288LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *((_QWORD *)this + 45) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6289;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pPresentDmaBuffer == NULL",
              6289LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          goto LABEL_41;
        }
        v177 = v169;
        WdLogSingleEntry5(
          2LL,
          v169,
          (__int64)this,
          *((unsigned int *)v165 + 4),
          (__int64)v165,
          (*(_DWORD *)(*((_QWORD *)v165 + 6) + 4LL) >> 6) & 0xF);
        WdLogGlobalForLineNumber = 5074;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x",
          v177,
          (__int64)this,
          *((unsigned int *)v165 + 4),
          (__int64)v165,
          (*(_DWORD *)(*((_QWORD *)v165 + 6) + 4LL) >> 6) & 0xF);
      }
      else
      {
        WdLogSingleEntry2(1LL, v162, -1073741822LL);
        WdLogGlobalForLineNumber = 5132;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"DxgkPresent is called for flip on a render only device 0x%I64x, returning 0x%I64x.",
          *((_QWORD *)this + 2),
          -1073741822LL,
          0LL,
          0LL,
          0LL);
      }
LABEL_272:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
      return -1073741811LL;
    }
    v247 = v355;
    v248 = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
    v249 = (*((__int64 (**)(void))v355 + 1))();
    v250 = v9->Flags.Value & 4;
    if ( v248 != v249 )
    {
      if ( !v250 )
      {
        DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 2, 0xFFFFFFFD, 0);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
        COREDEVICEACCESS::Release(v154);
        DXGPRESENTMUTEX::DXGPRESENTMUTEX(
          (DXGPRESENTMUTEX *)v373,
          *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
        DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v373);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v350);
        v251 = COREDEVICEACCESS::AcquireShared(v154, 0LL);
        v76 = v251;
        if ( v251 < 0 )
        {
          WdLogSingleEntry2(4LL, v251, (__int64)this);
          WdLogGlobalForLineNumber = 4772;
          COREDEVICEACCESS::AcquireSharedUncheck(v154, 0LL);
          v124 = (DXGPRESENTMUTEX *)v373;
          goto LABEL_232;
        }
        DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)this + 2), this, (struct DXGPRESENTMUTEX *)v373, 1);
        DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v373);
      }
      v252 = *((_QWORD *)this + 19);
      *(_DWORD *)(v252 + 8) = (*((__int64 (**)(void))v247 + 1))();
      CddInterface = ADAPTER_DISPLAY::GetCddInterface(
                       *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                       v132);
      if ( CddInterface )
      {
        (*((void (__fastcall **)(_QWORD, _QWORD))CddInterface + 1))(*(_QWORD *)CddInterface, 0LL);
      }
      goto LABEL_302;
    }
    if ( v250 )
    {
      goto LABEL_302;
    }
    COREDEVICEACCESS::Release(v154);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v350);
    DXGPRESENTMUTEX::DXGPRESENTMUTEX(
      (DXGPRESENTMUTEX *)v374,
      *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
    DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v374);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v350);
    v254 = COREDEVICEACCESS::AcquireShared(v154, 0LL);
    v76 = v254;
    if ( v254 >= 0 )
    {
      DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)this + 2), this, (struct DXGPRESENTMUTEX *)v374, 0);
      DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v374);
      goto LABEL_302;
    }
    WdLogSingleEntry2(4LL, v254, (__int64)this);
    WdLogGlobalForLineNumber = 4805;
    COREDEVICEACCESS::AcquireSharedUncheck(v154, 0LL);
    v124 = (DXGPRESENTMUTEX *)v374;
LABEL_232:
    DXGPRESENTMUTEX::Release(v124);
    goto LABEL_234;
  }
LABEL_53:
  v46 = (__int64)v9->pSrcSubRects;
  if ( !v46 || (v47 = v9->SubRectCnt, !(_DWORD)v47) || (Value & 3) == 0 || (Value & 0x100E803C) != 0 )
  {
    v35 = -1073741811;
    WdLogSingleEntry5(3LL, (__int64)this, v46, v9->SubRectCnt, (unsigned int)Value, -1073741811LL);
    WdLogGlobalForLineNumber = 4179;
    goto LABEL_41;
  }
  if ( (Value & 2) != 0 )
  {
    if ( (Value & 0x100681) != 0 )
    {
      v35 = -1073741811;
      WdLogSingleEntry5(3LL, (__int64)this, v46, v9->SubRectCnt, (unsigned int)Value, -1073741811LL);
      WdLogGlobalForLineNumber = 4194;
      goto LABEL_41;
    }
    v174 = v347;
  }
  else
  {
    v174 = v347;
    if ( !v347 || !Height || (Value & 0x82) != 0x80 )
    {
      v35 = -1073741811;
      WdLogSingleEntry5(3LL, (__int64)this, v46, v9->SubRectCnt, (unsigned int)Value, -1073741811LL);
      WdLogGlobalForLineNumber = 4208;
      goto LABEL_41;
    }
    if ( (Value & 0x600) == 0x600 )
    {
      v35 = -1073741811;
      WdLogSingleEntry5(3LL, -1073741811LL, (__int64)this, v46, v47, (unsigned int)Value);
      WdLogGlobalForLineNumber = 4217;
      goto LABEL_41;
    }
  }
  v175 = *((_QWORD *)v341 + 6);
  v176 = *(_DWORD *)(v175 + 4);
  if ( (v176 & 3) == 0 )
  {
    v35 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v341, v175, v9->hDestination);
    WdLogGlobalForLineNumber = 4228;
    v127 = L"0x%I64x 0x%I64x destination must be primary 0x%I64x 0x%I64x 0x%I64x";
    v324 = v9->hDestination;
    v322 = *((_QWORD *)v341 + 6);
    v320 = (__int64)v341;
    v319 = (__int64)this;
    v316 = -1073741811LL;
    goto LABEL_250;
  }
  v212 = *((_QWORD *)this + 2);
  v132 = (v176 >> 6) & 0xF;
  v349[0] = v132;
  v213 = *(DXGADAPTER **)(v212 + 1896);
  if ( !v213
    || !DXGADAPTER::IsDisplayAdapter(v213)
    || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL)
                                                                       + 3168LL)) )
  {
    WdLogSingleEntry0(1LL, v25);
    WdLogGlobalForLineNumber = 4240;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(GetDisplayAdapter(VidPnSourceId) == GetDisplayAdapter(0)) && (GetDisplayAdapter(VidPnSourceId) != NULL) && GetDis"
       "playAdapter(VidPnSourceId)->IsDisplayAdapter() && GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->IsCoreResou"
       "rceSharedOwner()",
      4240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)a7 + 29) = v132;
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v365, (_EX_RUNDOWN_REF *)v341);
  DXGALLOCATIONREFERENCE::MoveAssign(&v342, &v365);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v365);
  v214 = v9->hDestination;
  v215 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v9->Flags.Value;
  v357 = v214;
  if ( (*(_BYTE *)&v215 & 1) != 0 )
  {
    if ( v341 == v340 )
    {
      v35 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v340, v9->hSource, v214);
      WdLogGlobalForLineNumber = 4252;
      v127 = L"0x%I64x 0x%I64x Source and destination must be different 0x%I64x 0x%I64x 0x%I64x";
      v324 = v9->hDestination;
      v322 = v9->hSource;
      v320 = (__int64)v340;
      v319 = (__int64)this;
      v316 = -1073741811LL;
      goto LABEL_250;
    }
    v216 = *(unsigned int *)(*((_QWORD *)v340 + 6) + 4LL);
    if ( (v216 & 3) != 0 && (((unsigned int)v216 >> 6) & 0xF) != v132 )
    {
      v35 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v340, (v216 >> 6) & 0xF, v132);
      v127 = L"0x%I64x 0x%I64x primary source has different VidPnSourceId 0x%I64x 0x%I64x != 0x%I64x";
      v324 = v132;
      WdLogGlobalForLineNumber = 4265;
      v322 = (*(_DWORD *)(*((_QWORD *)v340 + 6) + 4LL) >> 6) & 0xF;
      v320 = (__int64)v340;
      v319 = (__int64)this;
      v316 = -1073741811LL;
      goto LABEL_250;
    }
    v217 = v9->SrcRect.right;
    v218 = v9->SrcRect.left;
    if ( (int)v217 <= v218
      || (v219 = v9->SrcRect.bottom, v220 = v9->SrcRect.top, v219 <= v220)
      || v218 >= v174
      || v220 >= (int)Height
      || (int)v217 <= 0
      || v219 <= 0 )
    {
      v35 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, v9->SrcRect.left, v9->SrcRect.top, v217, v9->SrcRect.bottom);
      WdLogGlobalForLineNumber = 4285;
      v127 = L"0x%I64x Invalid Source Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x]";
      v324 = v9->SrcRect.bottom;
      v322 = v9->SrcRect.right;
      v320 = v9->SrcRect.top;
      v319 = v9->SrcRect.left;
      v316 = -1073741811LL;
      goto LABEL_250;
    }
    while ( 1 )
    {
      v221 = v9->SubRectCnt;
      if ( v12 >= v221 )
      {
        break;
      }
      Source1 = 0LL;
      v222 = v12;
      v223 = &v9->pSrcSubRects[v222];
      v356 = (struct VIDSCH_SUBMIT_DATA_BASE *)v12;
      if ( !DXGPRESENT::IntersectRect(&Source1, v223, &v9->SrcRect)
        || RtlCompareMemory(&Source1, &v9->pSrcSubRects[v222], 0x10uLL) != 16 )
      {
        v35 = -1073741811;
        WdLogSingleEntry5(2LL, -1073741811LL, v9->SrcRect.left, v9->SrcRect.top, v9->SrcRect.right, v9->SrcRect.bottom);
        WdLogGlobalForLineNumber = 4303;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Source Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x] contains an invalid subrect",
          -1073741811LL,
          v9->SrcRect.left,
          v9->SrcRect.top,
          v9->SrcRect.right,
          v9->SrcRect.bottom);
        v224 = v356;
        WdLogSingleEntry5(
          2LL,
          (__int64)v356,
          v9->pSrcSubRects[v222].left,
          v9->pSrcSubRects[v222].top,
          v9->pSrcSubRects[v222].right,
          v9->pSrcSubRects[v222].bottom);
        WdLogGlobalForLineNumber = 4311;
        goto LABEL_455;
      }
      ++v12;
    }
    v226 = v9->Flags.Value;
    if ( (v226 & 0x40) != 0 )
    {
      v227 = v9->DstRect.right;
      v228 = v9->DstRect.left;
      if ( v227 <= (int)v228
        || (v229 = v9->DstRect.bottom, v230 = v9->DstRect.top, v229 <= v230)
        || (int)v228 >= (int)Width
        || v230 >= (int)v353[0]
        || v227 <= 0
        || v229 <= 0 )
      {
        v35 = -1073741811;
        WdLogSingleEntry5(3LL, -1073741811LL, v228, v9->DstRect.top, v9->DstRect.right, v9->DstRect.bottom);
        WdLogGlobalForLineNumber = 4333;
        goto LABEL_41;
      }
      if ( v9->SrcRect.right - v9->SrcRect.left != v227 - (_DWORD)v228
        || v9->SrcRect.bottom - v9->SrcRect.top != v229 - v230 )
      {
        v35 = -1073741811;
        WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, v226, (__int64)v341, v132);
        v127 = L"0x%I64x 0x%I64x specified destination RECT has different size from source RECT 0x%I64x 0x%I64x 0x%I64x";
        v324 = v132;
        v322 = (__int64)v341;
        WdLogGlobalForLineNumber = 4345;
        v320 = v9->Flags.Value;
        v319 = (__int64)this;
        v316 = -1073741811LL;
        goto LABEL_250;
      }
      v76 = DXGPRESENT::GrowRectList(*((DXGPRESENT **)this + 19), v221);
      if ( v76 < 0 )
      {
        goto LABEL_234;
      }
      v231 = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
      v232 = v9->DstRect.left - v9->SrcRect.left;
      v233 = 0;
      v234 = v9->DstRect.top - v9->SrcRect.top;
      v221 = v9->SubRectCnt;
      if ( v221 )
      {
        do
        {
          v235 = v233++;
          v235 *= 2LL;
          *(&v231->left + 2 * v235) = v232 + *(&v9->pSrcSubRects->left + 2 * v235);
          *(&v231->right + 2 * v235) = v232 + *(&v9->pSrcSubRects->right + 2 * v235);
          *(&v231->top + 2 * v235) = v234 + *(&v9->pSrcSubRects->top + 2 * v235);
          *(&v231->bottom + 2 * v235) = v234 + *(&v9->pSrcSubRects->bottom + 2 * v235);
          v221 = v9->SubRectCnt;
        }
        while ( v233 < v221 );
      }
      DstRect = v9->DstRect;
      v381.pDstSubRects = v231;
      v381.DstRect = DstRect;
    }
    else
    {
      if ( Width != v347 || v353[0] != Height )
      {
        WdLogSingleEntry5(3LL, (__int64)this, Width, v353[0], v347, Height);
        WdLogGlobalForLineNumber = 4381;
        goto LABEL_272;
      }
      v381.DstRect = v9->SrcRect;
      v381.pDstSubRects = v9->pSrcSubRects;
    }
    v381.SrcRect = v9->SrcRect;
    v237 = v381.Flags.Value & 0xFFFFF7FF | (v9->Flags.Value >> 9) & 0x800;
    v381.Flags.Value = v237;
    goto LABEL_489;
  }
  v381.DstRect.bottom = v353[0];
  v381.DstRect.right = Width;
  if ( (*(_BYTE *)&v215 & 0x40) == 0 )
  {
    goto LABEL_483;
  }
  v238 = v9->DstRect.left;
  v239 = v9->DstRect.right;
  if ( (int)v239 <= (int)v238 || (v240 = v9->DstRect.bottom, v240 <= v9->DstRect.top) || (int)v239 <= 0 || v240 <= 0 )
  {
    v35 = -1073741811;
    WdLogSingleEntry5(3LL, -1073741811LL, v238, v9->DstRect.top, v239, v9->DstRect.bottom);
    WdLogGlobalForLineNumber = 4414;
    goto LABEL_41;
  }
  if ( !DXGPRESENT::IntersectRect(&v381.DstRect, &v9->DstRect, &v381.DstRect) )
  {
    goto LABEL_255;
  }
  while ( 1 )
  {
LABEL_483:
    v221 = v9->SubRectCnt;
    if ( v12 >= v221 )
    {
      v237 = v381.Flags.Value;
      v381.SrcRect = v381.DstRect;
      v381.pDstSubRects = v9->pSrcSubRects;
LABEL_489:
      v381.SubRectCnt = v221;
      v242 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v9->Flags.Value;
      v243 = (*(_BYTE *)&v242 & 1 | v237 & 0xFFFFFFFE) ^ (*(_BYTE *)&v242 ^ (*(_BYTE *)&v242 & 1 | v237 & 0xFE)) & 2 ^ ((*(_BYTE *)&v242 & 1 | v237 & 0xFE) ^ (*(_BYTE *)&v242 ^ (*(_BYTE *)&v242 & 1 | v237 & 0xFE)) & 2 ^ (unsigned __int8)(*(unsigned int *)&v242 >> 5)) & 0x10;
      v244 = v243 ^ ((unsigned __int8)v243 ^ (unsigned __int8)(*(unsigned int *)&v242 >> 5)) & 0x20;
      v381.Color = v9->Color;
      v381.Flags.Value = v244 ^ ((unsigned __int8)v244 ^ (unsigned __int8)(*(unsigned int *)&v242 >> 5)) & 0x40 ^ ((unsigned __int16)(v244 ^ ((unsigned __int8)v244 ^ (unsigned __int8)(*(unsigned int *)&v242 >> 5)) & 0x40) ^ (unsigned __int16)(*(unsigned int *)&v242 >> 9)) & 0x800;
      goto LABEL_295;
    }
    v384 = 0LL;
    v222 = v12;
    v241 = &v9->pSrcSubRects[v222];
    v356 = (struct VIDSCH_SUBMIT_DATA_BASE *)v12;
    if ( !DXGPRESENT::IntersectRect(&v384, v241, &v381.DstRect)
      || RtlCompareMemory(&v384, &v9->pSrcSubRects[v222], 0x10uLL) != 16 )
    {
      break;
    }
    ++v12;
  }
  v35 = -1073741811;
  WdLogSingleEntry5(2LL, -1073741811LL, v9->DstRect.left, v9->DstRect.top, v9->DstRect.right, v9->DstRect.bottom);
  WdLogGlobalForLineNumber = 4438;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Dest Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x] contains an invalid subrect",
    -1073741811LL,
    v9->DstRect.left,
    v9->DstRect.top,
    v9->DstRect.right,
    v9->DstRect.bottom);
  v224 = v356;
  WdLogSingleEntry5(
    2LL,
    (__int64)v356,
    v9->pSrcSubRects[v222].left,
    v9->pSrcSubRects[v222].top,
    v9->pSrcSubRects[v222].right,
    v9->pSrcSubRects[v222].bottom);
  WdLogGlobalForLineNumber = 4446;
LABEL_455:
  v127 = L"SubRect 0x%I64x is invalid 0x%I64x 0x%I64x 0x%I64x 0x%I64x";
  v225 = &v9->pSrcSubRects[v222].left;
  v324 = v225[3];
  v322 = v225[2];
  v320 = v225[1];
  v319 = *v225;
  v316 = (__int64)v224;
LABEL_250:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v127, v316, v319, v320, v322, v324);
LABEL_41:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v342);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v341);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v340);
  return (unsigned int)v35;
}
