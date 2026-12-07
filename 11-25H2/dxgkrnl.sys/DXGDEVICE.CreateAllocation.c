/*
 * XREFs of ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddPrimaryAllocation@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?AppendAllocationListToResourceOrDevice@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@1@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?CommitResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?CreateDestructionBuffers@DXGDEVICE@@QEAAJIPEAVDXGRESOURCE@@H@Z
 *     ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 *     ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?OpenAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAVDXGALLOCATION@@PEAU_DXGK_OPENALLOCATIONINFO@@PEAPEAX4PEAXEEIPEAIPEA_K@Z
 *     ?OpenResourceObject@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@EPEAU_EPROCESS@@PEAU_DXGSHAREDALLOCOBJECT@@PEAVDXGRESOURCEREFERENCE@@PEAEPEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVDXGAUTOMUTEX@@PEAVDXGAUTOPUSHLOCK@@@Z
 *     ?ProcessSectionAttributes@@YAJPEAXPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ProcessSysMemAttributes@@YAJPEAXIPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ReleaseIfAcquired@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveAllocationsWithoutDestroy@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@I@Z
 *     ?RemoveResourceFromDeviceList@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmInvalidateAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VidMmQueryAllocationSizeInSystemMemory@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_N@Z
 *     ?VmBusSendCreateAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIPEBU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAPEAXPEBX3EEPEAPEAE@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DXGDEVICE::CreateAllocation(
        ADAPTER_RENDER **this,
        _EX_RUNDOWN_REF *a2,
        unsigned __int8 a3,
        char a4,
        struct _DXGSHAREDALLOCOBJECT *a5,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a6,
        struct COREDEVICEACCESS *a7,
        UINT a8,
        struct _EPROCESS *a9,
        unsigned int *a10,
        unsigned __int64 *a11,
        unsigned __int8 *a12,
        struct _D3DKMT_CREATESTANDARDALLOCATION *a13,
        void *a14,
        unsigned int a15,
        struct DXGALLOCATION **a16)
{
  unsigned __int8 v17; // bl
  DXGDEVICE *v19; // r12
  D3DKMT_CREATEALLOCATIONFLAGS Count; // edx
  _PAGED_LOOKASIDE_LIST *v22; // rcx
  __int64 Ptr_high; // rax
  char *v24; // r14
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  signed int v27; // ebx
  SIZE_T v28; // rax
  unsigned __int64 v29; // rax
  SIZE_T v30; // rax
  unsigned __int64 v31; // rax
  SIZE_T v32; // rax
  void **v33; // rdx
  unsigned __int64 v34; // rax
  SIZE_T v35; // rax
  unsigned __int8 v36; // al
  SIZE_T v37; // rax
  void **v38; // rsi
  __int64 v39; // r8
  char *v40; // rax
  UINT i; // eax
  __int64 v42; // rsi
  struct DXGRESOURCE *v43; // rbx
  size_t v44; // r8
  D3DDDI_ALLOCATIONINFO *v45; // rdx
  UINT v46; // edx
  __int64 v47; // r8
  int v48; // r9d
  char v49; // al
  __int64 v50; // rax
  ADAPTER_DISPLAY *v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  unsigned int v54; // r9d
  int v55; // eax
  D3DKMT_CREATEALLOCATIONFLAGS v56; // r8d
  int v57; // r9d
  __int64 v58; // rcx
  SIZE_T v59; // r8
  UINT j; // ebx
  __int64 v61; // rax
  unsigned int v62; // edx
  struct DXGALLOCATION *v63; // r14
  char *v64; // rax
  __int64 v65; // rdx
  char *v66; // r9
  size_t v67; // r8
  char *v68; // rdx
  UINT v69; // eax
  PVOID v70; // r9
  size_t Count_low; // r8
  D3DKMT_CREATESTANDARDALLOCATION *v72; // rdx
  __int64 v73; // rdx
  struct DXGALLOCATION *v74; // r8
  struct DXGALLOCATION *v75; // rax
  D3DKMT_CREATEALLOCATIONFLAGS v76; // eax
  __int64 v77; // rax
  char v78; // cl
  struct _DXGK_ALLOCATIONINFO *v79; // r8
  D3DKMT_CREATEALLOCATIONFLAGS v80; // eax
  unsigned int v81; // edx
  UINT v82; // ebx
  struct DXGALLOCATION *v83; // r14
  unsigned __int8 *v84; // rsi
  __int64 v85; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v87; // rax
  D3DKMT_HANDLE v88; // eax
  D3DKMT_CREATEALLOCATIONFLAGS v89; // eax
  D3DKMT_HANDLE v90; // ecx
  __int64 v91; // rax
  __int64 v92; // r8
  char *v93; // rcx
  struct DXGALLOCATION *v94; // rdx
  struct DXGALLOCATION *v95; // r9
  UINT v96; // ecx
  unsigned int v97; // edx
  __int64 v98; // rax
  __int64 v99; // rcx
  unsigned int *v100; // rdx
  unsigned int v101; // eax
  unsigned int v102; // eax
  unsigned int v103; // ecx
  unsigned __int8 v104; // si
  size_t v105; // r8
  char *v106; // rdx
  void *v107; // r9
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rcx
  UINT v111; // eax
  void *Ptr; // rdx
  __int64 v113; // rax
  unsigned int *v114; // rsi
  struct DXGALLOCATION *v115; // rcx
  unsigned int *v116; // rax
  PVOID v117; // rax
  struct DXGALLOCATION *v118; // rdx
  void *v119; // rcx
  size_t v120; // r8
  const void *v121; // rdx
  unsigned int v122; // ecx
  __int64 v123; // rax
  char v124; // r11
  D3DKMT_CREATEALLOCATIONFLAGS v125; // ecx
  void *v126; // r10
  void *v127; // rdx
  void **v128; // rax
  int v129; // r9d
  int v130; // eax
  __int64 v131; // rbx
  _DWORD *v132; // r9
  D3DKMT_CREATEALLOCATIONFLAGS v133; // ecx
  int v134; // eax
  __int64 v135; // rax
  const wchar_t *v136; // r9
  unsigned int *v137; // r8
  UINT v138; // ecx
  __int64 v139; // r11
  D3DKMT_CREATEALLOCATIONFLAGS v140; // eax
  __int64 v141; // rcx
  char v142; // r14
  __int64 v143; // rbx
  unsigned int v144; // edi
  __int64 v145; // rsi
  HANDLE v146; // rax
  __int64 v147; // rcx
  __int64 v148; // r8
  unsigned int *v149; // r10
  UINT m; // ebx
  __int64 v151; // rcx
  unsigned int v152; // edx
  D3DKMT_CREATEALLOCATIONFLAGS v153; // eax
  struct _DXGK_ALLOCATIONINFO *v154; // r9
  __int64 v155; // r8
  int v156; // edx
  __int64 v157; // rcx
  struct _DXGK_ALLOCATIONINFO *v158; // r9
  void *v159; // rcx
  NTSTATUS v160; // eax
  __int64 v161; // rbx
  __int64 v162; // rdi
  __int64 v163; // rax
  int v164; // eax
  __int64 v165; // rdx
  int v166; // ecx
  __int64 v167; // r8
  __int64 v168; // rcx
  __int64 v169; // r9
  int Resident; // eax
  __int64 v171; // rdx
  __int64 v172; // rcx
  struct COREDEVICEACCESS *v173; // r8
  size_t v174; // rcx
  size_t v175; // r8
  const void *v176; // rdx
  char *v177; // rcx
  struct _D3DKMT_CREATESTANDARDALLOCATION **v178; // rsi
  const void *v179; // rdx
  struct DXGALLOCATION *v180; // rbx
  struct DXGALLOCATION *v181; // rcx
  UINT v182; // edx
  __int64 v183; // rsi
  __int64 v184; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v186; // r8
  D3DKMT_CREATEALLOCATIONFLAGS v187; // eax
  int v188; // eax
  int v189; // ecx
  void *v190; // rcx
  NTSTATUS v191; // eax
  UINT v192; // eax
  int v193; // ecx
  struct _D3DKM_CREATESTANDARDALLOCATION *v194; // rsi
  struct DXGALLOCATION *v195; // rdx
  unsigned int v196; // esi
  int v197; // ecx
  int v198; // eax
  bool v199; // al
  D3DGPU_VIRTUAL_ADDRESS BaseAddress; // rcx
  char *v201; // rdi
  _EX_RUNDOWN_REF *v202; // rdi
  struct DXGPROCESS *v203; // r12
  struct _D3DKMT_CREATESTANDARDALLOCATION *v204; // rcx
  __int64 v205; // rax
  struct _D3DKMT_CREATESTANDARDALLOCATION *v206; // rdx
  __int64 v207; // r11
  unsigned __int64 v208; // rcx
  unsigned __int64 *v209; // rcx
  unsigned int v210; // r10d
  unsigned int v211; // r9d
  struct _DXGK_ALLOCATIONINFO *v212; // rcx
  _EX_RUNDOWN_REF *v213; // rdi
  struct DXGPROCESS *v214; // r12
  struct _D3DKMT_CREATESTANDARDALLOCATION *v215; // rcx
  __int64 v216; // rax
  struct _D3DKMT_CREATESTANDARDALLOCATION *v217; // rdx
  __int64 v218; // r11
  unsigned __int64 v219; // rcx
  unsigned __int64 *p_Size; // rcx
  unsigned int v221; // r10d
  unsigned int v222; // r9d
  struct _DXGK_ALLOCATIONINFO *v223; // rcx
  UINT v224; // ecx
  struct DXGALLOCATION *v225; // rdi
  __int64 v226; // rax
  int v227; // eax
  struct DXGALLOCATION *v228; // rax
  struct DXGALLOCATION *v229; // rdx
  __int64 v230; // rcx
  __int64 v231; // rcx
  __int64 v232; // rax
  __int64 v233; // r8
  _QWORD *v234; // rdx
  __int64 v235; // rcx
  __int64 v236; // rcx
  char v237; // r14
  int v238; // eax
  __int64 v239; // rcx
  unsigned int v240; // r9d
  __int64 v241; // rax
  __int64 v242; // r10
  int v243; // r8d
  UINT n; // edx
  UINT v245; // ebx
  void **ii; // r14
  int Src; // [rsp+40h] [rbp-388h]
  int v248; // [rsp+48h] [rbp-380h]
  int v249; // [rsp+50h] [rbp-378h]
  int v250; // [rsp+58h] [rbp-370h]
  int v251; // [rsp+60h] [rbp-368h]
  int v252; // [rsp+68h] [rbp-360h]
  int v253; // [rsp+70h] [rbp-358h]
  int v254; // [rsp+78h] [rbp-350h]
  int v255; // [rsp+88h] [rbp-340h]
  int v256; // [rsp+90h] [rbp-338h]
  int v257; // [rsp+98h] [rbp-330h]
  int v258; // [rsp+A0h] [rbp-328h]
  int v259; // [rsp+A8h] [rbp-320h]
  int v260; // [rsp+B0h] [rbp-318h]
  int v261; // [rsp+B8h] [rbp-310h]
  int v262; // [rsp+C0h] [rbp-308h]
  int v263; // [rsp+C8h] [rbp-300h]
  int v264; // [rsp+D0h] [rbp-2F8h]
  int v265; // [rsp+D8h] [rbp-2F0h]
  int v266; // [rsp+E0h] [rbp-2E8h]
  int v267; // [rsp+E8h] [rbp-2E0h]
  int v270; // [rsp+110h] [rbp-2B8h]
  UINT v271; // [rsp+110h] [rbp-2B8h]
  int v272; // [rsp+110h] [rbp-2B8h]
  UINT v273; // [rsp+110h] [rbp-2B8h]
  int v274; // [rsp+118h] [rbp-2B0h]
  char *v275; // [rsp+120h] [rbp-2A8h]
  unsigned __int8 v276[8]; // [rsp+128h] [rbp-2A0h] BYREF
  struct DXGALLOCATION *v277; // [rsp+130h] [rbp-298h]
  struct DXGRESOURCE *v278; // [rsp+138h] [rbp-290h]
  char v279; // [rsp+140h] [rbp-288h]
  char v280; // [rsp+141h] [rbp-287h]
  __int64 p_ExistingHeapData; // [rsp+148h] [rbp-280h]
  PVOID v282; // [rsp+150h] [rbp-278h]
  UINT v283; // [rsp+158h] [rbp-270h]
  char v284; // [rsp+15Ch] [rbp-26Ch]
  struct DXGALLOCATION *k; // [rsp+160h] [rbp-268h]
  UINT v286; // [rsp+168h] [rbp-260h]
  struct _D3DKMT_CREATESTANDARDALLOCATION *v287; // [rsp+170h] [rbp-258h]
  unsigned int *v288; // [rsp+178h] [rbp-250h]
  unsigned __int64 v289; // [rsp+180h] [rbp-248h]
  char v290; // [rsp+188h] [rbp-240h]
  unsigned __int8 v291; // [rsp+190h] [rbp-238h]
  __int64 v292; // [rsp+198h] [rbp-230h]
  void **v293; // [rsp+1A0h] [rbp-228h]
  struct _DXGK_ALLOCATIONINFO *v294; // [rsp+1A8h] [rbp-220h]
  void **v295; // [rsp+1B0h] [rbp-218h]
  struct _D3DKM_CREATESTANDARDALLOCATION *v296; // [rsp+1B8h] [rbp-210h]
  struct DXGALLOCATION *v297; // [rsp+1C0h] [rbp-208h] BYREF
  struct DXGPROCESS *Current; // [rsp+1C8h] [rbp-200h]
  _EX_RUNDOWN_REF *v299[2]; // [rsp+1D0h] [rbp-1F8h] BYREF
  ADAPTER_RENDER **v300; // [rsp+1E0h] [rbp-1E8h]
  struct COREDEVICEACCESS *v301; // [rsp+1E8h] [rbp-1E0h]
  void *v302; // [rsp+1F0h] [rbp-1D8h]
  _EX_RUNDOWN_REF *v303; // [rsp+1F8h] [rbp-1D0h] BYREF
  PVOID v304; // [rsp+200h] [rbp-1C8h] BYREF
  unsigned __int8 *v305; // [rsp+208h] [rbp-1C0h] BYREF
  struct _DXGK_OPENALLOCATIONINFO *v306; // [rsp+210h] [rbp-1B8h]
  DXGDEVICE *v307; // [rsp+218h] [rbp-1B0h]
  void *v308; // [rsp+220h] [rbp-1A8h]
  unsigned __int64 *v309; // [rsp+228h] [rbp-1A0h] BYREF
  struct DXGRESOURCE *v310; // [rsp+230h] [rbp-198h] BYREF
  PVOID Object; // [rsp+238h] [rbp-190h] BYREF
  struct _DXGSHAREDALLOCOBJECT *v312; // [rsp+240h] [rbp-188h] BYREF
  struct _D3DKMT_CREATESTANDARDALLOCATION *v313; // [rsp+248h] [rbp-180h]
  struct DXGALLOCATION **v314; // [rsp+250h] [rbp-178h]
  struct DXGALLOCATION *v315; // [rsp+258h] [rbp-170h] BYREF
  PVOID Entry; // [rsp+260h] [rbp-168h]
  _PAGED_LOOKASIDE_LIST *v317; // [rsp+268h] [rbp-160h]
  _BYTE v318[16]; // [rsp+270h] [rbp-158h] BYREF
  _BYTE v319[16]; // [rsp+280h] [rbp-148h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v320; // [rsp+290h] [rbp-138h] BYREF
  _BYTE v321[24]; // [rsp+2C0h] [rbp-108h] BYREF
  _BYTE v322[24]; // [rsp+2D8h] [rbp-F0h] BYREF
  _BYTE v323[32]; // [rsp+2F0h] [rbp-D8h] BYREF
  D3DDDI_MAPGPUVIRTUALADDRESS v324; // [rsp+310h] [rbp-B8h] BYREF

  v17 = a3;
  v19 = (DXGDEVICE *)this;
  v300 = this;
  v307 = (DXGDEVICE *)this;
  v303 = (_EX_RUNDOWN_REF *)this;
  v299[0] = a2;
  v304 = a2;
  v291 = a3;
  v312 = a5;
  v296 = a6;
  v301 = a7;
  Object = a9;
  v288 = a10;
  v309 = a11;
  v305 = a12;
  v287 = a13;
  v314 = a16;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4806;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      4806LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v17 && a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4811;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!(UserMode && OpenShared)", 4811LL, 0LL, 0LL, 0LL, 0LL);
  }
  v279 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 209LL);
  v290 = v279;
  Current = DXGPROCESS::GetCurrent();
  Count = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
  if ( (*(_WORD *)&Count & 0x800) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 2516LL) & 0x10) == 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
      WdLogGlobalForLineNumber = 4820;
      return 3221225485LL;
    }
    if ( (*(_BYTE *)&Count & 2) == 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)v19, -1073741811LL, 1LL);
      WdLogGlobalForLineNumber = 4825;
      return 3221225485LL;
    }
  }
  v295 = 0LL;
  v308 = 0LL;
  v22 = (_PAGED_LOOKASIDE_LIST *)*((_QWORD *)v19 + 2);
  Entry = 0LL;
  v317 = v22;
  Ptr_high = HIDWORD(a2[5].Ptr);
  if ( (unsigned int)Ptr_high <= 5 )
  {
    v40 = (char *)ExAllocateFromPagedLookasideList(v22 + 13);
    v24 = v40;
    v275 = v40;
    Entry = v40;
    if ( !v40 )
    {
      WdLogSingleEntry1(6LL, (__int64)v19);
      WdLogGlobalForLineNumber = 4942;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Out of memory allocating scratch data",
        (__int64)v19,
        0LL,
        0LL,
        0LL,
        0LL);
      return -1073741801LL;
    }
    v294 = (struct _DXGK_ALLOCATIONINFO *)(v40 + 720);
    v306 = (struct _DXGK_OPENALLOCATIONINFO *)(v40 + 480);
    v33 = (void **)(v40 + 640);
    v293 = (void **)(v40 + 640);
    v38 = (void **)(v40 + 680);
    v295 = (void **)(v40 + 680);
    v302 = v40;
  }
  else
  {
    v24 = 0LL;
    v275 = 0LL;
    v302 = 0LL;
    v25 = (unsigned int)Ptr_high;
    v26 = 96 * Ptr_high;
    p_ExistingHeapData = v26;
    v27 = v26 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v26 <= 0xFFFFFFFF )
    {
      v28 = 96 * v25;
      if ( !is_mul_ok(v25, 0x60uLL) )
      {
        v28 = -1LL;
      }
      v24 = (char *)operator new[](v28, 0x4B677844u, POOL_FLAG_PAGED);
      v275 = v24;
      v302 = v24;
      v26 = p_ExistingHeapData;
    }
    v294 = 0LL;
    if ( v26 <= 0xFFFFFFFF )
    {
      v29 = 88LL * HIDWORD(a2[5].Ptr);
      v27 = v29 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v29 <= 0xFFFFFFFF )
      {
        v30 = 88LL * HIDWORD(a2[5].Ptr);
        if ( !is_mul_ok(HIDWORD(a2[5].Ptr), 0x58uLL) )
        {
          v30 = -1LL;
        }
        v294 = (struct _DXGK_ALLOCATIONINFO *)operator new[](v30, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      }
    }
    v306 = 0LL;
    if ( v27 >= 0 )
    {
      v31 = 32LL * HIDWORD(a2[5].Ptr);
      v27 = v31 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v31 <= 0xFFFFFFFF )
      {
        v32 = 32LL * HIDWORD(a2[5].Ptr);
        if ( !is_mul_ok(HIDWORD(a2[5].Ptr), 0x20uLL) )
        {
          v32 = -1LL;
        }
        v306 = (struct _DXGK_OPENALLOCATIONINFO *)operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
      }
    }
    v33 = 0LL;
    v293 = 0LL;
    if ( v27 < 0 || (v34 = 8LL * HIDWORD(a2[5].Ptr), v27 = v34 > 0xFFFFFFFF ? 0xC0000095 : 0, v34 > 0xFFFFFFFF) )
    {
      v36 = a3;
      v38 = 0LL;
    }
    else
    {
      v35 = 8LL * HIDWORD(a2[5].Ptr);
      if ( !is_mul_ok(HIDWORD(a2[5].Ptr), 8uLL) )
      {
        v35 = -1LL;
      }
      v33 = (void **)operator new[](v35, 0x4B677844u, POOL_FLAG_PAGED);
      v293 = v33;
      v36 = a3;
      if ( a3 )
      {
        v37 = 8LL * HIDWORD(a2[5].Ptr);
        if ( !is_mul_ok(HIDWORD(a2[5].Ptr), 8uLL) )
        {
          v37 = -1LL;
        }
        v38 = (void **)operator new[](v37, 0x4B677844u, POOL_FLAG_PAGED);
        v295 = v38;
        v36 = a3;
        v33 = v293;
      }
      else
      {
        v38 = 0LL;
      }
    }
    if ( v27 < 0 || !v24 || !v294 || !v306 || !v33 || !v38 && v36 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v294);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v306);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v293);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v38);
      v39 = HIDWORD(a2[5].Ptr);
      if ( v27 >= 0 )
      {
        v27 = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v19, v39, -1073741801LL);
        WdLogGlobalForLineNumber = 4930;
      }
      else
      {
        WdLogSingleEntry3(3LL, (__int64)v19, v39, v27);
        WdLogGlobalForLineNumber = 4923;
      }
      return (unsigned int)v27;
    }
    v17 = a3;
  }
  for ( i = 0; i < HIDWORD(a2[5].Ptr); ++i )
  {
    v33[i] = 0LL;
    if ( v17 )
    {
      v38[i] = 0LL;
    }
  }
  v297 = 0LL;
  LODWORD(v42) = 0;
  v274 = 0;
  v276[0] = 0;
  v43 = 0LL;
  v278 = 0LL;
  v284 = 0;
  v280 = 0;
  v310 = 0LL;
  DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v319);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v321, 0LL, 0);
  if ( a3 )
  {
    v44 = 96LL * HIDWORD(a2[5].Ptr);
    v45 = (D3DDDI_ALLOCATIONINFO *)a2[6].Count;
    if ( (D3DDDI_ALLOCATIONINFO *)((char *)v45 + v44) < v45 || (unsigned __int64)v45 + v44 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v24, v45, v44);
  }
  else
  {
    memmove(v24, a2[6].Ptr, 96LL * HIDWORD(a2[5].Ptr));
  }
  v286 = -1;
  if ( (a2[7].Count & 0x10000) != 0 )
  {
    *((_QWORD *)v24 + 2) = a14;
    *((_DWORD *)v24 + 6) = a15;
  }
  v46 = 0;
  v283 = 0;
  if ( HIDWORD(a2[5].Ptr) )
  {
    while ( 1 )
    {
      if ( (a2[7].Count & 0x800) != 0 )
      {
        v47 = 96LL * v46;
        v48 = *(_DWORD *)&v24[v47 + 32];
        v49 = v48;
        if ( (v48 & 1) != 0 )
        {
          v286 = *(_DWORD *)&v24[v47 + 28];
          v49 = v48;
          if ( !*((_QWORD *)v19 + 237) )
          {
            v49 = v48 & 0xFE;
            *(_DWORD *)&v24[v47 + 32] = v48 & 0xFFFFFFFE;
          }
        }
        if ( (v49 & 2) != 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
          WdLogGlobalForLineNumber = 5045;
          goto LABEL_103;
        }
      }
      if ( (*(_DWORD *)&v24[96 * v46 + 32] & 1) != 0 && !v279 )
      {
        v50 = *((_QWORD *)v19 + 237);
        v292 = v50;
        if ( v50 )
        {
          v51 = *(ADAPTER_DISPLAY **)(v50 + 3168);
          if ( !v51 || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v51) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5072;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter() && pDisplayAdapter->GetDisplayCore()->IsCoreResourceSharedOwner()",
              5072LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v52 = v292;
          if ( *(_DWORD *)(*(_QWORD *)(v292 + 3168) + 96LL) != *((_DWORD *)v19 + 476) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5078;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->GetDisplayCore()->GetNumVidPnSources() == this->GetNumVidPnSources()",
              5078LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v52 = v292;
          }
          v46 = v283;
          v53 = 96LL * v283;
          p_ExistingHeapData = v53;
          v54 = *(_DWORD *)&v24[v53 + 28];
          if ( v54 >= *((_DWORD *)v19 + 476) )
          {
            WdLogSingleEntry3(3LL, (__int64)v19, *(unsigned int *)&v24[v53 + 28], -1073741811LL);
            WdLogGlobalForLineNumber = 5085;
            goto LABEL_103;
          }
          if ( !*((_DWORD *)v19 + 116) && !a4 && (*((_DWORD *)Current + 102) & 0x100) == 0 )
          {
            if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v52 + 3168), v19, v54) )
            {
              LODWORD(v42) = -1071775744;
              v274 = -1071775744;
              WdLogSingleEntry4(3LL, -1071775744LL, (__int64)v19, *(unsigned int *)&v24[p_ExistingHeapData + 28], v283);
              WdLogGlobalForLineNumber = 5100;
              goto LABEL_105;
            }
            v46 = v283;
          }
        }
        else if ( (*(_DWORD *)(*((_QWORD *)v19 + 5) + 408LL) & 0x100) == 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)v19, *(unsigned int *)&v24[96 * v46 + 28], -1073741811LL);
          WdLogGlobalForLineNumber = 5064;
          goto LABEL_103;
        }
      }
      v55 = *(_DWORD *)&v24[96 * v46 + 32];
      if ( (v55 & 2) != 0 && (v55 & 1) == 0 )
      {
        WdLogSingleEntry2(3LL, -1073741811LL, (__int64)v19);
        WdLogGlobalForLineNumber = 5118;
        goto LABEL_103;
      }
      v56 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
      if ( (*(_DWORD *)&v56 & 0x10000) != 0 )
      {
        v57 = a2[7].Count & 0x20;
        if ( (*(_BYTE *)&v56 & 0x20) != 0 && !*(_QWORD *)&v24[96 * v46 + 8]
          || (*(_DWORD *)&v56 & 0x20000) != 0 && !*(_QWORD *)&v24[96 * v46 + 8] )
        {
          WdLogSingleEntry2(2LL, (__int64)v19, -1073741811LL);
          WdLogGlobalForLineNumber = 5132;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x: ExistingSysMem pointer or Section Handle not specified, returning 0x%I64x",
            (__int64)v19,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_103;
        }
        v58 = *(_QWORD *)&v24[96 * v46 + 8];
        v292 = v58;
        v59 = *(_QWORD *)(a2[4].Count + 8);
        p_ExistingHeapData = v59;
        if ( v57 )
        {
          if ( v58 != (v58 & 0xFFFFFFFFFFFFF000uLL) )
          {
            break;
          }
        }
        if ( v59 != (v59 & 0xFFFFFFFFFFFFF000uLL) )
        {
          break;
        }
      }
      v283 = ++v46;
      if ( v46 >= HIDWORD(a2[5].Ptr) )
      {
        goto LABEL_97;
      }
    }
    WdLogSingleEntry2(2LL, v58, v59);
    WdLogGlobalForLineNumber = 5145;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Existing sysmem must be paged aligned and a multiple of page in size.                    pSysMem:0x%I64x, Size:0x%I64x",
      v292,
      p_ExistingHeapData,
      0LL,
      0LL,
      0LL);
    LODWORD(v42) = -1073741811;
    goto LABEL_104;
  }
LABEL_97:
  for ( j = 0; j < HIDWORD(a2[5].Ptr); ++j )
  {
    v292 = j;
    v61 = 96LL * j;
    v62 = *(_DWORD *)&v24[v61 + 24];
    if ( v62 > 0x7FFFFFFF )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5163;
      goto LABEL_101;
    }
    if ( *(_QWORD *)&v24[v61 + 16] && v62 )
    {
      if ( !a3 || (a2[7].Count & 0x10000) != 0 )
      {
        v292 = j;
      }
      else
      {
        v62 *= 2;
      }
      v64 = (char *)operator new[](v62, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      v65 = v292;
      v293[v292] = v64;
      if ( !v64 )
      {
        LODWORD(v42) = -1073741801;
        v274 = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v19, HIDWORD(a2[5].Ptr), -1073741801LL);
        WdLogGlobalForLineNumber = 5205;
        goto LABEL_101;
      }
      if ( a3 && (a2[7].Count & 0x10000) == 0 )
      {
        v66 = &v64[*(unsigned int *)&v24[96 * j + 24]];
        v295[v65] = v66;
        v67 = *(unsigned int *)&v24[96 * j + 24];
        v68 = *(char **)&v24[96 * j + 16];
        if ( &v68[v67] < v68 || (unsigned __int64)&v68[v67] > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v66, v68, v67);
      }
    }
    else
    {
      v293[j] = 0LL;
      if ( a3 )
      {
        v295[j] = 0LL;
      }
    }
  }
  if ( a3 )
  {
    if ( a2[4].Count )
    {
      v69 = a2[5].Count;
      if ( v69 )
      {
        v70 = operator new[](v69, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v308 = v70;
        if ( !v70 )
        {
          LODWORD(v42) = -1073741801;
          v274 = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v19, LODWORD(a2[5].Count), -1073741801LL);
          WdLogGlobalForLineNumber = 5250;
LABEL_101:
          v63 = 0LL;
LABEL_422:
          v43 = v278;
          goto LABEL_423;
        }
        Count_low = LODWORD(a2[5].Count);
        v72 = (D3DKMT_CREATESTANDARDALLOCATION *)a2[4].Count;
        if ( (D3DKMT_CREATESTANDARDALLOCATION *)((char *)v72 + Count_low) < v72
          || (unsigned __int64)v72 + Count_low > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v70, v72, Count_low);
      }
    }
  }
  LODWORD(v42) = DXGDEVICE::OpenResourceObject(
                   (ADAPTER_RENDER **)v19,
                   (struct _D3DKMT_CREATEALLOCATION *)a2,
                   (struct _D3DDDI_ALLOCATIONINFO2 *)v24,
                   a4,
                   (struct _EPROCESS *)Object,
                   v312,
                   (struct DXGRESOURCEREFERENCE *)&v310,
                   v276,
                   v296,
                   (struct DXGAUTOMUTEX *)v319,
                   (struct DXGAUTOPUSHLOCK *)v321);
  v274 = v42;
  if ( (int)v42 < 0 )
  {
    goto LABEL_101;
  }
  v43 = v310;
  v278 = v310;
  if ( !v310 || (*((_DWORD *)v310 + 1) & 1) != 0 || (a2[7].Count & 2) == 0 )
  {
    LODWORD(v42) = DXGDEVICE::CreateDestructionBuffers((ADAPTER_RENDER **)v19, HIDWORD(a2[5].Ptr), v310, v276[0]);
    v274 = v42;
    if ( (int)v42 < 0 )
    {
      goto LABEL_101;
    }
    v315 = 0LL;
    LODWORD(v42) = DXGDEVICE::CreateAllocationObjects(v19, HIDWORD(a2[5].Ptr), &v297, v43, &v315);
    v274 = v42;
    if ( (int)v42 < 0 )
    {
      v63 = v297;
      goto LABEL_423;
    }
    if ( (unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v314 && !v43 )
      {
        v280 = 1;
        v75 = v297;
        v277 = v297;
        v74 = v297;
        v73 = 0LL;
        if ( HIDWORD(a2[5].Ptr) )
        {
          do
          {
            v314[(unsigned int)v73] = v74;
            v74 = (struct DXGALLOCATION *)*((_QWORD *)v74 + 8);
            v73 = (unsigned int)(v73 + 1);
          }
          while ( (unsigned int)v73 < HIDWORD(a2[5].Ptr) );
          v75 = v277;
        }
LABEL_152:
        if ( v315 )
        {
          DXGDEVICE::AppendAllocationListToResourceOrDevice((struct _KTHREAD **)v19, v43, v75, v315);
          v284 = 1;
        }
        v76 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
        if ( (*(_WORD *)&v76 & 0x800) != 0 )
        {
          if ( v286 != -1 )
          {
            *(_DWORD *)(*((_QWORD *)v43 + 7) + 12LL) |= 0x40u;
            *((_DWORD *)v43 + 1) |= 8u;
            *(_DWORD *)(*((_QWORD *)v43 + 7) + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*((_QWORD *)v43 + 7) + 12LL) ^ (unsigned __int8)(LODWORD(a2[7].Count) >> 3)) & 0x80;
          }
          goto LABEL_167;
        }
        if ( (*(_WORD *)&v76 & 0x1000) != 0 )
        {
          if ( !v296 )
          {
            goto LABEL_167;
          }
          if ( (*(_DWORD *)v296 & 0x80u) != 0 )
          {
            WdLogSingleEntry0(1LL, v73, v74);
            WdLogGlobalForLineNumber = 5394;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pCreateStandardAllocation->Flags.Primary == 0",
              5394LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*(_DWORD *)v296 & 0x100) == 0 )
          {
LABEL_167:
            if ( !v279 )
            {
              memset(v294, 0, 88LL * HIDWORD(a2[5].Ptr));
              v78 = a4;
              if ( !a4 )
              {
                LODWORD(v42) = DXGDEVICE::CreateDriverAllocations(
                                 v19,
                                 (struct _D3DKMT_CREATEALLOCATION *)a2,
                                 (struct _D3DDDI_ALLOCATIONINFO2 *)v24,
                                 v294,
                                 v277,
                                 v43,
                                 v293,
                                 v295,
                                 v308,
                                 v296,
                                 a3,
                                 v287);
                v274 = v42;
                v78 = 0;
              }
              if ( (int)v42 < 0 )
              {
                goto LABEL_197;
              }
              LODWORD(v42) = DXGDEVICE::OpenAllocations(
                               v19,
                               (struct _D3DKMT_CREATEALLOCATION *)a2,
                               (struct _D3DDDI_ALLOCATIONINFO2 *)v24,
                               v277,
                               v306,
                               v293,
                               v295,
                               v308,
                               a3,
                               v78,
                               a8,
                               v288,
                               v309);
              v274 = v42;
              if ( (int)v42 < 0 )
              {
                goto LABEL_197;
              }
              v79 = v294;
              if ( (a2[7].Count & 8) != 0 )
              {
                v294->Flags.Value |= 0x4000008u;
              }
              v80 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
              if ( (*(_WORD *)&v80 & 0x100) != 0 )
              {
                v79->Flags.Value = v79->Flags.Value & 0xFEFFFFFB | 0x1000000;
              }
              else if ( (*(_WORD *)&v80 & 0x200) != 0 )
              {
                v79->Flags.Value |= 0x800004u;
              }
              v81 = v79->Flags.Value | 0x800;
              if ( (a2[7].Count & 0x8000) == 0 )
              {
                v81 = v79->Flags.Value & 0xFFFFF7FF;
              }
              v79->Flags.Value = v81;
              if ( (a2[7].Count & 0x80000) != 0 )
              {
                v79->Flags.Value = v81 | 0x1000;
              }
              LODWORD(v42) = DXGDEVICE::CreateVidMmAllocations(
                               v19,
                               (struct _D3DKMT_CREATEALLOCATION *)a2,
                               (struct _D3DDDI_ALLOCATIONINFO2 *)v24,
                               v79,
                               v277,
                               v296,
                               a4,
                               v301);
              v274 = v42;
              if ( (int)v42 < 0 )
              {
LABEL_197:
                v63 = v277;
                goto LABEL_423;
              }
              if ( v305 )
              {
                LODWORD(v282) = 0;
                if ( HIDWORD(a2[5].Ptr) )
                {
                  v82 = 0;
                  v83 = v277;
                  v84 = v305;
                  do
                  {
                    *(_QWORD *)&v84[8 * v82] = VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
                                                 *(VIDMM_EXPORT **)(*((_QWORD *)v19 + 2) + 760LL),
                                                 *((const struct VIDMM_MULTI_ALLOC **)v83 + 3),
                                                 (a2[7].Count & 0x20) != 0);
                    v83 = (struct DXGALLOCATION *)*((_QWORD *)v83 + 8);
                    ++v82;
                  }
                  while ( v82 < HIDWORD(a2[5].Ptr) );
                  v43 = v278;
                  LODWORD(v42) = v274;
                  v24 = v275;
                }
              }
            }
            if ( v276[0] )
            {
              if ( v43 )
              {
                if ( (*((_DWORD *)v43 + 1) & 1) != 0 )
                {
                  v85 = *((_QWORD *)v43 + 7);
                  if ( !*(_DWORD *)(v85 + 24) && (*(_DWORD *)(v85 + 12) & 8) == 0 )
                  {
                    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v318);
                    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v318);
                    if ( (a2[7].Count & 2) == 0 )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 5532;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"0 != (pCreateAllocation->Flags.CreateShared)",
                        5532LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( (*((_DWORD *)Current + 102) & 0x100) != 0 )
                    {
                      *(_DWORD *)(*((_QWORD *)v43 + 7) + 24LL) = DXGPROCESS::AllocHandleSafe(
                                                                   *((_QWORD *)Current + 74),
                                                                   *((_QWORD *)v43 + 7),
                                                                   2);
                      *(_DWORD *)(*((_QWORD *)v43 + 7) + 12LL) |= 0x2000u;
                    }
                    else
                    {
                      Global = DXGGLOBAL::GetGlobal();
                      *(_DWORD *)(*((_QWORD *)v43 + 7) + 24LL) = DXGGLOBAL::AllocHandle(
                                                                   (__int64)Global,
                                                                   *((_QWORD *)v43 + 7),
                                                                   2);
                    }
                    if ( !*(_DWORD *)(*((_QWORD *)v43 + 7) + 24LL) )
                    {
                      WdLogSingleEntry2(3LL, (__int64)v19, -1073741801LL);
                      WdLogGlobalForLineNumber = 5556;
                      LODWORD(v42) = -1073741801;
                      v274 = -1073741801;
                      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v318);
                      goto LABEL_201;
                    }
                    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v318);
                  }
                }
              }
              DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
                (DXGAUTOPUSHLOCKEXCLUSIVE *)v322,
                (struct _KTHREAD **)v19 + 30);
              v87 = *((_QWORD *)v19 + 7);
              if ( v87 )
              {
                *(_QWORD *)(v87 + 32) = v43;
              }
              *((_QWORD *)v43 + 5) = *((_QWORD *)v19 + 7);
              *((_QWORD *)v19 + 7) = v43;
              DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v322);
            }
            v88 = 0;
            if ( v43 )
            {
              v88 = *((_DWORD *)v43 + 4);
            }
            HIDWORD(a2->Ptr) = v88;
            v89 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
            if ( ((*(_BYTE *)&v89 & 2) != 0 || a4) && (*(_BYTE *)&v89 & 0x40) == 0 )
            {
              v90 = *(_DWORD *)(*((_QWORD *)v43 + 7) + 24LL);
            }
            else
            {
              v90 = 0;
            }
            LODWORD(a2[1].Count) = v90;
            if ( a3 )
            {
              v91 = 0LL;
              v270 = 0;
              v92 = (__int64)v277;
              k = v277;
              while ( (unsigned int)v91 < HIDWORD(a2[5].Ptr) )
              {
                v93 = (char *)(a2[6].Count + 96 * v91);
                if ( (unsigned __int64)v93 >= MmUserProbeAddress )
                {
                  v93 = (char *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v93, (const volatile void *)(v92 + 16), 4uLL);
                v91 = (unsigned int)++v270;
                v92 = *((_QWORD *)k + 8);
                k = (struct DXGALLOCATION *)v92;
              }
              if ( (int)v42 < 0 )
              {
                goto LABEL_201;
              }
            }
            else
            {
              v92 = 0LL;
              v94 = v277;
              v95 = v277;
              k = v277;
              if ( !HIDWORD(a2[5].Ptr) )
              {
                goto LABEL_225;
              }
              do
              {
                *(_DWORD *)(96LL * (unsigned int)v92 + a2[6].Count) = *((_DWORD *)v95 + 4);
                v92 = (unsigned int)(v92 + 1);
                v95 = (struct DXGALLOCATION *)*((_QWORD *)v95 + 8);
              }
              while ( (unsigned int)v92 < HIDWORD(a2[5].Ptr) );
              k = v95;
            }
            v94 = v277;
LABEL_225:
            if ( (*(_DWORD *)(*((_QWORD *)v19 + 5) + 408LL) & 0x100) == 0 || *((_DWORD *)v19 + 476) )
            {
              v96 = 0;
              v271 = 0;
              v42 = (__int64)v94;
              k = v94;
              if ( HIDWORD(a2[5].Ptr) )
              {
                while ( 1 )
                {
                  v97 = *(_DWORD *)(*(_QWORD *)(v42 + 48) + 4LL);
                  if ( (v97 & 1) != 0 )
                  {
                    break;
                  }
                  if ( (v97 & 2) != 0 )
                  {
                    DXGDEVICE::SetDisplayedPrimary(
                      (struct _KTHREAD **)v19,
                      (v97 >> 6) & 0xF,
                      (const struct DXGALLOCATION *)v42,
                      0,
                      1u);
LABEL_233:
                    v96 = v271;
                  }
                  v271 = ++v96;
                  v42 = *(_QWORD *)(v42 + 64);
                  k = (struct DXGALLOCATION *)v42;
                  if ( v96 >= HIDWORD(a2[5].Ptr) )
                  {
                    goto LABEL_235;
                  }
                }
                LODWORD(v42) = DXGDEVICE::AddPrimaryAllocation(
                                 (ADAPTER_RENDER **)v19,
                                 (const struct DXGALLOCATION *)v42);
                v274 = v42;
                if ( (int)v42 < 0 )
                {
                  goto LABEL_201;
                }
                v42 = (__int64)k;
                goto LABEL_233;
              }
            }
LABEL_235:
            if ( (a2[7].Count & 2) == 0 )
            {
              v114 = (unsigned int *)v277;
              goto LABEL_276;
            }
            if ( a2[2].Count )
            {
              v98 = *((_QWORD *)v43 + 7);
              if ( *(_QWORD *)(v98 + 104) )
              {
                v102 = *(_DWORD *)(v98 + 112);
                v100 = (unsigned int *)v304;
                v103 = *((_DWORD *)v304 + 6);
                if ( v102 != v103 )
                {
                  LODWORD(v42) = -1073741811;
                  v274 = -1073741811;
                  WdLogSingleEntry3(3LL, (__int64)v19, v103, v102);
                  WdLogGlobalForLineNumber = 5718;
                  goto LABEL_201;
                }
              }
              else
              {
                *(_QWORD *)(*((_QWORD *)v43 + 7) + 104LL) = operator new[](
                                                              *((unsigned int *)v304 + 6),
                                                              0x4B677844u,
                                                              POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                v99 = *((_QWORD *)v43 + 7);
                v100 = (unsigned int *)v304;
                v101 = *((_DWORD *)v304 + 6);
                if ( !*(_QWORD *)(v99 + 104) )
                {
                  LODWORD(v42) = -1073741801;
                  v274 = -1073741801;
                  WdLogSingleEntry3(3LL, (__int64)v19, v101, -1073741801LL);
                  WdLogGlobalForLineNumber = 5705;
                  goto LABEL_201;
                }
                *(_DWORD *)(v99 + 112) = v101;
              }
              v104 = a3;
              if ( a3 )
              {
                v105 = v100[6];
                v106 = (char *)a2[2].Count;
                v107 = *(void **)(*((_QWORD *)v43 + 7) + 104LL);
                if ( &v106[v105] < v106 || (unsigned __int64)&v106[v105] > MmUserProbeAddress )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v107, v106, v105);
              }
              else
              {
                memmove(*(void **)(*((_QWORD *)v43 + 7) + 104LL), a2[2].Ptr, v100[6]);
              }
              if ( (a2[7].Count & 0x100000) == 0 )
              {
LABEL_252:
                if ( a2[4].Count )
                {
                  v108 = LODWORD(a2[5].Count);
                  if ( (_DWORD)v108 )
                  {
                    v109 = *((_QWORD *)v43 + 7);
                    if ( *(_QWORD *)(v109 + 120) )
                    {
                      v122 = *(_DWORD *)(v109 + 128);
                      if ( v122 != (_DWORD)v108 )
                      {
                        LODWORD(v42) = -1073741811;
                        v274 = -1073741811;
                        WdLogSingleEntry3(3LL, (__int64)v19, v108, v122);
                        WdLogGlobalForLineNumber = 5784;
                        goto LABEL_201;
                      }
                    }
                    else
                    {
                      *(_QWORD *)(*((_QWORD *)v43 + 7) + 120LL) = operator new[](
                                                                    (unsigned int)v108,
                                                                    0x4B677844u,
                                                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                      v110 = *((_QWORD *)v43 + 7);
                      v111 = a2[5].Count;
                      if ( !*(_QWORD *)(v110 + 120) )
                      {
                        LODWORD(v42) = -1073741801;
                        v274 = -1073741801;
                        WdLogSingleEntry3(3LL, (__int64)v19, v111, -1073741801LL);
                        WdLogGlobalForLineNumber = 5771;
                        goto LABEL_201;
                      }
                      *(_DWORD *)(v110 + 128) = v111;
                    }
                    Ptr = v308;
                    if ( !v104 )
                    {
                      Ptr = a2[4].Ptr;
                    }
                    memmove(*(void **)(*((_QWORD *)v43 + 7) + 120LL), Ptr, LODWORD(a2[5].Count));
                    if ( (a2[7].Count & 0x100000) != 0 )
                    {
                      LODWORD(v42) = CheckNoKmdAccessPrivateData(
                                       a2[5].Count,
                                       *(_DWORD **)(*((_QWORD *)v43 + 7) + 120LL),
                                       0xFF000001);
                      v274 = v42;
                      if ( (int)v42 < 0 )
                      {
                        goto LABEL_201;
                      }
                    }
                  }
                }
                v113 = 0LL;
                v272 = 0;
                v114 = (unsigned int *)v277;
                v115 = v277;
                for ( k = v277; (unsigned int)v113 < HIDWORD(a2[5].Ptr); k = v115 )
                {
                  p_ExistingHeapData = v113;
                  v116 = (unsigned int *)(96 * v113);
                  v288 = v116;
                  if ( *(_QWORD *)&v24[(_QWORD)v116 + 16] )
                  {
                    v117 = operator new[](
                             *(unsigned int *)&v24[(_QWORD)v116 + 24],
                             0x4B677844u,
                             POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                    v118 = k;
                    *(_QWORD *)(*((_QWORD *)k + 6) + 32LL) = v117;
                    v119 = *(void **)(*((_QWORD *)v118 + 6) + 32LL);
                    if ( !v119 )
                    {
                      LODWORD(v42) = -1073741801;
                      v274 = -1073741801;
                      WdLogSingleEntry4(
                        3LL,
                        (__int64)v19,
                        (unsigned int)(v272 + 1),
                        *(unsigned int *)&v24[(_QWORD)v288 + 24],
                        -1073741801LL);
                      WdLogGlobalForLineNumber = 5828;
                      goto LABEL_201;
                    }
                    if ( !a3 || (a2[7].Count & 0x10000) != 0 )
                    {
                      v120 = *(unsigned int *)&v24[(_QWORD)v288 + 24];
                      v121 = *(const void **)&v24[(_QWORD)v288 + 16];
                    }
                    else
                    {
                      v120 = *(unsigned int *)&v24[(_QWORD)v288 + 24];
                      v121 = v295[p_ExistingHeapData];
                    }
                    memmove(v119, v121, v120);
                    *(_DWORD *)(*((_QWORD *)k + 6) + 40LL) = *(_DWORD *)&v24[(_QWORD)v288 + 24];
                    v115 = k;
                  }
                  v113 = (unsigned int)(v272 + 1);
                  v272 = v113;
                  v115 = (struct DXGALLOCATION *)*((_QWORD *)v115 + 8);
                }
LABEL_276:
                v123 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL);
                v292 = v123;
                v289 = v123;
                if ( !*(_BYTE *)(v123 + 209) )
                {
                  goto LABEL_379;
                }
                if ( a4 )
                {
LABEL_363:
                  if ( *(_BYTE *)(v123 + 209) )
                  {
                    v180 = v277;
                    if ( a4
                      || !bTracingEnabled
                      || (v181 = v277, v292 = (__int64)v277, v182 = 0, LODWORD(v282) = 0, !HIDWORD(a2[5].Ptr)) )
                    {
LABEL_380:
                      v187 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
                      if ( (*(_WORD *)&v187 & 0x800) != 0 )
                      {
                        memset(&v320, 0, sizeof(v320));
                        v320.hAllocation = *(HANDLE *)(*((_QWORD *)v180 + 6) + 16LL);
                        v188 = ADAPTER_RENDER::DdiDescribeAllocation(*((ADAPTER_RENDER **)v19 + 2), &v320, v92);
                        LODWORD(v42) = v188;
                        v274 = v188;
                        if ( v188 < 0 )
                        {
                          v63 = v277;
                          WdLogSingleEntry4(3LL, v188, (__int64)v19, *((unsigned int *)v277 + 4), (__int64)v277);
                          WdLogGlobalForLineNumber = 6235;
                          goto LABEL_422;
                        }
                        if ( v320.Format == D3DDDIFMT_UNKNOWN && v320.Height != 1 )
                        {
                          WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v19, v320.Height);
                          WdLogGlobalForLineNumber = 6243;
                          LODWORD(v42) = -1073741811;
                          goto LABEL_280;
                        }
                        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v180 + 5) + 56LL) + 12LL) & 0x20) == 0 )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 6250;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"pAllocationObjectList->m_pOwningResource->m_pSharedResource->m_CrossAdapter",
                            6250LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        v42 = *(_QWORD *)(*((_QWORD *)v180 + 5) + 56LL);
                        v289 = v42;
                        *(_DWORD *)(v42 + 208) = v320.Width;
                        *(_DWORD *)(v42 + 212) = v320.Height;
                        *(_DWORD *)(v42 + 216) = v320.Format;
                        v189 = *((_DWORD *)v304 + 14);
                        if ( (*((_BYTE *)v19 + 1917) & 1) != 0 )
                        {
                          if ( (v189 & 0x20000) != 0 )
                          {
                            v190 = (void *)*((_QWORD *)v24 + 1);
                            v304 = 0LL;
                            v191 = ObReferenceObjectByHandle(v190, 0x20000u, MmSectionObjectType, a3, &v304, 0LL);
                            *(_QWORD *)(v42 + 192) = v304;
                            LODWORD(v42) = v191;
                            v274 = v191;
                            if ( v191 < 0 )
                            {
                              v161 = v191;
                              WdLogSingleEntry2(2LL, *((_QWORD *)v24 + 1), v191);
                              WdLogGlobalForLineNumber = 6287;
                              v163 = *((_QWORD *)v24 + 1);
LABEL_337:
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
                                v163,
                                v161,
                                0LL,
                                0LL,
                                0LL);
                              goto LABEL_201;
                            }
                            v42 = v289;
                            *(_DWORD *)(v289 + 12) |= 0x400u;
                          }
                        }
                        else
                        {
                          if ( (v189 & 0x20) == 0 )
                          {
                            *(_QWORD *)(v42 + 192) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 760LL) + 8LL)
                                                                                       + 632LL))(*((_QWORD *)v180 + 3));
                            *(_DWORD *)(v42 + 12) |= 0x400u;
                          }
                          *(_QWORD *)(v42 + 224) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 760LL) + 8LL)
                                                                                             + 704LL))(
                                                     *(_QWORD *)(*((_QWORD *)v19 + 2) + 768LL),
                                                     *((_QWORD *)v180 + 3));
                        }
                        v192 = v286;
                        *(_DWORD *)(v42 + 232) = v286;
                        v63 = v277;
                        if ( v192 != -1 )
                        {
                          v193 = *(_DWORD *)(v42 + 12) | 0x40;
                          *(_DWORD *)(v42 + 12) = v193;
                          *(_DWORD *)(v42 + 12) = v193 ^ ((unsigned __int8)v193 ^ (unsigned __int8)(LODWORD(a2[7].Count) >> 3)) & 0x80;
                        }
                      }
                      else
                      {
                        v63 = v277;
                        if ( (*(_WORD *)&v187 & 0x1000) != 0 )
                        {
                          v194 = v296;
                          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2)
                                                                                                 + 760LL)
                                                                                     + 8LL)
                                                                         + 712LL))(
                            *(_QWORD *)(*((_QWORD *)v19 + 2) + 768LL),
                            *((_QWORD *)v277 + 3),
                            *((_QWORD *)v296 + 43));
LABEL_401:
                          v289 = *((_QWORD *)v19 + 2);
                          if ( DXGADAPTER::IsGpuVirtualAddressingSupported(*(DXGADAPTER **)(v289 + 16))
                            && v194
                            && (*(_DWORD *)v194 & 0x200) == 0
                            && (memset(&v324, 0, sizeof(v324)),
                                v324.Protection.Value = 1LL,
                                v273 = 0,
                                v195 = v63,
                                k = v63,
                                HIDWORD(a2[5].Ptr)) )
                          {
                            while ( 1 )
                            {
                              v196 = (*((_DWORD *)v195 + 18) >> 12) & 0x3F;
                              if ( *((_DWORD *)v296 + 4) == 4 )
                              {
                                v197 = *(_DWORD *)(*((_QWORD *)v296 + 3) + 12LL);
                                if ( ((v197 - 1) & 0xFFFFFFFC) != 0 || v197 == 2 )
                                {
                                  if ( DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(*((_QWORD *)v19 + 2) + 16LL)) )
                                  {
                                    v196 = -1;
                                  }
                                  v195 = k;
                                }
                              }
                              v198 = v279
                                   ? DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                                       (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 4712LL),
                                       *((_DWORD *)Current + 122),
                                       v19,
                                       0,
                                       *((_DWORD *)v195 + 5),
                                       &v324)
                                   : VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                                       *(VIDMM_EXPORT **)(v289 + 760),
                                       *(struct VIDMM_GLOBAL **)(v289 + 768),
                                       0LL,
                                       *((struct VIDMM_MULTI_ALLOC **)v195 + 3),
                                       &v324,
                                       0,
                                       v196);
                              LODWORD(v42) = v198;
                              v274 = v198;
                              if ( v198 < 0 )
                              {
                                break;
                              }
                              v199 = DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(*((_QWORD *)v19 + 2) + 16LL));
                              BaseAddress = v324.BaseAddress;
                              if ( v199 )
                              {
                                BaseAddress = v324.VirtualAddress;
                              }
                              v324.BaseAddress = BaseAddress;
                              v324.VirtualAddress = 0LL;
                              ++v273;
                              v195 = (struct DXGALLOCATION *)*((_QWORD *)k + 8);
                              k = v195;
                              if ( v273 >= HIDWORD(a2[5].Ptr) )
                              {
                                goto LABEL_422;
                              }
                            }
                            WdLogSingleEntry1(3LL, v198);
                            WdLogGlobalForLineNumber = 6388;
                          }
                          else
                          {
                            LODWORD(v42) = v274;
                          }
                          goto LABEL_422;
                        }
                      }
                      v194 = v296;
                      goto LABEL_401;
                    }
                    do
                    {
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
                      {
                        v283 = *((_DWORD *)v181 + 5);
                        v183 = *((_QWORD *)v181 + 5);
                        if ( v183 )
                        {
                          p_ExistingHeapData = *(_QWORD *)(v183 + 48);
                        }
                        else
                        {
                          p_ExistingHeapData = 0LL;
                        }
                        if ( v183 )
                        {
                          v287 = (struct _D3DKMT_CREATESTANDARDALLOCATION *)*(unsigned int *)(v183 + 16);
                        }
                        else
                        {
                          v287 = 0LL;
                        }
                        v289 = *((unsigned int *)v181 + 4);
                        if ( v183 )
                        {
                          v288 = *(unsigned int **)(v183 + 56);
                        }
                        else
                        {
                          v288 = 0LL;
                        }
                        v184 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL);
                        CurrentProcessId = PsGetCurrentProcessId();
                        McTemplateK0ppppppppppppq_EtwWriteTransfer(
                          v292,
                          &EventCreateDeviceAllocation,
                          v186,
                          CurrentProcessId,
                          v19,
                          v184,
                          v292);
                        v181 = (struct DXGALLOCATION *)v292;
                        v182 = (unsigned int)v282;
                      }
                      LODWORD(v282) = ++v182;
                      v181 = (struct DXGALLOCATION *)*((_QWORD *)v181 + 8);
                      v292 = (__int64)v181;
                    }
                    while ( v182 < HIDWORD(a2[5].Ptr) );
                  }
LABEL_379:
                  v180 = v277;
                  goto LABEL_380;
                }
                LODWORD(v282) = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)v19 + 5));
                if ( !(_DWORD)v282 )
                {
                  LODWORD(v42) = -1073741823;
                  WdLogSingleEntry1(2LL, -1073741823LL);
                  WdLogGlobalForLineNumber = 5863;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to get host adapter process, returning 0x%I64x",
                    -1073741823LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
LABEL_280:
                  v274 = v42;
LABEL_201:
                  v63 = v277;
                  goto LABEL_422;
                }
                v305 = 0LL;
                if ( !DXGDEVICE::UmdManagesResidency(v19)
                  || !v296
                  || (v124 = 1, (unsigned int)(*((_DWORD *)v296 + 4) - 1) > 2) )
                {
                  v124 = 0;
                }
                v125 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
                if ( (*(_BYTE *)&v125 & 2) != 0 )
                {
                  v126 = *(void **)(*((_QWORD *)v43 + 7) + 104LL);
                }
                else
                {
                  v126 = 0LL;
                }
                v127 = v308;
                if ( a3 )
                {
                  v128 = v295;
                  if ( (*(_DWORD *)&v125 & 0x10000) == 0 )
                  {
                    goto LABEL_292;
                  }
                }
                else
                {
                  v127 = a2[4].Ptr;
                }
                v128 = v293;
LABEL_292:
                if ( (*(_BYTE *)&v125 & 2) != 0 )
                {
                  v129 = *((_DWORD *)v43 + 5);
                }
                else
                {
                  v129 = 0;
                }
                v130 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(
                         (DXG_GUEST_VIRTUALGPU_VMBUS *)(v292 + 4712),
                         (int)v282,
                         *((_DWORD *)v19 + 118),
                         v129,
                         (const struct _D3DKMT_CREATEALLOCATION *)a2,
                         (struct _D3DDDI_ALLOCATIONINFO2 *)v24,
                         v128,
                         v127,
                         v126,
                         a3,
                         v124,
                         &v305);
                LODWORD(v282) = v130;
                if ( !v305 )
                {
                  v131 = v130;
                  WdLogSingleEntry1(2LL, v130);
                  WdLogGlobalForLineNumber = 5893;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"VmBusSendCreateAllocation failed: 0x%I64x",
                    v131,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  LODWORD(v42) = (_DWORD)v282;
                  goto LABEL_280;
                }
                v132 = v305;
                v301 = (struct COREDEVICEACCESS *)v305;
                if ( !v43 )
                {
                  goto LABEL_306;
                }
                *((_DWORD *)v43 + 5) = *((_DWORD *)v305 + 1);
                v133 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
                if ( (*(_BYTE *)&v133 & 2) == 0 )
                {
                  goto LABEL_306;
                }
                v134 = v132[2];
                if ( (*(_BYTE *)&v133 & 0x40) != 0 )
                {
                  if ( v134 )
                  {
                    WdLogSingleEntry0(1LL);
                    v135 = 5908LL;
                    v136 = L"NULL == pOutput->hGlobalSharedResource";
LABEL_304:
                    WdLogGlobalForLineNumber = v135;
                    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v136, v135, 0LL, 0LL, 0LL, 0LL);
                    v132 = v301;
                  }
                }
                else if ( !v134 )
                {
                  WdLogSingleEntry0(1LL);
                  v135 = 5912LL;
                  v136 = L"pOutput->hGlobalSharedResource";
                  goto LABEL_304;
                }
                *(_DWORD *)(*((_QWORD *)v43 + 7) + 28LL) = v132[2];
LABEL_306:
                v287 = 0LL;
                v313 = 0LL;
                if ( (a2[7].Count & 2) != 0 && v43 )
                {
                  v287 = *(struct _D3DKMT_CREATESTANDARDALLOCATION **)(*((_QWORD *)v43 + 7) + 136LL);
                  v313 = v287;
                }
                v137 = v114;
                v288 = v114;
                v138 = 0;
                v283 = 0;
                if ( HIDWORD(a2[5].Ptr) )
                {
                  do
                  {
                    v137[32] = v132[3];
                    v139 = v138;
                    v137[5] = v132[18 * v138 + 4];
                    *((_BYTE *)v137 + 128) |= 4u;
                    v140 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
                    if ( (*(_BYTE *)&v140 & 2) != 0 && (*(_DWORD *)&v140 & 0x20020) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v137 + 5) + 56LL) + 200LL) = v132[18 * v138 + 7];
                    }
                    else
                    {
                      v137[31] = v132[18 * v138 + 7];
                    }
                    if ( v132[3] & 1 | ((v132[3] & 2) != 0) )
                    {
                      *((_QWORD *)v137 + 13) = *(_QWORD *)&v24[96 * v138 + 8];
                      *((_BYTE *)v137 + 128) ^= (*((_BYTE *)v137 + 128) ^ (8 * (v132[18 * v138 + 6] >> 21))) & 8;
                    }
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 1;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 2;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 4;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 8;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x20;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x800;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x1000;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x2000;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x4000;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x40000;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x80000;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= (v132[18 * v138 + 6] ^ *(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                                 + 4LL)) & 0x100000;
                    *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) |= 0x20000u;
                    v141 = 96LL * v138;
                    if ( (*(_DWORD *)&v24[96 * v139 + 32] & 1) != 0 )
                    {
                      *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) ^= ((unsigned __int16)*(_DWORD *)(*((_QWORD *)v137 + 6)
                                                                                               + 4LL) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v24[v141 + 28] << 6)) & 0x3C0;
                      if ( *((_QWORD *)v19 + 237) != *(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) )
                      {
                        *(_DWORD *)(*((_QWORD *)v137 + 6) + 4LL) |= 4u;
                      }
                    }
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
                    {
                      v142 = (v137[18] >> 12) & 0x3F;
                      v143 = *((_QWORD *)v137 + 6);
                      v144 = v137[30];
                      v145 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL);
                      v146 = PsGetCurrentProcessId();
                      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
                        v147,
                        &EventCreateAdapterAllocation,
                        v148,
                        (__int64)v146,
                        (char)v19,
                        v145,
                        0,
                        v144,
                        Src,
                        v248,
                        v249,
                        v250,
                        v251,
                        v252,
                        v253,
                        v254,
                        v143,
                        v255,
                        v256,
                        v257,
                        v258,
                        v259,
                        v260,
                        v261,
                        v262,
                        v263,
                        v264,
                        v265,
                        v266,
                        v267,
                        v142,
                        0);
                      v24 = v275;
                      v137 = v288;
                      v132 = v301;
                    }
                    v138 = v283 + 1;
                    v283 = v138;
                    v137 = (unsigned int *)*((_QWORD *)v137 + 8);
                    v288 = v137;
                  }
                  while ( v138 < HIDWORD(a2[5].Ptr) );
                  v114 = (unsigned int *)v277;
                }
                if ( (int)v282 < 0 )
                {
                  LODWORD(v42) = (_DWORD)v282;
                  goto LABEL_280;
                }
                v149 = v114;
                v288 = v114;
                for ( m = 0; ; ++m )
                {
                  v283 = m;
                  if ( m >= HIDWORD(a2[5].Ptr) )
                  {
                    break;
                  }
                  v151 = m;
                  v152 = v132[18 * m + 8];
                  v153 = (D3DKMT_CREATEALLOCATIONFLAGS)a2[7].Count;
                  if ( (*(_DWORD *)&v153 & 0x10000) != 0 )
                  {
                    if ( (*(_BYTE *)&v153 & 0x20) != 0 )
                    {
                      v154 = *(struct _DXGK_ALLOCATIONINFO **)&v24[96 * m + 8];
                      p_ExistingHeapData = (__int64)v154;
                      if ( (*((_BYTE *)v19 + 1917) & 1) == 0 )
                      {
                        LODWORD(v42) = ProcessSysMemAttributes(v154, v152, &v294[m]);
                        v274 = v42;
                        if ( (int)v42 < 0 )
                        {
                          goto LABEL_201;
                        }
                        v149 = v288;
                        v151 = m;
                        v154 = (struct _DXGK_ALLOCATIONINFO *)p_ExistingHeapData;
                      }
                      if ( (a2[7].Count & 2) != 0 )
                      {
                        v155 = *(_QWORD *)(*((_QWORD *)v149 + 5) + 56LL);
                        v156 = *(_DWORD *)(v155 + 12) | 0x200;
                        *(_DWORD *)(v155 + 12) = v156;
                        *(_QWORD *)(v155 + 192) = v154;
                        v157 = v151;
                        v158 = v294;
                        *(_DWORD *)(v155 + 204) = v294[v157].Alignment;
                        *(_DWORD *)(v155 + 12) = v156 ^ ((unsigned __int16)v156 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v158[v157].Flags.0 << 9)) & 0x800;
                      }
                    }
                    else if ( (*(_DWORD *)&v153 & 0x20000) != 0 )
                    {
                      p_ExistingHeapData = 96LL * m;
                      v159 = *(void **)&v24[p_ExistingHeapData + 8];
                      Object = 0LL;
                      v160 = ObReferenceObjectByHandle(v159, 0x20000u, MmSectionObjectType, a3, &Object, 0LL);
                      v282 = Object;
                      LODWORD(v42) = v160;
                      v274 = v160;
                      if ( v160 < 0 )
                      {
                        v161 = v160;
                        v162 = p_ExistingHeapData;
                        WdLogSingleEntry2(2LL, *(_QWORD *)&v24[p_ExistingHeapData + 8], v160);
                        WdLogGlobalForLineNumber = 6077;
                        v163 = *(_QWORD *)&v24[v162 + 8];
                        goto LABEL_337;
                      }
                      p_ExistingHeapData = (__int64)&v294[m];
                      v164 = ProcessSectionAttributes(Object, (struct _DXGK_ALLOCATIONINFO *)p_ExistingHeapData);
                      v42 = v164;
                      v274 = v164;
                      if ( v164 < 0 )
                      {
                        WdLogSingleEntry2(2LL, (__int64)v19, v164);
                        WdLogGlobalForLineNumber = 6087;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Failed to query section attributes. Device=0x%I64x, Status=%I64X",
                          (__int64)v19,
                          v42,
                          0LL,
                          0LL,
                          0LL);
                        ObfDereferenceObject(v282);
                        goto LABEL_201;
                      }
                      v149 = v288;
                      v165 = *(_QWORD *)(*((_QWORD *)v288 + 5) + 56LL);
                      v166 = *(_DWORD *)(v165 + 12) | 0x400;
                      *(_DWORD *)(v165 + 12) = v166;
                      *(_QWORD *)(v165 + 192) = v282;
                      v167 = p_ExistingHeapData;
                      *(_DWORD *)(v165 + 204) = *(_DWORD *)(p_ExistingHeapData + 12);
                      *(_DWORD *)(v165 + 12) = v166 ^ ((unsigned __int16)v166 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v167 + 64) << 9)) & 0x800;
                    }
                    else if ( (*(_BYTE *)&v153 & 2) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v149 + 5) + 56LL) + 12LL) ^= ((unsigned __int16)*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v149 + 5) + 56LL) + 12LL) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v294[m].Flags.0 << 9)) & 0x800;
                    }
                  }
                  v168 = m;
                  v169 = 96LL * m;
                  p_ExistingHeapData = v169;
                  if ( (*(_DWORD *)&v24[v169 + 32] & 1) != 0 )
                  {
                    v309 = 0LL;
                    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE(
                      (DXGALLOCATIONREFERENCE *)&v312,
                      (_EX_RUNDOWN_REF *)v149);
                    DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v309, (_EX_RUNDOWN_REF **)&v312);
                    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v312);
                    Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 4712LL),
                                 *((_DWORD *)Current + 122),
                                 *((_DWORD *)v19 + 118),
                                 0,
                                 (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                                 1u,
                                 (const struct DXGALLOCATIONREFERENCE *)&v309,
                                 0LL,
                                 0LL);
                    v42 = Resident;
                    v274 = Resident;
                    if ( Resident < 0 )
                    {
                      WdLogSingleEntry1(2LL, Resident);
                      WdLogGlobalForLineNumber = 6130;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"VmBusSendMakeResident failed: 0x%I64x",
                        v42,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v309);
                      goto LABEL_361;
                    }
                    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v309);
                    v149 = v288;
                    v169 = p_ExistingHeapData;
                    v168 = m;
                  }
                  *(_QWORD *)(*((_QWORD *)v149 + 6) + 16LL) = *((_QWORD *)v149 + 6);
                  v171 = *((_QWORD *)v149 + 6);
                  v172 = 9 * v168;
                  v173 = v301;
                  v149[30] = *((_DWORD *)v301 + 2 * v172 + 8);
                  *(_QWORD *)(v171 + 112) = *((unsigned int *)v173 + 2 * v172 + 8);
                  *(_OWORD *)(v171 + 64) = *(_OWORD *)((char *)v173 + 8 * v172 + 40);
                  *(_OWORD *)(v171 + 80) = *(_OWORD *)((char *)v173 + 8 * v172 + 56);
                  *(_OWORD *)(v171 + 96) = *(_OWORD *)((char *)v173 + 8 * v172 + 72);
                  v174 = *(unsigned int *)&v24[v169 + 24];
                  LODWORD(v282) = *(_DWORD *)&v24[v169 + 24];
                  if ( !a3 || (a2[7].Count & 0x10000) != 0 )
                  {
                    p_ExistingHeapData = 8LL * m;
                    v175 = v174;
                    v176 = *(void **)((char *)v293 + p_ExistingHeapData);
                    v177 = *(char **)&v24[96 * m + 16];
                  }
                  else
                  {
                    v175 = (unsigned int)v174;
                    p_ExistingHeapData = 8LL * m;
                    v176 = *(void **)((char *)v295 + p_ExistingHeapData);
                    v177 = *(char **)&v24[96 * m + 16];
                    if ( (unsigned __int64)&v177[v175] > MmUserProbeAddress || &v177[v175] <= v177 )
                    {
                      *(_BYTE *)MmUserProbeAddress = 0;
                    }
                  }
                  memmove(v177, v176, v175);
                  v178 = (struct _D3DKMT_CREATESTANDARDALLOCATION **)v287;
                  if ( v287 )
                  {
                    if ( !a3 || (a2[7].Count & 0x10000) != 0 )
                    {
                      v179 = *(void **)((char *)v293 + p_ExistingHeapData);
                    }
                    else
                    {
                      v179 = v295[m];
                    }
                    memmove((void *)v287[-1].ExistingHeapData.Size, v179, (unsigned int)v282);
                    v287 = *v178;
                    v313 = v287;
                  }
                  v132 = v301;
                  v149 = (unsigned int *)*((_QWORD *)v288 + 8);
                  v288 = v149;
                }
                LODWORD(v42) = v274;
LABEL_361:
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v305);
                if ( (int)v42 < 0 )
                {
                  goto LABEL_201;
                }
                v123 = v292;
                goto LABEL_363;
              }
              LODWORD(v42) = CheckNoKmdAccessPrivateData(
                               a2[3].Count,
                               *(_DWORD **)(*((_QWORD *)v43 + 7) + 104LL),
                               0xFF000004);
              v274 = v42;
              if ( (int)v42 < 0 )
              {
                goto LABEL_201;
              }
            }
            v104 = a3;
            goto LABEL_252;
          }
        }
        else
        {
          if ( !v43 )
          {
            goto LABEL_167;
          }
          v77 = *((_QWORD *)v43 + 7);
          if ( !v77 || (*(_BYTE *)(v77 + 12) & 0x60) != 0x60 )
          {
            goto LABEL_167;
          }
        }
        *((_DWORD *)v43 + 1) |= 8u;
        goto LABEL_167;
      }
      v280 = 0;
    }
    v75 = v297;
    v277 = v297;
    goto LABEL_152;
  }
  WdLogSingleEntry3(2LL, (__int64)v19, (__int64)v310, -1073741811LL);
  WdLogGlobalForLineNumber = 5303;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Device 0x%I64x: Driver asked to create a shared resource, but resource 0x%p already exists, and is non-shared, returning 0x%I64x",
    (__int64)v19,
    (__int64)v43,
    -1073741811LL,
    0LL,
    0LL);
LABEL_103:
  LODWORD(v42) = -1073741811;
LABEL_104:
  v274 = -1073741811;
LABEL_105:
  v63 = 0LL;
LABEL_423:
  v201 = v275;
  DXGAUTOMUTEX::ReleaseIfAcquired((DXGAUTOMUTEX *)v319);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v321);
  if ( (int)v42 < 0 )
  {
    if ( v63 )
    {
      v224 = 0;
      LODWORD(v282) = 0;
      k = v63;
      if ( HIDWORD(a2[5].Ptr) )
      {
        v225 = v63;
        do
        {
          v226 = *((_QWORD *)v225 + 6);
          if ( *(_QWORD *)(v226 + 8) && !a4 )
          {
            if ( (v227 = *(_DWORD *)(v226 + 4), (v227 & 1) != 0) && !*((_DWORD *)v19 + 116) || (v227 & 2) != 0 )
            {
              if ( (v227 & 0x10) != 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 6490;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"!pAllocation->m_pAllocation->m_Invalidated",
                  6490LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              VIDMM_EXPORT::VidMmInvalidateAllocation(
                *(VIDMM_EXPORT **)(*((_QWORD *)v19 + 2) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)v19 + 2) + 768LL),
                *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(*((_QWORD *)v225 + 6) + 8LL));
              *(_DWORD *)(*((_QWORD *)v225 + 6) + 4LL) |= 0x10u;
              v224 = (unsigned int)v282;
            }
          }
          LODWORD(v282) = ++v224;
          v225 = (struct DXGALLOCATION *)*((_QWORD *)v225 + 8);
          k = v225;
        }
        while ( v224 < HIDWORD(a2[5].Ptr) );
        v43 = v278;
        LODWORD(v42) = v274;
        v201 = v275;
      }
    }
    if ( v276[0] )
    {
      DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v303, 0LL);
      DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v310, &v303);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v303);
      DXGDEVICE::RemoveResourceFromDeviceList((struct _KTHREAD **)v19, v43);
    }
    else
    {
      if ( !v63 )
      {
        goto LABEL_516;
      }
      if ( v284 )
      {
        DXGDEVICE::RemoveAllocationsWithoutDestroy((struct _KTHREAD **)v19, v43, v63, HIDWORD(a2[5].Ptr));
      }
      if ( !v43 || *((_QWORD *)v43 + 7) )
      {
        v228 = v63;
        do
        {
          v229 = v228;
          p_ExistingHeapData = (__int64)v228;
          v289 = *((_QWORD *)v228 + 8);
          k = (struct DXGALLOCATION *)v289;
          *((_QWORD *)v228 + 7) = 0LL;
          *((_QWORD *)v228 + 8) = 0LL;
          if ( v43 )
          {
            v230 = *((_QWORD *)v43 + 7);
            if ( v230 )
            {
              if ( *(_QWORD *)(*((_QWORD *)v228 + 6) + 48LL) )
              {
                DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v230 + 32));
                --*(_DWORD *)(*((_QWORD *)v43 + 7) + 132LL);
                v231 = p_ExistingHeapData;
                v232 = *(_QWORD *)(p_ExistingHeapData + 48) + 48LL;
                v233 = *(_QWORD *)v232;
                v234 = *(_QWORD **)(*(_QWORD *)(p_ExistingHeapData + 48) + 56LL);
                if ( *(_QWORD *)(*(_QWORD *)v232 + 8LL) != v232 || *v234 != v232 )
                {
                  __fastfail(3u);
                }
                *v234 = v233;
                *(_QWORD *)(v233 + 8) = v234;
                *(_QWORD *)(*(_QWORD *)(v231 + 48) + 48LL) = 0LL;
                v235 = *((_QWORD *)v43 + 7);
                *(_QWORD *)(v235 + 40) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v235 + 32), 0);
                KeLeaveCriticalRegion();
                v229 = (struct DXGALLOCATION *)p_ExistingHeapData;
              }
            }
          }
          DXGDEVICE::DestroyAllocations(v19, 0LL, 0, v229, 0LL, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
          v228 = (struct DXGALLOCATION *)v289;
        }
        while ( v289 );
      }
      if ( !v43 )
      {
        goto LABEL_516;
      }
      v236 = *((_QWORD *)v43 + 7);
      if ( !v236 )
      {
        DXGDEVICE::DestroyAllocations(v19, v43, 0, v63, 0LL, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
        goto LABEL_516;
      }
      v237 = 0;
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v236 + 32));
      v238 = *((_DWORD *)v43 + 1);
      if ( (v238 & 0x10) == 0 )
      {
        *((_DWORD *)v43 + 1) = v238 | 0x10;
        v237 = 1;
      }
      v239 = *((_QWORD *)v43 + 7);
      *(_QWORD *)(v239 + 40) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v239 + 32), 0);
      KeLeaveCriticalRegion();
      if ( !v237 )
      {
        goto LABEL_516;
      }
      DXGDEVICE::RemoveResourceFromDeviceList((struct _KTHREAD **)v19, v43);
      DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
        (DXGHANDLETABLELOCKEXCLUSIVE *)v323,
        (struct _KTHREAD **)Current);
      DXGPROCESS::GetResourceUnsafe((__int64)Current, (DXGRESOURCEREFERENCE *)v299, *((_DWORD *)v43 + 4));
      if ( v299[0] )
      {
        v240 = v299[0][2].Count;
        v241 = (v240 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v241 < *((_DWORD *)Current + 74) )
        {
          v242 = *((_QWORD *)Current + 35);
          v243 = *(_DWORD *)(v242 + 16 * v241 + 8);
          if ( ((v240 >> 25) & 0x60) == (*(_BYTE *)(v242 + 16 * v241 + 8) & 0x60)
            && (v243 & 0x2000) == 0
            && (v243 & 0x1F) != 0 )
          {
            *(_DWORD *)(v242 + 16 * (((unsigned __int64)v240 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
          }
        }
        DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v303, 0LL);
        DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v310, &v303);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v303);
      }
      else
      {
        v237 = 0;
      }
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(v299);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v323);
      if ( !v237 )
      {
        goto LABEL_516;
      }
    }
    DXGDEVICE::DestroyResource(
      (ADAPTER_RENDER **)v19,
      (struct DXGALLOCATION **)v43,
      0LL,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
LABEL_516:
    if ( (unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v280 )
      {
        for ( n = 0; n < HIDWORD(a2[5].Ptr); ++n )
        {
          v314[n] = 0LL;
        }
      }
    }
    goto LABEL_520;
  }
  if ( !v63 )
  {
    goto LABEL_469;
  }
  if ( !(unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v286 = 0;
    k = v63;
    if ( !HIDWORD(a2[5].Ptr) )
    {
      goto LABEL_469;
    }
    v213 = v303;
    v214 = Current;
    do
    {
      v215 = (struct _D3DKMT_CREATESTANDARDALLOCATION *)v213[5].Count;
      v287 = v215;
      LODWORD(v282) = *((_DWORD *)v63 + 4);
      if ( (*((_DWORD *)v214 + 102) & 0x100) != 0 )
      {
        p_ExistingHeapData = (__int64)&v215[10].ExistingHeapData;
        DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)&v215[10].ExistingHeapData);
        v216 = ((unsigned int)v282 >> 6) & 0xFFFFFF;
        v217 = v287;
        if ( (unsigned int)v216 < LODWORD(v287[12].ExistingHeapData.Size) )
        {
          v218 = *(_QWORD *)&v287[11].Flags.0;
          if ( (((unsigned int)v282 >> 25) & 0x60) == (*(_BYTE *)(v218 + 16 * v216 + 8) & 0x60)
            && (*(_DWORD *)(v218 + 16 * v216 + 8) & 0x1F) != 0 )
          {
            v219 = 16 * (((unsigned __int64)(unsigned int)v282 >> 6) & 0xFFFFFF);
            v289 = v219;
            if ( (*(_DWORD *)(v218 + v219 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v217 = v287;
              v219 = v289;
            }
            *(_DWORD *)(*(_QWORD *)&v217[11].Flags.0 + v219 + 8) &= ~0x2000u;
          }
        }
        p_Size = (unsigned __int64 *)p_ExistingHeapData;
      }
      else
      {
        DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)&v215[10].ExistingHeapData);
        v221 = (unsigned int)v282;
        v222 = ((unsigned int)v282 >> 6) & 0xFFFFFF;
        LODWORD(v282) = v222;
        v217 = v287;
        if ( v222 < LODWORD(v287[12].ExistingHeapData.Size) )
        {
          v289 = *(_QWORD *)&v287[11].Flags.0;
          if ( ((v221 >> 25) & 0x60) == (*(_BYTE *)(v289 + 16LL * v222 + 8) & 0x60)
            && (*(_DWORD *)(v289 + 16LL * v222 + 8) & 0x1F) != 0 )
          {
            v223 = (struct _DXGK_ALLOCATIONINFO *)(16 * (((unsigned __int64)v221 >> 6) & 0xFFFFFF));
            p_ExistingHeapData = (__int64)v223;
            if ( (*(UINT *)((_BYTE *)&v223->PrivateDriverDataSize + v289) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v217 = v287;
              v223 = (struct _DXGK_ALLOCATIONINFO *)p_ExistingHeapData;
              v222 = (unsigned int)v282;
            }
            *(UINT *)((char *)&v223->PrivateDriverDataSize + *(_QWORD *)&v217[11].Flags.0) &= ~0x2000u;
          }
          if ( v222 < LODWORD(v217[12].ExistingHeapData.Size) )
          {
            *(_DWORD *)(*(_QWORD *)&v217[11].Flags.0 + 16LL * v222 + 8) &= ~0x4000u;
          }
        }
        p_Size = &v217[10].ExistingHeapData.Size;
      }
      *(_QWORD *)&v217[10].Flags.0 = 0LL;
      ExReleasePushLockExclusiveEx(p_Size, 0);
      KeLeaveCriticalRegion();
      ++v286;
      v63 = (struct DXGALLOCATION *)*((_QWORD *)v63 + 8);
      k = v63;
    }
    while ( v286 < HIDWORD(a2[5].Ptr) );
    goto LABEL_468;
  }
  if ( !v280 )
  {
    v286 = 0;
    k = v63;
    if ( HIDWORD(a2[5].Ptr) )
    {
      v202 = v303;
      v203 = Current;
      do
      {
        v204 = (struct _D3DKMT_CREATESTANDARDALLOCATION *)v202[5].Count;
        v287 = v204;
        LODWORD(v282) = *((_DWORD *)v63 + 4);
        if ( (*((_DWORD *)v203 + 102) & 0x100) != 0 )
        {
          p_ExistingHeapData = (__int64)&v204[10].ExistingHeapData;
          DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)&v204[10].ExistingHeapData);
          v205 = ((unsigned int)v282 >> 6) & 0xFFFFFF;
          v206 = v287;
          if ( (unsigned int)v205 < LODWORD(v287[12].ExistingHeapData.Size) )
          {
            v207 = *(_QWORD *)&v287[11].Flags.0;
            if ( (((unsigned int)v282 >> 25) & 0x60) == (*(_BYTE *)(v207 + 16 * v205 + 8) & 0x60)
              && (*(_DWORD *)(v207 + 16 * v205 + 8) & 0x1F) != 0 )
            {
              v208 = 16 * (((unsigned __int64)(unsigned int)v282 >> 6) & 0xFFFFFF);
              v289 = v208;
              if ( (*(_DWORD *)(v207 + v208 + 8) & 0x2000) == 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 224;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                  224LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v206 = v287;
                v208 = v289;
              }
              *(_DWORD *)(*(_QWORD *)&v206[11].Flags.0 + v208 + 8) &= ~0x2000u;
            }
          }
          v209 = (unsigned __int64 *)p_ExistingHeapData;
        }
        else
        {
          DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)&v204[10].ExistingHeapData);
          v210 = (unsigned int)v282;
          v211 = ((unsigned int)v282 >> 6) & 0xFFFFFF;
          LODWORD(v282) = v211;
          v206 = v287;
          if ( v211 < LODWORD(v287[12].ExistingHeapData.Size) )
          {
            v289 = *(_QWORD *)&v287[11].Flags.0;
            if ( ((v210 >> 25) & 0x60) == (*(_BYTE *)(v289 + 16LL * v211 + 8) & 0x60)
              && (*(_DWORD *)(v289 + 16LL * v211 + 8) & 0x1F) != 0 )
            {
              v212 = (struct _DXGK_ALLOCATIONINFO *)(16 * (((unsigned __int64)v210 >> 6) & 0xFFFFFF));
              p_ExistingHeapData = (__int64)v212;
              if ( (*(UINT *)((_BYTE *)&v212->PrivateDriverDataSize + v289) & 0x2000) == 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 224;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                  224LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v206 = v287;
                v212 = (struct _DXGK_ALLOCATIONINFO *)p_ExistingHeapData;
                v211 = (unsigned int)v282;
              }
              *(UINT *)((char *)&v212->PrivateDriverDataSize + *(_QWORD *)&v206[11].Flags.0) &= ~0x2000u;
            }
            if ( v211 < LODWORD(v206[12].ExistingHeapData.Size) )
            {
              *(_DWORD *)(*(_QWORD *)&v206[11].Flags.0 + 16LL * v211 + 8) &= ~0x4000u;
            }
          }
          v209 = &v206[10].ExistingHeapData.Size;
        }
        *(_QWORD *)&v206[10].Flags.0 = 0LL;
        ExReleasePushLockExclusiveEx(v209, 0);
        KeLeaveCriticalRegion();
        ++v286;
        v63 = (struct DXGALLOCATION *)*((_QWORD *)v63 + 8);
        k = v63;
      }
      while ( v286 < HIDWORD(a2[5].Ptr) );
LABEL_468:
      v201 = v275;
      v43 = v278;
      v19 = (DXGDEVICE *)v300;
    }
  }
LABEL_469:
  if ( v276[0] )
  {
    DXGPROCESS::CommitResourceHandleSafe(*((DXGPROCESS **)v19 + 5), v43);
  }
LABEL_520:
  v245 = 0;
  for ( ii = v293; v245 < HIDWORD(a2[5].Ptr); ++v245 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(ii[v245]);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v308);
  if ( HIDWORD(a2[5].Ptr) > 5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v201);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v294);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v306);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(ii);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v295);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v321);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v319);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v310);
  if ( Entry )
  {
    ExFreeToPagedLookasideList(v317 + 13, Entry);
  }
  return (unsigned int)v42;
}
