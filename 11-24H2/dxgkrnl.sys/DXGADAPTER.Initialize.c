/*
 * XREFs of ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireAdapterOrdinal@DXGGLOBAL@@QEAAKE@Z
 *     ?AcquireSessionAdapterOrdinal@DXGSESSIONDATA@@QEAAKXZ
 *     ?CallDriverQueryInterface@DXGADAPTER@@QEAAJPEBU_GUID@@GGPEAX1@Z
 *     ?CheckMcdmDdiOverall@DXGADAPTER@@AEAAJXZ
 *     ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?CreateFrameBufferSaveAreaSection@DXGADAPTER@@QEAAJI_K@Z
 *     ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?GetCabcOptionFromRegistry@@YAJPEAK@Z
 *     ?GetDriverCapsSizeFromDdiVersion@@YAII@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPhysicalAdapterCapsSizeFromDdiVersion@@YAII@Z
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GpuVaIoMmuEnabled@DXGGLOBAL@@QEAAEXZ
 *     ?Initialize@MOCKDRIVERSTATE@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 *     ?InitializeDriverWorkarounds@DXGADAPTER@@AEAAXXZ
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?InitializeVSyncPhaseState@DXGADAPTER@@AEAAJXZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 *     ?QueryFeatureEnablement@DXGADAPTER@@AEAAXXZ
 *     ?ReadConfig@DXGADAPTER@@AEAAXPEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?SetModeBehavior@DXGADAPTER@@AEAAXEE@Z
 *     ?SetWarpAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiFdoSetFeatureDatabaseDxgAdapter
 *     DpiGetAdapterInfo
 *     DpiGetSysMmAdapterFromDevice
 *     DpiReadPnpRegistryValue
 *     DxgkConvertWddmVersionToD3DKMTDriverVersion
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGADAPTER::Initialize(DXGADAPTER *this, PDEVICE_OBJECT DeviceObject, struct _DXGK_ADAPTER_CAPS *a3)
{
  struct _DXGK_ADAPTER_CAPS *v3; // r12
  _ERESOURCE *v6; // rax
  __int64 result; // rax
  NTSTATUS v8; // eax
  NTSTATUS LocallyUniqueId; // ebx
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  __int64 v11; // rax
  const wchar_t *v12; // r9
  __int64 v13; // rdx
  _ERESOURCE *v14; // rax
  NTSTATUS v15; // eax
  int v16; // eax
  __int64 v17; // r15
  int AdapterInfo; // eax
  struct _LUID *v19; // rdx
  int (__fastcall *v20)(_QWORD, __int128 *); // rax
  char v21; // bl
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  int v23; // eax
  __int64 v24; // rax
  const wchar_t *v25; // r9
  int v26; // eax
  const struct _GUID *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // eax
  const wchar_t *v31; // r9
  NTSTATUS v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r14
  __int64 v37; // rax
  unsigned int v38; // r13d
  __int64 v39; // rax
  const wchar_t *v40; // r9
  __int64 v41; // r8
  int v42; // eax
  int v43; // ecx
  __int64 v44; // rax
  int v45; // ecx
  int v46; // eax
  int v47; // ecx
  __int64 v48; // rcx
  int PnpRegistryValue; // eax
  int v50; // ecx
  char v51; // al
  int v52; // eax
  unsigned int v53; // ebx
  SIZE_T v54; // rax
  PVOID v55; // rax
  __int64 v56; // r8
  char v57; // r15
  unsigned int v58; // edx
  unsigned int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // r8
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  DXGGLOBAL *Global; // rax
  __int64 v67; // rcx
  unsigned int v68; // edx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rdi
  __int64 v74; // rbx
  __int64 v75; // rax
  unsigned int i; // edx
  int v77; // eax
  __int64 RenderCore; // rdi
  unsigned int v79; // edx
  const wchar_t *v80; // r9
  __int64 v81; // r15
  __int64 v82; // r13
  __int64 v83; // r12
  int v84; // ecx
  int v85; // edi
  int v86; // ebx
  int v87; // ecx
  int v88; // eax
  char v89; // al
  int v90; // eax
  __int64 v91; // rax
  int v92; // eax
  int v93; // eax
  int v94; // ecx
  char v95; // cl
  char v96; // dl
  char v97; // al
  char v98; // r9
  char v99; // dl
  char v100; // cl
  int v101; // r8d
  unsigned __int8 v102; // r8
  char v103; // r10
  __int64 v104; // rax
  unsigned __int8 v105; // al
  bool v106; // cl
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  unsigned int v110; // eax
  int v111; // ecx
  __int64 v112; // rax
  struct DXGGLOBAL *v113; // rax
  struct DXGGLOBAL *v114; // rax
  struct DXGGLOBAL *v115; // rax
  char v116; // r9
  char v117; // r8
  unsigned int v118; // ecx
  unsigned int v119; // edx
  __int64 v120; // rax
  __int64 v121; // rax
  unsigned int v122; // ebx
  DXGGLOBAL *v123; // rax
  int v124; // eax
  __int64 v125; // r8
  int v126; // ecx
  __int64 v127; // rax
  __int64 v128; // rdx
  __int64 v129; // rcx
  int v130; // eax
  char v131; // cl
  __int64 v132; // r8
  int v133; // eax
  __int64 v134; // rax
  char *v135; // rbx
  int DisplayCore; // eax
  bool v137; // zf
  char v138; // cl
  char v139; // dl
  int v140; // eax
  char v141; // dl
  __int64 v142; // rdx
  DXGADAPTER *v143; // rcx
  int v144; // eax
  __int64 v145; // rax
  bool IsBddFallbackDriver; // cf
  __int64 v147; // rdx
  __int64 v148; // r8
  int v149; // eax
  DXGGLOBAL *v150; // rax
  int v151; // eax
  _OWORD *v152; // rax
  int v153; // eax
  __int64 v154; // r14
  __int64 v155; // rbx
  struct DXGGLOBAL *v156; // rax
  int v157; // eax
  struct DXGGLOBAL *v158; // rax
  int v159; // edx
  struct DXGGLOBAL *v160; // r14
  DXGGLOBAL *v161; // rcx
  unsigned int v162; // ebx
  struct DXGGLOBAL *v163; // rax
  struct DXGGLOBAL *v164; // rax
  __int64 ExplicitScope; // [rsp+20h] [rbp-E0h]
  __int64 MatchingChangeStamp; // [rsp+28h] [rbp-D8h]
  __int64 MatchingChangeStampa; // [rsp+28h] [rbp-D8h]
  __int64 CheckStamp; // [rsp+30h] [rbp-D0h]
  unsigned int v169; // [rsp+50h] [rbp-B0h] BYREF
  bool IsAdapterSessionized; // [rsp+54h] [rbp-ACh]
  unsigned int v171; // [rsp+58h] [rbp-A8h] BYREF
  int v172; // [rsp+5Ch] [rbp-A4h] BYREF
  int v173; // [rsp+60h] [rbp-A0h] BYREF
  int v174; // [rsp+64h] [rbp-9Ch] BYREF
  int v175; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v176; // [rsp+6Ch] [rbp-94h]
  __int64 v177; // [rsp+70h] [rbp-90h] BYREF
  struct _DXGK_ADAPTER_CAPS *Buffer; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v179; // [rsp+80h] [rbp-80h]
  __int64 v180; // [rsp+88h] [rbp-78h] BYREF
  _DXGKARG_QUERYADAPTERINFO v181; // [rsp+90h] [rbp-70h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v182; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v183[16]; // [rsp+F0h] [rbp-10h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v184; // [rsp+100h] [rbp+0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v185; // [rsp+130h] [rbp+30h] BYREF
  __int128 v186; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v187[2]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a3;
  Buffer = a3;
  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6975;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KeGetCurrentIrql() == PASSIVE_LEVEL",
      6975LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 50) )
  {
    return 3221225485LL;
  }
  v6 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 21) = v6;
  if ( !v6 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 6993;
    return 3221225495LL;
  }
  v8 = ExInitializeResourceLite(v6);
  LocallyUniqueId = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v8);
    WdLogGlobalForLineNumber = 7004;
    return (unsigned int)LocallyUniqueId;
  }
  *((_QWORD *)this + 27) = DeviceObject;
  *((_QWORD *)this + 28) = DpiGetSysMmAdapterFromDevice((__int64)DeviceObject);
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 29) = DeviceAttachmentBaseRef;
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)((char *)this + 4804));
  if ( LocallyUniqueId < 0 )
  {
    WdLogSingleEntry0(6LL);
    v11 = 7025LL;
    v12 = L"ZwAllocateLocallyUniqueId failed";
LABEL_12:
    v13 = 262145LL;
LABEL_13:
    WdLogGlobalForLineNumber = v11;
    DxgkLogInternalTriageEvent(0LL, v13, 0xFFFFFFFFLL, v12, v11, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)LocallyUniqueId;
  }
  v14 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 35) = v14;
  if ( !v14 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 7038;
    return 3221225495LL;
  }
  v15 = ExInitializeResourceLite(v14);
  LocallyUniqueId = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v15);
    WdLogGlobalForLineNumber = 7049;
    return (unsigned int)LocallyUniqueId;
  }
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  v177 = 0LL;
  *((_QWORD *)this + 5) = -1LL;
  if ( *((_BYTE *)DeviceObject->DeviceExtension + 481) )
  {
    v16 = DXGADAPTER::InitializeParavirtualizedAdapter(this, (struct DRIVER_WORKAROUNDS *)&v177);
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2LL, v16);
      WdLogGlobalForLineNumber = 7072;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"InitializeParavirtualizedAdapter failed: 0x%I64x",
        v17,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v17;
    }
  }
  else
  {
    *((_BYTE *)this + 1833) = 0;
    AdapterInfo = DpiGetAdapterInfo(
                    (__int64)DeviceObject,
                    (char *)this + 1792,
                    (char *)this + 288,
                    (_OWORD *)this + 146);
    LocallyUniqueId = AdapterInfo;
    if ( AdapterInfo < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, AdapterInfo);
      WdLogGlobalForLineNumber = 7089;
      return (unsigned int)LocallyUniqueId;
    }
  }
  DpiFdoSetFeatureDatabaseDxgAdapter(*((_QWORD *)this + 27), this);
  *(_QWORD *)v187 = 0LL;
  v20 = (int (__fastcall *)(_QWORD, __int128 *))*((_QWORD *)this + 302);
  v186 = 0LL;
  if ( v20 && v20(*((_QWORD *)this + 293), &v186) >= 0 )
  {
    *(_QWORD *)((char *)this + 4876) = *((_QWORD *)&v186 + 1);
    *((_DWORD *)this + 1221) = v187[0];
  }
  IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(this, v19, v187, 0LL);
  v21 = IsAdapterSessionized;
  if ( IsAdapterSessionized )
  {
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                       *(DXGSESSIONMGR **)(*((_QWORD *)this + 2) + 976LL),
                                       v187[0]);
    if ( !SessionDataForSpecifiedSession
      || (v23 = DXGSESSIONDATA::AcquireSessionAdapterOrdinal(SessionDataForSpecifiedSession),
          *((_DWORD *)this + 61) = v23,
          v23 == -1) )
    {
      WdLogSingleEntry2(2LL, v187[0], -1073741801LL);
      v24 = v187[0];
      v25 = L"Exceeded the maximum number of sessionized adapter in session 0x%I64x, returning 0x%I64x.";
      MatchingChangeStamp = -1073741801LL;
      WdLogGlobalForLineNumber = 7122;
LABEL_31:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v25, v24, MatchingChangeStamp, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
  }
  v26 = DXGGLOBAL::AcquireAdapterOrdinal(*((RTL_BITMAP **)this + 2), v21);
  *((_DWORD *)this + 60) = v26;
  if ( v26 == -1 )
  {
    return 3221225495LL;
  }
  if ( (*((_DWORD *)this + 111) & 0x200) != 0 )
  {
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) = 1;
  }
  v30 = *((_DWORD *)this + 111);
  if ( (v30 & 8) != 0 && (v30 & 0x10) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7146;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!(IsSoftGPU() && IsWarpAdapter())",
      7146LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_QWORD *)this + 57) )
  {
    WdLogSingleEntry0(2LL);
    v31 = L"Miniport did not provide required DDIs";
    MatchingChangeStampa = 0LL;
    ExplicitScope = 7153LL;
    WdLogGlobalForLineNumber = 7153;
LABEL_40:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, ExplicitScope, MatchingChangeStampa, 0LL, 0LL, 0LL);
    return 3221225561LL;
  }
  if ( !*((_QWORD *)this + 74) )
  {
    *((_QWORD *)this + 74) = DXGADAPTER::DefaultDdiEscape;
  }
  if ( !*((_QWORD *)this + 135) )
  {
    *((_QWORD *)this + 135) = W32kStub_GreSfmOpenTokenEvent;
  }
  v32 = DXGADAPTER::CallDriverQueryInterface((PDEVICE_OBJECT *)this, v27, v28, v29, (char *)this + 2144);
  v36 = v32;
  if ( v32 >= 0 )
  {
    if ( *((_WORD *)this + 1073) >= 4u )
    {
      goto LABEL_49;
    }
  }
  else
  {
    v37 = WdLogNewEntry5_WdTrace(v34, v33);
    *(_QWORD *)(v37 + 24) = this;
    *(_QWORD *)(v37 + 32) = v36;
    WdLogGlobalForLineNumber = 7184;
  }
  memset((char *)this + 2144, 0, 0xB8uLL);
LABEL_49:
  v38 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 28LL);
  v179 = v38;
  *((_DWORD *)this + 582) = v38;
  if ( v38 < 0x7000 )
  {
    if ( v38 < 0x6002 )
    {
      goto LABEL_58;
    }
  }
  else
  {
    if ( !*((_DWORD *)this + 476) )
    {
      goto LABEL_58;
    }
    if ( *((_DWORD *)this + 477) )
    {
      v35 = 0LL;
LABEL_57:
      DXGADAPTER::SetModeBehavior(this, v33, v35);
      goto LABEL_58;
    }
  }
  if ( *((_DWORD *)this + 476) && *((_DWORD *)this + 477) )
  {
    LOBYTE(v35) = 1;
    goto LABEL_57;
  }
LABEL_58:
  if ( v38 - 20480 <= 5 )
  {
    WdLogSingleEntry0(2LL);
    v39 = 7228LL;
    v40 = L"Cannot load an M1 threshold driver on later builds.";
LABEL_60:
    WdLogGlobalForLineNumber = v39;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v40, v39, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  *(_QWORD *)&v181.InputDataSize = 0LL;
  v181.pOutputData = (char *)this + 2448;
  *(_QWORD *)&v181.Type = 1LL;
  *(_QWORD *)&v181.Flags.0 = 0LL;
  HIDWORD(v181.hKmdProcessHandle) = 0;
  v181.pInputData = 0LL;
  v181.OutputDataSize = GetDriverCapsSizeFromDdiVersion(v38);
  if ( !v181.OutputDataSize )
  {
    return 3221225485LL;
  }
  v42 = DXGADAPTER::DdiQueryAdapterInfo(this, &v181, v41);
  v17 = v42;
  if ( v42 < 0 )
  {
    WdLogSingleEntry1(2LL, v42);
    WdLogGlobalForLineNumber = 7251;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport failed DdiQueryAdapterInfo(DXGKQAITYPE_DRIVERCAPS) with status 0x%I64x",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v17;
  }
  v43 = *((_DWORD *)this + 696);
  if ( v43 > 9472 )
  {
    if ( *((_DWORD *)DeviceObject->DeviceExtension + 687) <= 0xA00Bu )
    {
      WdLogSingleEntry1(2LL, *((int *)this + 696));
      v44 = *((int *)this + 696);
      WdLogGlobalForLineNumber = 7257;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Miniport returned incorrect WDDMVersion: 0x%I64x",
        v44,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    goto LABEL_69;
  }
  if ( v43 >= 4864 )
  {
LABEL_69:
    v45 = DxgkConvertWddmVersionToD3DKMTDriverVersion(v43);
    *((_DWORD *)this + 763) = v45;
    goto LABEL_78;
  }
  if ( *((_QWORD *)this + 104) )
  {
    v45 = 1300;
  }
  else if ( v43 == 4608 )
  {
    v45 = 1200;
  }
  else if ( !*((_QWORD *)this + 100) || (v45 = 1105, (*((_DWORD *)this + 625) & 4) == 0) )
  {
    v45 = 1000;
  }
  *((_DWORD *)this + 763) = v45;
LABEL_78:
  v46 = *((_DWORD *)this + 756);
  if ( v45 >= 2600 )
  {
    v47 = *((_DWORD *)this + 111);
    if ( (v46 & 8) != 0 )
    {
      *((_DWORD *)this + 111) = v47 | 0x80000;
    }
    else if ( (v47 & 0x80000) != 0 && v38 >= 0x11002 )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"MiscCaps.ComputeOnly is not set, but the device belongs to the ComputeAccelerator class";
      v39 = 7311LL;
      goto LABEL_60;
    }
  }
  else
  {
    v46 &= ~8u;
    *((_DWORD *)this + 756) = v46;
  }
  if ( *((_BYTE *)this + 1832) && (v46 & 0xC) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7318;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UMD name is missing and device is not compute only",
      7318LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225524LL;
  }
  v48 = *((_QWORD *)this + 27);
  v172 = 0;
  PnpRegistryValue = DpiReadPnpRegistryValue(v48, L"ACGSupported", (char *)&v172, 4u, 2);
  v50 = v172;
  if ( PnpRegistryValue < 0 )
  {
    v50 = 0;
  }
  v172 = v50;
  if ( v50 || (v51 = 0, *((int *)this + 763) >= 2200) )
  {
    v51 = 1;
  }
  *((_BYTE *)this + 212) = v51;
  if ( *((_BYTE *)this + 209) )
  {
    *((_BYTE *)v3 + 1) &= ~1u;
    *(_BYTE *)v3 &= 0x7Bu;
    *((_DWORD *)this + 756) &= 0xFFFFFFEB;
    *((_DWORD *)this + 629) &= 0xFFFFD2FF;
    *((_BYTE *)this + 2988) = 0;
    *((_BYTE *)this + 3016) = 1;
    *((_BYTE *)this + 2990) = 1;
    if ( *((_BYTE *)this + 210) )
    {
      *((_DWORD *)this + 625) &= ~0x100000u;
    }
  }
  else if ( v38 >= 0x5023 )
  {
    if ( g_bCreateParavirtualizedGpu )
    {
      v52 = *((_DWORD *)this + 111);
      if ( (v52 & 4) == 0 && (v52 & 0x10) == 0 && !*(_BYTE *)(*((_QWORD *)DeviceObject->DeviceExtension + 5) + 133LL) )
      {
        *((_DWORD *)this + 629) |= 0x400u;
      }
    }
  }
  v176 = *((_DWORD *)this + 74);
  v53 = v176;
  v54 = 344LL * v176;
  if ( !is_mul_ok(v176, 0x158uLL) )
  {
    v54 = -1LL;
  }
  v55 = operator new[](v54, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 380) = v55;
  v56 = (__int64)v55;
  if ( !v55 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 7377;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGK_PHYSICALADAPTERINFO",
      7377LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v57 = 0;
  if ( *((int *)this + 696) < 0x2000 || v38 < 0x5005 )
  {
    goto LABEL_153;
  }
  *((_DWORD *)this + 762) = 0;
  v58 = 0;
  v169 = 0;
  v59 = 0;
  v60 = 0;
  while ( v58 < v53 )
  {
    *(_QWORD *)&v182.Type = 15LL;
    v182.pInputData = &v169;
    *(_QWORD *)&v182.InputDataSize = 4LL;
    *(_QWORD *)&v182.Flags.0 = 0LL;
    v182.pOutputData = (void *)(v56 + 344LL * v59);
    HIDWORD(v182.hKmdProcessHandle) = 0;
    v182.OutputDataSize = GetPhysicalAdapterCapsSizeFromDdiVersion(v38);
    v62 = DXGADAPTER::DdiQueryAdapterInfo(this, &v182, v61);
    if ( v62 < 0 )
    {
      WdLogSingleEntry1(4LL, v62);
      WdLogGlobalForLineNumber = 7404;
      v57 = 1;
      goto LABEL_134;
    }
    if ( v38 >= 0xC003 )
    {
      v63 = *((_QWORD *)this + 380);
      v64 = 344LL * v169;
      if ( (*(_DWORD *)(v64 + v63 + 16) & 0x20) != 0 )
      {
        v65 = *(unsigned int *)(v64 + v63 + 24);
        if ( (unsigned int)v65 >= *(unsigned __int16 *)(v64 + v63) )
        {
          WdLogSingleEntry3(2LL, (__int64)this, v65, *(unsigned __int16 *)(v64 + v63));
          v75 = *((_QWORD *)this + 380);
          WdLogGlobalForLineNumber = 7422;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Adapter 0x%I64x: VirtualCopyEngineSupported but node index is invalid (VirtualCopyIndex:%u, NumExecutionNodes:%u)",
            (__int64)this,
            *(unsigned int *)(344LL * v169 + v75 + 24),
            *(unsigned __int16 *)(344LL * v169 + v75),
            0LL,
            0LL);
          return 3221225485LL;
        }
        if ( (*((_DWORD *)this + 629) & 0x2000) == 0 )
        {
          WdLogSingleEntry1(2LL, (__int64)this);
          WdLogGlobalForLineNumber = 7429;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Adapter 0x%I64x: IoMmuSecureModeRequired must be set for a device exposing a virtual copy engine",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    if ( DXGGLOBAL::GpuVaIoMmuEnabled(Global) )
    {
      v67 = *((_QWORD *)this + 27);
      v173 = 0;
      v174 = 0;
      if ( (int)DpiReadPnpRegistryValue(v67, L"DxgkGpuVaIommuRequired", (char *)&v173, 4u, 2) >= 0 )
      {
        *(_DWORD *)(344LL * v169 + *((_QWORD *)this + 380) + 16) = (v173 != 0 ? 0x40 : 0) | *(_DWORD *)(344LL * v169 + *((_QWORD *)this + 380) + 16) & 0xFFFFFFBF;
      }
      if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)this + 27), L"DxgkGpuVaIommuGlobalSupported", (char *)&v174, 4u, 2) >= 0 )
      {
        *(_DWORD *)(344LL * v169 + *((_QWORD *)this + 380) + 16) = (v174 != 0 ? 0x80 : 0) | *(_DWORD *)(344LL * v169 + *((_QWORD *)this + 380) + 16) & 0xFFFFFF7F;
      }
    }
    v68 = v169;
    v69 = *((_QWORD *)this + 380);
    v70 = 344LL * v169;
    if ( (*(_DWORD *)(v70 + v69 + 16) & 2) != 0 )
    {
      *(_BYTE *)(v70 + v69 + 49) = 1;
      v68 = v169;
    }
    v71 = *((_QWORD *)this + 380);
    v72 = 344LL * v68;
    if ( (*(_DWORD *)(v72 + v71 + 16) & 0x40) != 0 )
    {
      if ( !DXGADAPTER::IsGpuVaIoMmuSupported(this) )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 7460;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x: GpuVaIommuRequired is set for a physical adapter, but not in IOMMU_CAPS",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      *(_BYTE *)(v72 + v71 + 49) = 1;
      *(_BYTE *)(344LL * v169 + *((_QWORD *)this + 380) + 48) = 1;
      v68 = v169;
    }
    v73 = *((_QWORD *)this + 380);
    v74 = 344LL * v68;
    if ( (*(_DWORD *)(v74 + v73 + 16) & 0x80u) != 0 )
    {
      if ( !DXGADAPTER::IsGpuVaIoMmuGlobalSupported(this) )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 7471;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x: GpuVaIommuGlobalRequired is set for a physical adapter, but not in IOMMU_CAPS",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      *(_BYTE *)(v74 + v73 + 49) = 1;
      *(_BYTE *)(344LL * v169 + *((_QWORD *)this + 380) + 48) = 1;
      v68 = v169;
    }
    v56 = *((_QWORD *)this + 380);
    v53 = v176;
    *((_DWORD *)this + 762) += *(unsigned __int16 *)(344LL * v68 + v56);
    v60 = *((_DWORD *)this + 762);
    v58 = v68 + 1;
    v169 = v58;
    v59 = v58;
  }
  if ( *((int *)this + 763) <= 2400 && v60 > 0x40 )
  {
    WdLogSingleEntry3(2LL, (__int64)this, 64LL, v60);
    CheckStamp = *((unsigned int *)this + 762);
    WdLogGlobalForLineNumber = 7489;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x: Exceeded maximum number of %I64d nodes on pre-WDDM 2.5 adapter. Total node count: %I64d",
      (__int64)this,
      64LL,
      CheckStamp,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)this + 628) & 1) == 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 7494;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x: SchedulingCaps.MultiEngineAware is not set by WDDMv2 driver",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
LABEL_134:
  if ( (*((_DWORD *)this + 629) & 0x800) != 0 )
  {
    v171 = 0;
    for ( i = 0; i < v53; v171 = i )
    {
      v180 = 0LL;
      v181.pInputData = &v171;
      v181.Type = DXGKQAITYPE_FRAMEBUFFERSAVESIZE;
      v181.pOutputData = &v180;
      v181.InputDataSize = 4;
      v181.OutputDataSize = 8;
      v77 = DXGADAPTER::DdiQueryAdapterInfo(this, &v181, v56);
      RenderCore = v77;
      if ( v77 < 0 )
      {
        WdLogSingleEntry1(2LL, v77);
        v80 = L"Failed to query frame buffer save area size. Status 0x%I64x";
        WdLogGlobalForLineNumber = 7513;
        goto LABEL_150;
      }
      if ( (v180 & 0xFFF) != 0 )
      {
        WdLogSingleEntry1(2LL, v180);
        WdLogGlobalForLineNumber = 7519;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Frame buffer reserve size must be a multiple of PAGE_SIZE. Size=%I64u",
          v180,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      *(_QWORD *)(344LL * v171 + *((_QWORD *)this + 380) + 56) = v180;
      v79 = v171;
      v56 = *(_QWORD *)(344LL * v171 + *((_QWORD *)this + 380) + 56);
      if ( v56 )
      {
        result = DXGADAPTER::CreateFrameBufferSaveAreaSection(this, v171, v56);
        if ( (int)result < 0 )
        {
          return result;
        }
        v79 = v171;
      }
      i = v79 + 1;
    }
  }
  if ( v57 )
  {
LABEL_153:
    if ( v53 )
    {
      v81 = 0LL;
      v82 = v53;
      do
      {
        v83 = *((_QWORD *)this + 380);
        *(_WORD *)(v81 + v83) = *((_WORD *)this + 1262);
        v84 = *(_DWORD *)(v81 + v83 + 16) ^ ((unsigned __int8)*(_DWORD *)(v81 + v83 + 16) ^ (unsigned __int8)(*((_DWORD *)this + 629) >> 7)) & 1;
        *(_DWORD *)(v81 + v83 + 16) = v84;
        v85 = v84 ^ (v84 ^ (*((_DWORD *)this + 629) >> 5)) & 2;
        *(_DWORD *)(v81 + v83 + 16) = v85;
        v86 = v85 ^ ((unsigned __int8)v85 ^ (DXGADAPTER::IsGpuVaIoMmuSupported(this) << 6)) & 0x40;
        *(_DWORD *)(v81 + v83 + 16) = v86;
        v87 = v86 ^ ((unsigned __int8)v86 ^ (unsigned __int8)(DXGADAPTER::IsGpuVaIoMmuGlobalSupported(this) << 7)) & 0x80;
        *(_DWORD *)(v81 + v83 + 16) = v87;
        *(_WORD *)(v81 + v83 + 2) = *((_WORD *)this + 1260);
        *(_QWORD *)(v81 + v83 + 8) = *((_QWORD *)this + 27);
        if ( (v87 & 0xC2) != 0 )
        {
          *(_WORD *)(v81 + v83 + 48) = 257;
        }
        v81 += 344LL;
        --v82;
      }
      while ( v82 );
      v38 = v179;
      v3 = Buffer;
    }
  }
  if ( *((int *)this + 763) >= 2400 )
  {
    if ( *((_DWORD *)this + 756) >= 0x200u )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Driver should not set MiscCaps.Reserved bits";
      v39 = 7573LL;
      goto LABEL_60;
    }
    *((_BYTE *)this + 3105) = *((_BYTE *)this + 3024) & 1;
  }
  v88 = *((_DWORD *)this + 756);
  if ( (v88 & 0x10) != 0 && !*((_QWORD *)this + 175) )
  {
    WdLogSingleEntry0(2LL);
    v40 = L"Driver sets IndependentVidPnVSyncControl cap but does not support DxgkDdiControlInterrupt3, returning failure";
    v39 = 7583LL;
    goto LABEL_60;
  }
  if ( *((_BYTE *)this + 3268) )
  {
    *((_DWORD *)this + 756) = v88 & 0xFFFFFFEF;
  }
  if ( v38 >= 0x3001 )
  {
    v90 = *((_DWORD *)this + 696);
    if ( v90 != 4096
      && v90 != 4608
      && v90 != 4864
      && v90 != 0x2000
      && v90 != 8448
      && v90 != 8704
      && v90 != 8960
      && v90 != 9216
      && v90 != 9472
      && v90 != 9728
      && v90 != 9984
      && v90 != 10240
      && v90 != 10496
      && v90 != 12288
      && v90 != 12544
      && v90 != 12800 )
    {
      WdLogSingleEntry1(2LL, *((int *)this + 696));
      v91 = *((int *)this + 696);
      v31 = L"Miniport returned unknown WDDM version 0x%I64x";
      MatchingChangeStampa = 0LL;
      WdLogGlobalForLineNumber = 7641;
LABEL_203:
      ExplicitScope = v91;
      goto LABEL_40;
    }
  }
  else
  {
    *((_DWORD *)this + 696) = 4096;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 920) || (v89 = 1, (*((_DWORD *)this + 111) & 8) != 0) )
  {
    v89 = 0;
  }
  *((_BYTE *)this + 3064) = v89;
  if ( v89 )
  {
    if ( *((int *)this + 696) < 4608
      && (*((_DWORD *)this + 744)
       || *((_DWORD *)this + 745)
       || *((_BYTE *)this + 2984)
       || *((_BYTE *)this + 2985)
       || *((_BYTE *)this + 2986)
       || (*((_DWORD *)this + 625) & 0x10000000) != 0
       || (*((_DWORD *)this + 628) & 0x14) != 0
       || *((_BYTE *)this + 2987)
       || *((_BYTE *)this + 2989)
       || *((_BYTE *)this + 2990)) )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Driver reports WDDM version less than 1.2 but implements some WDDM 1.2 features.";
      v39 = 7667LL;
      goto LABEL_60;
    }
    v92 = *((_DWORD *)this + 696);
    if ( v92 >= 4864 )
    {
      if ( v92 >= 0x2000 )
      {
        goto LABEL_213;
      }
    }
    else if ( (*((_DWORD *)this + 627) & 0x10) != 0
           || (*((_DWORD *)this + 629) & 0x10) != 0
           || *((_BYTE *)this + 2991)
           || *((_DWORD *)this + 748) )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Driver reports WDDM version less than 1.3 but implements some WDDM 1.3 features.";
      v39 = 7682LL;
      goto LABEL_60;
    }
    if ( *((_BYTE *)this + 2996) )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Pre-WDDM 2.0 driver should not set the HybridIntegrated cap.";
      v39 = 7710LL;
      goto LABEL_60;
    }
  }
LABEL_213:
  v93 = *((_DWORD *)this + 629);
  v94 = v93 & 0x8010;
  if ( (v93 & 0x10000) != 0 )
  {
    if ( v94 != 32784 )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Driver reports CrossAdapterResourceScanout but does not report lower tier support.";
      v39 = 7724LL;
      goto LABEL_60;
    }
  }
  else if ( v94 == 0x8000 )
  {
    WdLogSingleEntry0(2LL);
    v40 = L"Driver reports CrossAdapterResourceTexture but does not report lower tier support.";
    v39 = 7732LL;
    goto LABEL_60;
  }
  if ( v38 >= 0x4000 )
  {
    if ( v38 >= 0x5011 )
    {
      goto LABEL_224;
    }
  }
  else
  {
    v93 &= ~0x10u;
    *((_BYTE *)this + 2991) = 0;
    *((_DWORD *)this + 629) = v93;
  }
  if ( (*((_DWORD *)this + 111) & 1) != 0 && (*((_DWORD *)this + 111) & 0x1000) != 0 && (v93 & 0x10) != 0 )
  {
    *((_BYTE *)this + 2996) = 1;
  }
LABEL_224:
  v95 = *(_BYTE *)v3 ^ (*(_BYTE *)v3 ^ (4 * *((_BYTE *)this + 2984))) & 4;
  *(_BYTE *)v3 = v95;
  v96 = v95 & 0xF7 | (*((_BYTE *)this + 2990) != 0 ? 8 : 0);
  *(_BYTE *)v3 = v96;
  v97 = v96 ^ (v96 ^ (32 * (*((_DWORD *)this + 629) >> 4))) & 0x20;
  *(_BYTE *)v3 = v97;
  v98 = v97 ^ (v97 ^ (*((_BYTE *)this + 2991) << 6)) & 0x40;
  *(_BYTE *)v3 = v98;
  v99 = v98 & 0xEF;
  *((_DWORD *)v3 + 1) = *((_DWORD *)this + 621);
  v100 = *((_BYTE *)v3 + 1) ^ (*((_BYTE *)this + 2996) ^ *((_BYTE *)v3 + 1)) & 1;
  *((_BYTE *)v3 + 1) = v100;
  *((_DWORD *)v3 + 2) = *((_DWORD *)this + 696);
  v101 = *((_DWORD *)this + 756) >> 3;
  *(_BYTE *)v3 = v98 & 0xEF;
  v102 = v100 ^ (v100 ^ (32 * v101)) & 0x20;
  *((_BYTE *)v3 + 1) = v102;
  if ( v38 >= 0x5021 )
  {
    v99 = v98 ^ (v98 ^ (16 * *((_BYTE *)this + 3016))) & 0x10;
    *(_BYTE *)v3 = v99;
  }
  if ( !*((_BYTE *)this + 209) )
  {
    v103 = v99 & 0x40;
    if ( (v99 & 0x40) != 0 )
    {
      if ( v38 < 0x5005 && (*((_DWORD *)this + 476) || *((_DWORD *)this + 477)) )
      {
        WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
        v104 = *((_QWORD *)this + 27);
        WdLogGlobalForLineNumber = 7795;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver reports device 0x%I64x is hybrid discrete device but it has VidPn source and target.",
          v104,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      v105 = v102 ^ (v102 ^ (2 * *((_BYTE *)this + 3019))) & 2;
      *((_BYTE *)v3 + 1) = v105;
      v102 = v105;
    }
    v106 = 0;
    if ( !v103 )
    {
      v106 = !(v102 & 1);
    }
    if ( !v106 && (v99 & 0x20) == 0 )
    {
      WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
      v107 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 7809;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports device 0x%I64x as hybrid device but does not support cross adapter resource.",
        v107,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( ((v103 != 0) & v102) != 0 )
    {
      WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
      v108 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 7816;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports both HybridIntegrated and HybridDiscrete caps 0x%I64x",
        v108,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (v102 & 1) != 0 && !*((_DWORD *)this + 477) )
    {
      WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
      v109 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 7824;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports the HybridIntegrated cap, but the adapter has no outputs. 0x%I64x",
        v109,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( *((_BYTE *)this + 2986) && (!*((_QWORD *)this + 101) || !*((_QWORD *)this + 102) || !*((_QWORD *)this + 103)) )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Driver reports SupportPerEngineTDR cap but does not fill in all of the required DDIs.";
      v39 = 7838LL;
      goto LABEL_60;
    }
    if ( (*((_DWORD *)this + 625) & 4) != 0 && !*((_QWORD *)this + 100) )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Driver reports SupportKernelModeCommandBuffer cap but does not fill in the pfnRenderKm DDI.";
      v39 = 7845LL;
      goto LABEL_60;
    }
    if ( *((_BYTE *)this + 2989) && (!*((_QWORD *)this + 105) || !*((_QWORD *)this + 106)) )
    {
      WdLogSingleEntry0(2LL);
      v40 = L"Driver reports SupportRuntimePowerManagement cap but does not fill in the pfnSetPowerComponentFState or pfnP"
             "owerRuntimeControlRequest DDI.";
      v39 = 7853LL;
      goto LABEL_60;
    }
    if ( v38 < 0x300C && *((_QWORD *)this + 105) && *((_QWORD *)this + 106) )
    {
      *((_BYTE *)this + 2989) = 1;
    }
  }
  *((_WORD *)this + 1533) = 0;
  *((_BYTE *)this + 3068) = 0;
  if ( !*((_BYTE *)this + 2988) )
  {
    goto LABEL_297;
  }
  if ( v38 < 0x300B )
  {
    WdLogSingleEntry0(2LL);
    v40 = L"Driver reports SupportMultiPlaneOverlay cap but it is not compiled with expected header files.";
    v39 = 7875LL;
    goto LABEL_60;
  }
  if ( v38 < 0x4000 )
  {
    *((_BYTE *)this + 3066) = 1;
    goto LABEL_279;
  }
  if ( v38 == 0x4000 )
  {
    *((_BYTE *)this + 3067) = 1;
    goto LABEL_279;
  }
  v110 = *((_DWORD *)this + 748);
  if ( !v110 )
  {
    WdLogSingleEntry0(2LL);
    v40 = L"Driver reports SupportMultiPlaneOverlay cap but doesn't report any overlay planes or panel fitter.";
    v39 = 7888LL;
    goto LABEL_60;
  }
  if ( v110 <= 8 )
  {
    if ( v38 > 0x5000 )
    {
      *((_BYTE *)this + 3068) = 1;
    }
    goto LABEL_279;
  }
  v111 = *((_DWORD *)this + 696);
  if ( v111 < 8704 )
  {
    if ( v111 < 0x2000 || v110 != 10 )
    {
      WdLogSingleEntry0(2LL);
      v39 = 7911LL;
      goto LABEL_272;
    }
    *((_DWORD *)this + 748) = 8;
  }
  else if ( v110 > 0xA )
  {
    WdLogSingleEntry0(2LL);
    v39 = 7898LL;
LABEL_272:
    v40 = L"Driver reports more than the supported number of overlay planes.";
    goto LABEL_60;
  }
LABEL_279:
  v112 = *((_QWORD *)this + 109);
  if ( !v112 && !*((_QWORD *)this + 125) && !*((_QWORD *)this + 129) )
  {
    WdLogSingleEntry0(2LL);
    v39 = 7927LL;
LABEL_283:
    v40 = L"Driver reports SupportMultiPlaneOverlay cap but does not fill in all of the required DDIs.";
    goto LABEL_60;
  }
  if ( v38 > 0x4002 && !*((_QWORD *)this + 113) && !*((_QWORD *)this + 124) && !*((_QWORD *)this + 128) )
  {
    WdLogSingleEntry0(2LL);
    v39 = 7939LL;
    goto LABEL_283;
  }
  if ( !*((_BYTE *)this + 2987) )
  {
    WdLogSingleEntry0(2LL);
    v40 = L"Driver reports SupportMultiPlaneOverlay cap but DirectFlip is not supported.";
    v39 = 7949LL;
    goto LABEL_60;
  }
  if ( v112 )
  {
    v113 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v113, 1, 1);
  }
  if ( *((_QWORD *)this + 125) )
  {
    v114 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v114, 2, 1);
  }
  if ( *((_QWORD *)this + 129) )
  {
    v115 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v115, 3, 1);
  }
LABEL_297:
  v116 = *((_BYTE *)this + 209);
  *((_BYTE *)this + 3103) = 0;
  if ( v116 )
  {
    goto LABEL_310;
  }
  v117 = 0;
  if ( v38 >= 0x700A && *((int *)this + 696) >= 8704 && (!*((_QWORD *)this + 83) || *((_QWORD *)this + 146)) )
  {
    *((_BYTE *)this + 3103) = 1;
    v117 = 1;
  }
  if ( *((int *)this + 696) < 8960 )
  {
LABEL_310:
    *((_DWORD *)this + 624) &= 0xFFFFFFE3;
  }
  else
  {
    v118 = (*((_DWORD *)this + 624) >> 3) & 1;
    v119 = (*((_DWORD *)this + 624) >> 2) & 1;
    if ( v119 < v118 || v118 < ((*((_DWORD *)this + 624) >> 4) & 1u) )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), -1073741811LL);
      v121 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 7999;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports support higher level of colorSpaceTransform but not lower levels on device 0x%I64x, returning 0x%I64x.",
        v121,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( !v117 && v119 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), -1073741811LL);
      v120 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 8007;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ColorSpaceTransform is supported on the device 0x%I64x which does not have pfnSetTargetGamma, returning 0x%I64x.",
        v120,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 133LL) && !v116 )
  {
    v122 = *((_DWORD *)this + 696) >= 0x2000;
    v123 = DXGGLOBAL::GetGlobal();
    v124 = DXGGLOBAL::DeferredInitialize(v123, v122);
    RenderCore = v124;
    if ( v124 < 0 )
    {
      WdLogSingleEntry1(2LL, v124);
      v80 = L"DXGGLOBAL::DeferredInitialize failed (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 8034;
LABEL_150:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v80, RenderCore, 0LL, 0LL, 0LL, 0LL);
      return (unsigned int)RenderCore;
    }
  }
  DXGADAPTER::Config = 0;
  DXGADAPTER::ReadConfig(this, v3);
  DXGADAPTER::InitializeDriverWorkarounds(this);
  if ( *((_BYTE *)this + 209) )
  {
    **((_DWORD **)this + 382) = v177 & 0x20000 | **((_DWORD **)this + 382) & 0xFFFDFFFF;
    **((_DWORD **)this + 382) = v177 & 0x18000 | **((_DWORD **)this + 382) & 0xFFFE7FFF;
    **((_DWORD **)this + 382) = v177 & 0x100000 | **((_DWORD **)this + 382) & 0xFFEFFFFF;
    **((_DWORD **)this + 382) = v177 & 0xC0000 | **((_DWORD **)this + 382) & 0xFFF3FFFF;
    *((_BYTE *)this + 3069) = 0;
  }
  else if ( (*((_DWORD *)this + 111) & 0x10) != 0 && *((_BYTE *)this + 3119) )
  {
    *((_DWORD *)this + 629) |= 0x400u;
  }
  v126 = *((_DWORD *)this + 696);
  if ( v126 < 9216 )
  {
    goto LABEL_323;
  }
  v127 = *((_QWORD *)this + 167);
  if ( *((_QWORD *)this + 166) )
  {
    if ( v127 )
    {
      goto LABEL_324;
    }
LABEL_335:
    WdLogSingleEntry0(2LL);
    v40 = L"Driver cannot support only one of DdiQueryDiagnosticTypesSupport and DdiControlDiagnosticReporting.";
    v39 = 8088LL;
    goto LABEL_60;
  }
  if ( v127 )
  {
    goto LABEL_335;
  }
LABEL_323:
  *((_QWORD *)this + 166) = W32kStub_UserRemoveWindowedSwapChain;
  *((_QWORD *)this + 167) = DXGADAPTER::DefaultDdiControlDiagnosticReporting;
LABEL_324:
  if ( v126 >= 12800 && v38 >= 0x11001 )
  {
    memset(&v184, 0, 24);
    v184.Type = DXGKQAITYPE_POWERCOMPONENTINFO|0x20;
    *(_OWORD *)&v184.OutputDataSize = 0LL;
    v184.pOutputData = (char *)this + 5160;
    v184.OutputDataSize = 4;
    if ( (int)DXGADAPTER::DdiQueryAdapterInfo(this, &v184, v125) < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v129, v128) + 24) = this;
      WdLogGlobalForLineNumber = 8103;
    }
  }
  v175 = 0;
  memset(&v185, 0, 24);
  v185.Type = DXGKQAITYPE_PHYSICALADAPTERCAPS|0x20;
  v185.pOutputData = &v175;
  *(_OWORD *)&v185.OutputDataSize = 0LL;
  v185.OutputDataSize = 4;
  v130 = DXGADAPTER::DdiQueryAdapterInfo(this, &v185, v125);
  v131 = *((_BYTE *)this + 3120) & 0xFD;
  if ( v130 >= 0 )
  {
    v131 |= 2 * (v175 & 1);
  }
  *((_BYTE *)this + 3120) = v131;
  result = DXGADAPTER::CheckMcdmDdiOverall(this);
  if ( (int)result >= 0 )
  {
    DXGADAPTER::InitializeDriverDiagnosticReporting(this);
    DXGADAPTER::QueryFeatureEnablement(this);
    if ( (*((_DWORD *)this + 628) & 0x800) != 0 )
    {
      if ( (*((_BYTE *)this + 5092) & 1) == 0 )
      {
        WdLogSingleEntry0(2LL);
        v40 = L"Driver reports NativeGpuFence cap when NativeFence feature is disabled, returning failure";
        v39 = 8143LL;
        goto LABEL_60;
      }
      v181.Type = DXGKQAITYPE_QUERYSEGMENT3|0x20;
      v181.pOutputData = (char *)this + 5104;
      v181.OutputDataSize = 56;
      v133 = DXGADAPTER::DdiQueryAdapterInfo(this, &v181, v132);
      RenderCore = v133;
      if ( v133 < 0 )
      {
        WdLogSingleEntry1(2LL, v133);
        v80 = L"Failed to get DXGK_NATIVE_FENCE_CAPS. Status 0x%I64x";
        WdLogGlobalForLineNumber = 8154;
        goto LABEL_150;
      }
    }
    RenderCore = (int)ADAPTER_RENDER::CreateRenderCore(this, (struct ADAPTER_RENDER **)this + 397);
    v134 = *((_QWORD *)this + 397);
    if ( (int)RenderCore < 0 )
    {
      if ( v134 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8166;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pRenderCore == NULL", 8166LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(2LL, (__int64)this, RenderCore);
      WdLogGlobalForLineNumber = 8169;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create ADAPTER_RENDER on adapter 0x%I64x (Status = 0x%I64x).",
        (__int64)this,
        RenderCore,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
    if ( v134 )
    {
      if ( IsAdapterSessionized )
      {
        WdLogSingleEntry0(2LL);
        v31 = L"Render capable adapter should NOT be sessionized!";
        v91 = 8185LL;
        WdLogGlobalForLineNumber = 8185;
        MatchingChangeStampa = 0LL;
        goto LABEL_203;
      }
      if ( (*((_DWORD *)this + 756) & 0xC) == 0 )
      {
        *((_BYTE *)this + 3120) |= 1u;
      }
    }
    v135 = (char *)this + 3168;
    DisplayCore = ADAPTER_DISPLAY::CreateDisplayCore(this, (struct ADAPTER_DISPLAY **)this + 396);
    RenderCore = DisplayCore;
    if ( DisplayCore < 0 )
    {
      if ( *(_QWORD *)v135 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8200;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pDisplayCore == NULL", 8200LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(2LL, (__int64)this, RenderCore);
      WdLogGlobalForLineNumber = 8203;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create ADAPTER_DISPLAY on adapter 0x%I64x (Status = 0x%I64x).",
        (__int64)this,
        RenderCore,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
    if ( *((_QWORD *)this + 397) )
    {
      v137 = *(_QWORD *)v135 == 0LL;
    }
    else
    {
      v137 = *(_QWORD *)v135 == 0LL;
      if ( !*(_QWORD *)v135 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
        v31 = L"Current adapter 0x%I64x does not have display or render capabilities (Status = 0x%I64x).";
        MatchingChangeStampa = -1073741735LL;
        ExplicitScope = (__int64)this;
        WdLogGlobalForLineNumber = 8216;
        goto LABEL_40;
      }
    }
    v138 = *(_BYTE *)v3 & 0xFE | !v137;
    *(_BYTE *)v3 = v138;
    v139 = v138 & 0xFD | (*((_QWORD *)this + 397) != 0LL ? 2 : 0);
    *(_BYTE *)v3 = v139;
    if ( *(_QWORD *)v135 )
    {
      v140 = *(_DWORD *)(*(_QWORD *)v135 + 24LL);
    }
    else
    {
      LOBYTE(v140) = 0;
    }
    v141 = ((_BYTE)v140 << 7) | v139 & 0x7F;
    *(_BYTE *)v3 = v141;
    if ( (v141 & 1) != 0 )
    {
      *((_BYTE *)v3 + 1) = *((_BYTE *)v3 + 1) & 0xFB | (DXGADAPTER::DriverSupportSetTimingsFromVidPn(this) != 0 ? 4 : 0);
    }
    else
    {
      *((_BYTE *)v3 + 1) &= ~4u;
    }
    if ( !*((_QWORD *)this + 397) )
    {
      *((_DWORD *)this + 625) |= 1u;
    }
    if ( DXGADAPTER::IsDxgmms2(this) )
    {
      v144 = *((_DWORD *)this + 111);
      if ( (v144 & 4) == 0
        && (v144 & 8) == 0
        && v142
        && v38 >= 0x5008
        && (!*((_QWORD *)this + 114) || !*((_QWORD *)this + 126)) )
      {
        WdLogSingleEntry0(2LL);
        v39 = 8257LL;
        v40 = L"Driver is compiled against DXGKDDI_INTERFACE_VERSION_WDDM2_0_M2_2_1 or greater, but does not fill in the p"
               "fnCalibrateGpuClock or pfnSetStablePowerState DDI.";
        goto LABEL_60;
      }
    }
    if ( *((_BYTE *)this + 3064) && DXGADAPTER::IsFullWDDMAdapter(v143) && *((int *)this + 696) >= 4608 )
    {
      if ( !*((_BYTE *)this + 2987) )
      {
        WdLogSingleEntry0(2LL);
        v39 = 8272LL;
        v40 = L"Driver reports WDDM version 1.2 but does not implement all mandatory WDDM 1.2 full adapter features.";
        goto LABEL_60;
      }
    }
    else if ( !*((_BYTE *)this + 2987) )
    {
      goto LABEL_381;
    }
    if ( *((_BYTE *)this + 209) )
    {
      goto LABEL_382;
    }
    v145 = *((_QWORD *)this + 397);
    if ( !v145
      || !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v145 + 760) + 8LL) + 656LL))(*(_QWORD *)(v145 + 768)) )
    {
      *(_WORD *)((char *)this + 2987) = 0;
    }
LABEL_381:
    if ( !*((_BYTE *)this + 209) )
    {
LABEL_383:
      IsBddFallbackDriver = DXGADAPTER::IsBddFallbackDriver(this);
      v149 = *((_DWORD *)this + 111);
      *((_DWORD *)this + 50) = IsBddFallbackDriver ? 3 : 1;
      if ( (v149 & 0x10) != 0 && !*((_QWORD *)this + 396) )
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v183);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v183);
        if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 123) )
        {
          WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
          WdLogGlobalForLineNumber = 8322;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Current adapter 0x%I64x does not have display or render capabilities (Status = 0x%I64x).",
            (__int64)this,
            -1073741735LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)this + 3);
          *((_QWORD *)this + 4) = -1LL;
          v150 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::SetWarpAdapter(v150, this);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v183);
      }
      if ( *((_BYTE *)this + 209)
        || (v151 = DXGADAPTER::InitializePowerManagement(this, v147, v148), RenderCore = v151, v151 >= 0) )
      {
        if ( *((_BYTE *)this + 3064) )
        {
          if ( *((int *)this + 696) >= 4864 )
          {
            if ( DXGADAPTER::IsFullWDDMAdapter(this) )
            {
              v153 = *((_DWORD *)this + 111);
              if ( (v153 & 4) == 0 && (v153 & 0x20) == 0 && (*((_DWORD *)this + 627) & 0x10) == 0 )
              {
                WdLogSingleEntry0(2LL);
                v39 = 8353LL;
                v40 = L"WDDM 1.3 driver must support independent flip.";
                goto LABEL_60;
              }
            }
          }
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)this, v151);
        WdLogGlobalForLineNumber = 8340;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize power management for the adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)this,
          RenderCore,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)this + 111) & 0x10) != 0 )
      {
        *((_BYTE *)this + 3106) = 1;
      }
      if ( v38 >= 0xA008 )
      {
        *((_BYTE *)this + 3106) = 1;
      }
      v152 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v152 )
      {
        *v152 = 0LL;
        v152[1] = 0LL;
        *((_QWORD *)v152 + 4) = 0LL;
      }
      else
      {
        v152 = 0LL;
      }
      *((_QWORD *)this + 627) = v152;
      if ( !v152 )
      {
        WdLogSingleEntry0(2LL);
        v25 = L"Failed to allocate MockDriverState object";
        v24 = 8391LL;
        WdLogGlobalForLineNumber = 8391;
        MatchingChangeStamp = 0LL;
        goto LABEL_31;
      }
      LocallyUniqueId = MOCKDRIVERSTATE::Initialize((MOCKDRIVERSTATE *)v152, this);
      if ( LocallyUniqueId < 0 )
      {
        WdLogSingleEntry0(2LL);
        v11 = 8398LL;
        v12 = L"Failed to initialize MockDriverState object";
        v13 = 0x40000LL;
        goto LABEL_13;
      }
      *((_BYTE *)this + 5024) = 0;
      LocallyUniqueId = DXGADAPTER::InitializeVSyncPhaseState(this);
      if ( LocallyUniqueId < 0 )
      {
        WdLogSingleEntry0(6LL);
        v11 = 8411LL;
        v12 = L"Failed to allocate VSync Phase Timer state";
        goto LABEL_12;
      }
      LODWORD(Buffer) = 0;
      GetCabcOptionFromRegistry((unsigned int *)&Buffer);
      if ( ZwUpdateWnfStateData(&WNF_DXGK_CABC_OPTION_CHANGED, &Buffer, 4u, 0LL, 0LL, 0, 0) < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 8426;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize CABC State",
          8426LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v154 = *((_QWORD *)this + 397);
      if ( v154 && !*((_BYTE *)this + 209) )
      {
        v155 = *(_QWORD *)(v154 + 736);
        v156 = DXGGLOBAL::GetGlobal();
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v155 + 8) + 920LL))(
          *(_QWORD *)(v154 + 744),
          (__int64)v156 + 1328);
      }
      if ( (*((_DWORD *)this + 111) & 1) != 0 )
      {
        *((_QWORD *)DXGGLOBAL::GetGlobal() + 127) = *(_QWORD *)((char *)this + 412);
      }
      if ( (int)RenderCore < 0 )
      {
        return (unsigned int)RenderCore;
      }
      if ( v176 <= 1 )
      {
        goto LABEL_426;
      }
      v157 = *((_DWORD *)this + 105);
      if ( v157 == 4318 )
      {
        v158 = DXGGLOBAL::GetGlobal();
        v159 = 7;
      }
      else
      {
        if ( v157 != 4098 )
        {
          goto LABEL_426;
        }
        v158 = DXGGLOBAL::GetGlobal();
        v159 = 8;
      }
      DXGGLOBAL::RecordFeatureUsage((__int64)v158, v159, 1);
LABEL_426:
      v160 = DXGGLOBAL::GetGlobal();
      if ( DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage(v161, this) )
      {
        v162 = *((_DWORD *)this + 763);
        if ( v162 > *((_DWORD *)v160 + 76315) )
        {
          v163 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::RecordFeatureUsage((__int64)v163, 11, v162);
          *((_DWORD *)v160 + 76315) = v162;
        }
        if ( v162 < *((_DWORD *)v160 + 76314) )
        {
          v164 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::RecordFeatureUsage((__int64)v164, 10, v162);
          *((_DWORD *)v160 + 76314) = v162;
        }
      }
      return (unsigned int)RenderCore;
    }
LABEL_382:
    *((_QWORD *)this + 114) = 0LL;
    goto LABEL_383;
  }
  return result;
}
