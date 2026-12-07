/*
 * XREFs of PiProcessNewDeviceNode
 * Callers:
 *     PiProcessNewDeviceNodeAsync
 *     PiProcessNewDeviceNodeWorker
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmSetDeviceRegProp
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KseAddHardwareId
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pzz_EtwWriteTransfer
 *     McTemplateK0zzzzz_EtwWriteTransfer
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PiBuildDeviceNodeInstancePath
 *     PiCreateDeviceInstanceKey
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PiIommuGetInterface
 *     PiIommuPutInterface
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipDmgDestroyIommuExtension
 *     PipDmgInitializeIommuExtension
 *     PipGenerateContainerID
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PiQueryAndAllocateBootResources
 *     PiQueryRemovableDeviceOverride
 *     PiQueryResourceRequirements
 *     PiUpdateDevicePanel
 *     PnpCheckDeviceIdsChanged
 *     PnpClearDeviceTemporaryProperties
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableDevice
 *     PnpFindAlternateStringData
 *     PnpFixupID
 *     PnpGenerateDeviceIdsHash
 *     PnpGetDeviceLocationStrings
 *     PnpInitializeInheritedRestrictedSd
 *     PnpInitializeSessionId
 *     PnpIrpDeviceEnumerated
 *     PnpIrpQueryID
 *     PnpIsDeviceInstanceEnabled
 *     PnpLogDuplicateDevice
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpQueryBusInformation
 *     PnpQueryDeviceID
 *     PnpQueryDeviceText
 *     PnpQueryExtendedAddress
 *     PnpSaveDeviceCapabilities
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpTraceDockDeviceEnumeration
 *     PpDevCfgCheckDeviceNeedsUpdate
 *     PpDevCfgProcessDevice
 *     PpDevCfgProcessDeviceOperations
 *     PpDeviceRegistration
 *     PpHotSwapUpdateRemovalPolicy
 *     PpIrpQueryCapabilities
 *     PpMarkDeviceStackExtensionFlag
 *     PpProfileCancelTransitioningDock
 *     PpvUtilFailDriver
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiProcessNewDeviceNode(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rcx
  int v3; // esi
  ULONG_PTR v4; // r13
  int v5; // eax
  int v6; // r14d
  int v7; // ebx
  int v8; // edx
  char v9; // al
  char v10; // r15
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // eax
  wchar_t *v15; // r14
  int GloballyUniqueId; // ebx
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  const WCHAR *v20; // r12
  bool v21; // zf
  int v22; // r8d
  int v23; // edx
  __int64 v24; // rdx
  int v25; // ebx
  __int64 v26; // r8
  int v27; // eax
  HANDLE v28; // rbx
  int v29; // eax
  int v30; // edx
  int v31; // eax
  _QWORD *v32; // rax
  ULONG_PTR v33; // rsi
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  _WORD *v38; // rcx
  __int64 v39; // rcx
  unsigned __int16 *v40; // rbx
  _WORD *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  _WORD *v45; // rcx
  __int64 v46; // rcx
  unsigned __int16 *v47; // rbx
  _WORD *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // r14d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v53; // rax
  int v54; // eax
  int v55; // eax
  struct _KTHREAD *v56; // rax
  char *v57; // rbx
  __int64 v58; // rax
  int v59; // esi
  unsigned __int16 *v60; // rdx
  unsigned int v61; // eax
  int v62; // edx
  WCHAR *v63; // rdx
  int FailedInstallProblemStatus; // r8d
  int v65; // eax
  int v66; // ecx
  int v67; // eax
  _QWORD *v68; // rcx
  int v69; // eax
  PVOID v70; // r14
  __int64 v71; // rcx
  _QWORD *v72; // rcx
  int v73; // eax
  _WORD *v74; // rsi
  __int64 v75; // rcx
  WCHAR *v76; // rbx
  char v77; // r8
  char *v78; // rdx
  struct _KTHREAD *v79; // rax
  struct _KTHREAD *v80; // rax
  struct _KTHREAD *v81; // rax
  char *v82; // rsi
  unsigned int v83; // ebx
  WCHAR *v84; // r15
  _DWORD *v85; // r12
  int v86; // eax
  char v87; // bl
  ULONG v88; // r14d
  int v89; // eax
  int v90; // eax
  int v91; // edx
  char v92; // al
  PVOID v93; // r14
  int AlternateStringData; // eax
  __int64 v95; // rax
  HANDLE v96; // rbx
  int v97; // ebx
  int v98; // eax
  char v99; // al
  int v100; // eax
  int v101; // eax
  struct _KTHREAD *v102; // rax
  int v103; // eax
  int v104; // eax
  __int64 v105; // rcx
  unsigned __int16 *v106; // rdx
  __int64 v107; // rcx
  PVOID v108; // rcx
  unsigned int v109; // ebx
  bool v111; // [rsp+58h] [rbp-B0h]
  _BYTE v112[3]; // [rsp+59h] [rbp-AFh] BYREF
  unsigned int v113; // [rsp+5Ch] [rbp-ACh] BYREF
  int v114; // [rsp+60h] [rbp-A8h] BYREF
  int v115; // [rsp+64h] [rbp-A4h] BYREF
  int v116; // [rsp+68h] [rbp-A0h]
  unsigned int v117; // [rsp+6Ch] [rbp-9Ch]
  __int64 v118; // [rsp+70h] [rbp-98h] BYREF
  HANDLE v119; // [rsp+78h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  wchar_t *v121; // [rsp+88h] [rbp-80h] BYREF
  const wchar_t *v122; // [rsp+90h] [rbp-78h] BYREF
  int v123; // [rsp+98h] [rbp-70h] BYREF
  int v124; // [rsp+9Ch] [rbp-6Ch]
  int v125; // [rsp+A0h] [rbp-68h]
  PCWSTR SourceString; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v127; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v128; // [rsp+B8h] [rbp-50h] BYREF
  PVOID P; // [rsp+C0h] [rbp-48h] BYREF
  int v130; // [rsp+C8h] [rbp-40h] BYREF
  PVOID v131; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v132; // [rsp+D8h] [rbp-30h] BYREF
  PVOID v133; // [rsp+E0h] [rbp-28h] BYREF
  PVOID v134; // [rsp+E8h] [rbp-20h] BYREF
  const WCHAR *v135; // [rsp+F0h] [rbp-18h] BYREF
  PVOID v136; // [rsp+F8h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp-8h] BYREF
  __int64 v138; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v139[80]; // [rsp+118h] [rbp+10h] BYREF
  int v140; // [rsp+168h] [rbp+60h] BYREF
  int v141; // [rsp+16Ch] [rbp+64h]
  GUID Guid; // [rsp+1A8h] [rbp+A0h] BYREF

  SourceString = 0LL;
  v134 = 0LL;
  memset_0(&v140, 0, 0x40uLL);
  Guid = 0LL;
  v127 = 0LL;
  DestinationString = 0LL;
  v131 = 0LL;
  v122 = 0LL;
  v136 = 0LL;
  v128 = 0LL;
  P = 0LL;
  v133 = 0LL;
  v135 = 0LL;
  v123 = 0;
  v130 = 0;
  LOBYTE(v114) = 0;
  v121 = 0LL;
  if ( (byte_140EF02C3 & 0x10) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessNewDevice_Start,
      0LL,
      BugCheckParameter2);
  }
  LOBYTE(v124) = 0;
  v111 = 0;
  v125 = 0;
  v3 = 0;
  v118 = 0LL;
  v4 = *(_QWORD *)(BugCheckParameter2 + 32);
  v138 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  Handle = 0LL;
  v119 = 0LL;
  v113 = 0;
  v115 = 0;
  v117 = 0;
  v112[0] = 0;
  v116 = 0;
  PiPnpRtlBeginOperation((__int64 **)&v136);
  PipClearDevNodeFlags(BugCheckParameter2, 0x2000000);
  v5 = PnpQueryDeviceID(BugCheckParameter2, (wchar_t **)&v134, &v122);
  if ( v5 < 0 )
  {
    v6 = v5;
    if ( v5 == -1073479624 )
    {
      v6 = -1073741823;
    }
    v117 = v6;
  }
  v7 = PpIrpQueryCapabilities((_QWORD *)v4, &v140);
  PipClearDevNodeUserFlags(BugCheckParameter2, 2);
  v9 = v141;
  v10 = 0;
  if ( v7 >= 0 )
  {
    if ( (v141 & 0x20000) != 0 )
    {
      PipSetDevNodeUserFlags(BugCheckParameter2, 2u);
      v9 = v141;
    }
    if ( (v9 & 0x40) != 0 )
    {
      v10 = 1;
    }
  }
  if ( (v9 & 0x20) != 0 )
  {
    if ( *(_DWORD *)(BugCheckParameter2 + 568) == 4 )
    {
      PpProfileCancelTransitioningDock(BugCheckParameter2, v8);
    }
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  *(_DWORD *)(BugCheckParameter2 + 568) = v11;
  v132 = -1LL;
  PnpQueryExtendedAddress((_QWORD *)v4, &v132);
  PnpQueryDeviceText(*(_QWORD **)(BugCheckParameter2 + 32), 0, v12, &v131);
  PnpQueryDeviceText(*(_QWORD **)(BugCheckParameter2 + 32), 1, v13, &v133);
  v14 = PnpIrpQueryID(*(_QWORD **)(BugCheckParameter2 + 32), 3, &P);
  v15 = (wchar_t *)P;
  GloballyUniqueId = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073479624 && v14 != -1073741670 )
    {
LABEL_24:
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
        v15 = 0LL;
        P = 0LL;
      }
      goto LABEL_26;
    }
LABEL_22:
    PipSetDevNodeProblem(BugCheckParameter2, 9, GloballyUniqueId);
    v17 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(v17 + 396) & 0x200000) == 0 )
    {
      PipSetDevNodeFlags(v17, 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
    goto LABEL_24;
  }
  if ( !(2
       * (unsigned int)PnpFixupID((int *)P, 0xC8u, 0, 0, (const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL))) )
  {
    GloballyUniqueId = -1073479624;
    goto LABEL_22;
  }
LABEL_26:
  if ( v10 )
  {
    if ( GloballyUniqueId == -1073741637 )
    {
      PipSetDevNodeProblem(BugCheckParameter2, 9, -1073741637);
      PipSetDevNodeFlags(*(_QWORD *)(BugCheckParameter2 + 16), 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
  }
  else if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0 || *(_DWORD *)(BugCheckParameter2 + 404) != 9 )
  {
    v18 = *(_QWORD **)(BugCheckParameter2 + 16);
    if ( v18 != IopRootDeviceNode )
    {
      v19 = v18[4];
      v121 = 0LL;
      GloballyUniqueId = PipMakeGloballyUniqueId(v19, (__int64)v15, &v121);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      v15 = v121;
      P = v121;
    }
  }
  v20 = (const WCHAR *)v134;
  while ( 1 )
  {
    if ( GloballyUniqueId < 0 )
    {
      v21 = (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0;
      v117 = GloballyUniqueId;
      if ( v21 || *(_DWORD *)(BugCheckParameter2 + 404) != 9 )
      {
        if ( GloballyUniqueId == -1073741670 )
        {
          v22 = -1073741670;
          v23 = 3;
        }
        else
        {
          v22 = GloballyUniqueId;
          v23 = 19;
        }
        PipSetDevNodeProblem(BugCheckParameter2, v23, v22);
      }
    }
    v25 = PiBuildDeviceNodeInstancePath(BugCheckParameter2, (__int64)v20, (__int64)v122, (__int64)v15);
    if ( v25 < 0 )
    {
      goto LABEL_48;
    }
    if ( (byte_140EF02C3 & 0x10) != 0 )
    {
      McTemplateK0pzz_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL),
        v24,
        v26,
        BugCheckParameter2,
        *(_QWORD *)(BugCheckParameter2 + 48),
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL));
    }
    v25 = PiCreateDeviceInstanceKey(BugCheckParameter2, &v119, &v115);
    v27 = 0;
    if ( v25 < 0 )
    {
      PipSetDevNodeProblem(BugCheckParameter2, 19, v25);
      v3 = v115;
      Handle = v119;
      LODWORD(v118) = v115;
LABEL_48:
      v117 = v25;
      v28 = Handle;
      goto LABEL_49;
    }
    v3 = v115;
    v28 = v119;
    LODWORD(v118) = v115;
    if ( v115 == 1 )
    {
      v27 = 0x20000;
    }
    Handle = v119;
    v116 = v27;
LABEL_49:
    PpMarkDeviceStackExtensionFlag(v4, 16, 1);
    v29 = *(_DWORD *)(BugCheckParameter2 + 300);
    if ( v29 == 769 )
    {
      v30 = 772;
LABEL_56:
      PipSetDevNodeState(BugCheckParameter2, v30);
      goto LABEL_57;
    }
    if ( v29 == 770 )
    {
      v30 = 771;
      goto LABEL_56;
    }
LABEL_57:
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) != 0 )
    {
      v31 = *(_DWORD *)(BugCheckParameter2 + 404);
      if ( v31 == 9 || ((v31 - 3) & 0xFFFFFFEF) == 0 )
      {
        goto LABEL_99;
      }
    }
    if ( v3 == 1 )
    {
      break;
    }
    v32 = PnpDeviceObjectFromDeviceInstanceWithTag(BugCheckParameter2 + 40, 0x65706E50u);
    v33 = (ULONG_PTR)v32;
    if ( !v32 )
    {
      goto LABEL_95;
    }
    if ( v32 == (_QWORD *)v4 )
    {
      ObfDereferenceObjectWithTag(v32, 'epnP');
LABEL_95:
      v3 = v118;
      goto LABEL_96;
    }
    if ( !v10 )
    {
      PpvUtilFailDriver(0LL, *(const void **)(*(_QWORD *)(v4 + 8) + 328LL), (const void *)v4, v32);
      IoAddTriageDumpDataBlock(v4, (PVOID)*(unsigned __int16 *)(v4 + 2));
      v37 = *(_QWORD *)(v4 + 8);
      if ( v37 )
      {
        IoAddTriageDumpDataBlock(v37, (PVOID)(unsigned int)*(__int16 *)(v37 + 2));
        v38 = (_WORD *)(*(_QWORD *)(v4 + 8) + 56LL);
        if ( *v38 )
        {
          IoAddTriageDumpDataBlock((__int64)v38, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v4 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 56LL));
        }
      }
      v39 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL);
      if ( v39 )
      {
        v40 = (unsigned __int16 *)(v39 + 40);
        IoAddTriageDumpDataBlock(v39, (PVOID)0x388);
        if ( *v40 )
        {
          IoAddTriageDumpDataBlock((__int64)v40, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v40 + 1), (PVOID)*v40);
        }
        v41 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL) + 56LL);
        if ( *v41 )
        {
          IoAddTriageDumpDataBlock((__int64)v41, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL) + 56LL));
        }
        v42 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL) + 16LL);
        if ( v42 && *(_WORD *)(v42 + 56) )
        {
          IoAddTriageDumpDataBlock(v42 + 56, (PVOID)2);
          v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v43 + 64), (PVOID)*(unsigned __int16 *)(v43 + 56));
        }
      }
      IoAddTriageDumpDataBlock(v33, (PVOID)*(unsigned __int16 *)(v33 + 2));
      v44 = *(_QWORD *)(v33 + 8);
      if ( v44 )
      {
        IoAddTriageDumpDataBlock(v44, (PVOID)(unsigned int)*(__int16 *)(v44 + 2));
        v45 = (_WORD *)(*(_QWORD *)(v33 + 8) + 56LL);
        if ( *v45 )
        {
          IoAddTriageDumpDataBlock((__int64)v45, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v33 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v33 + 8) + 56LL));
        }
      }
      v46 = *(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL);
      if ( v46 )
      {
        v47 = (unsigned __int16 *)(v46 + 40);
        IoAddTriageDumpDataBlock(v46, (PVOID)0x388);
        if ( *v47 )
        {
          IoAddTriageDumpDataBlock((__int64)v47, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v47 + 1), (PVOID)*v47);
        }
        v48 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL) + 56LL);
        if ( *v48 )
        {
          IoAddTriageDumpDataBlock((__int64)v48, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL) + 56LL));
        }
        v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL) + 16LL);
        if ( v49 && *(_WORD *)(v49 + 56) )
        {
          IoAddTriageDumpDataBlock(v49 + 56, (PVOID)2);
          v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v50 + 64), (PVOID)*(unsigned __int16 *)(v50 + 56));
        }
      }
      KeBugCheckEx(0xCAu, 1uLL, v4, v33, 0LL);
    }
    ZwClose(v28);
    v141 &= ~0x40u;
    Handle = 0LL;
    v10 = 0;
    v119 = 0LL;
    PipSetDevNodeProblem(BugCheckParameter2, 42, 0);
    v34 = *(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL);
    PnpLogDuplicateDevice(v20, v15);
    if ( (byte_140EF02C3 & 0x40) != 0 )
    {
      McTemplateK0zzzzz_EtwWriteTransfer(
        *(_QWORD *)(v34 + 16),
        v35,
        v36,
        v20,
        v122,
        v15,
        *(const wchar_t **)(*(_QWORD *)(v34 + 16) + 48LL),
        *(const wchar_t **)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL));
    }
    if ( *(_QWORD *)(v34 + 16) == *(_QWORD *)(BugCheckParameter2 + 16) )
    {
      PpvUtilFailDriver(0LL, *(const void **)(*(_QWORD *)(v4 + 8) + 328LL), (const void *)v4, (const void *)v33);
    }
    ObfDereferenceObjectWithTag((PVOID)v33, 'epnP');
    GloballyUniqueId = PipMakeGloballyUniqueId(
                         *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 32LL),
                         (__int64)v15,
                         &v121);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    v15 = v121;
    v3 = v118;
    P = v121;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v28 = v119;
  Handle = v119;
  if ( v119 && v131 )
  {
    v53 = -1LL;
    do
    {
      ++v53;
    }
    while ( *((_WORD *)v131 + v53) );
    CmSetDeviceRegProp(
      *(__int64 *)&PiPnpRtlCtx,
      *(WCHAR **)(BugCheckParameter2 + 48),
      v119,
      1,
      1u,
      v131,
      2 * v53 + 2,
      v116);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  v3 = v115;
  LODWORD(v118) = v115;
LABEL_96:
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) != 0 && *(_DWORD *)(BugCheckParameter2 + 404) == 42 )
  {
    PipClearDevNodeProblem(BugCheckParameter2);
  }
LABEL_99:
  if ( v28 )
  {
    if ( v3 != 1 )
    {
      PnpClearDeviceTemporaryProperties(*(_QWORD *)(BugCheckParameter2 + 48), (__int64)v28);
    }
    v51 = v116;
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(BugCheckParameter2 + 48),
      1,
      (__int64)v28,
      0LL,
      (__int64)DEVPKEY_Device_LastKnownParent,
      18,
      *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL),
      *(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL) + 2,
      v116);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(BugCheckParameter2 + 48),
      1,
      (__int64)v28,
      0LL,
      (__int64)&DEVPKEY_Device_LastArrivalDate,
      16,
      (__int64)&v138,
      8u,
      v51);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(BugCheckParameter2 + 48),
      1,
      (__int64)v28,
      0LL,
      (__int64)&DEVPKEY_Device_LastRemovalDate,
      0,
      0LL,
      0,
      v51);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(BugCheckParameter2 + 48),
      1,
      (__int64)v28,
      0LL,
      (__int64)DEVPKEY_Device_HardwareConfigurationIndex,
      7,
      (__int64)&PnpCurrentHardwareConfigurationIndex,
      4u,
      v51);
  }
  else
  {
    v51 = v116;
  }
  if ( (v141 & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
      || (v54 = *(_DWORD *)(BugCheckParameter2 + 404), v54 != 1) && v54 != 14 )
    {
      PnpDisableDevice(BugCheckParameter2, 29);
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
    || (v55 = *(_DWORD *)(BugCheckParameter2 + 404), v55 != 9) && ((v55 - 3) & 0xFFFFFFEF) != 0 )
  {
    v56 = KeGetCurrentThread();
    --v56->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    v57 = (char *)v119;
    Handle = v119;
    if ( v119 && v133 )
    {
      v58 = -1LL;
      do
      {
        ++v58;
      }
      while ( *((_WORD *)v133 + v58) );
      CmSetDeviceRegProp(
        *(__int64 *)&PiPnpRtlCtx,
        *(WCHAR **)(BugCheckParameter2 + 48),
        v119,
        14,
        1u,
        v133,
        2 * v58 + 2,
        v51);
    }
    v59 = v115;
    LODWORD(v118) = v115;
    PnpSaveDeviceCapabilities(BugCheckParameter2, &v140, v115 == 1);
    if ( v132 != -1 )
    {
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(_QWORD *)(BugCheckParameter2 + 48),
        1,
        (__int64)v57,
        0LL,
        (__int64)&DEVPKEY_Device_ExtendedAddress,
        9,
        (__int64)&v132,
        8u,
        v51);
    }
    v60 = *(unsigned __int16 **)(BugCheckParameter2 + 48);
    v123 = 4;
    v111 = v59 == 1;
    if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v60, v57, 11, &v130, (wchar_t *)&v113, &v123, 0) < 0
      || v130 != 4
      || v123 != 4 )
    {
      v61 = 0;
      v62 = 1;
      v113 = 0;
      goto LABEL_134;
    }
    v61 = v113;
    if ( (v113 & 0x20) != 0 )
    {
      v62 = 18;
      if ( (v113 & 1) != 0 )
      {
        goto LABEL_135;
      }
LABEL_134:
      v111 = 1;
LABEL_135:
      if ( (v141 & 0x100) != 0 )
      {
        v63 = *(WCHAR **)(BugCheckParameter2 + 48);
        v113 = v61 | 0x400;
        CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v63, v57, 11, 4u, &v113, 4u, v51);
      }
      else
      {
        if ( v62 == 28 )
        {
          FailedInstallProblemStatus = PiDevCfgGetFailedInstallProblemStatus(
                                         *(unsigned __int16 **)(BugCheckParameter2 + 48),
                                         v57);
          v62 = 28;
        }
        else
        {
          FailedInstallProblemStatus = 0;
        }
        PipSetDevNodeProblem(BugCheckParameter2, v62, FailedInstallProblemStatus);
      }
    }
    else if ( (v113 & 0x40) != 0 )
    {
      v62 = 28;
      goto LABEL_135;
    }
    v65 = PnpMapDeviceObjectToDeviceInstance(*(_QWORD *)(BugCheckParameter2 + 32), BugCheckParameter2 + 40);
    v66 = v117;
    if ( v65 < 0 )
    {
      v66 = v65;
    }
    v117 = v66;
    if ( PnpBootMode )
    {
      *(_DWORD *)(BugCheckParameter2 + 704) |= 0x1000u;
      v125 = 2;
    }
    else
    {
      v67 = (unsigned __int8)v124;
      if ( (v113 & 0x40000) != 0 )
      {
        v67 = 1;
      }
      v124 = v67;
    }
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  v68 = *(_QWORD **)(BugCheckParameter2 + 32);
  LODWORD(v121) = 0;
  v69 = PnpIrpQueryID(v68, 1, &v128);
  v70 = v128;
  if ( v69 < 0 )
  {
    if ( v69 == -1073479624 )
    {
      goto LABEL_153;
    }
    goto LABEL_155;
  }
  LODWORD(v121) = 2
                * PnpFixupID(
                    (int *)v128,
                    0x400u,
                    1,
                    0xFFFFFFFF,
                    (const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL));
  if ( !(_DWORD)v121 )
  {
    v69 = -1073479624;
LABEL_153:
    PipSetDevNodeProblem(BugCheckParameter2, 9, v69);
    v71 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(v71 + 396) & 0x200000) == 0 )
    {
      PipSetDevNodeFlags(v71, 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
LABEL_155:
    if ( v70 )
    {
      ExFreePoolWithTag(v70, 0);
      v70 = 0LL;
      v128 = 0LL;
      LODWORD(v121) = 0;
    }
  }
  KseAddHardwareId((WCHAR *)v70);
  v72 = *(_QWORD **)(BugCheckParameter2 + 32);
  LODWORD(v122) = 0;
  v73 = PnpIrpQueryID(v72, 2, &v127);
  v74 = v127;
  if ( v73 < 0 )
  {
    if ( v73 == -1073479624 )
    {
      goto LABEL_161;
    }
    goto LABEL_163;
  }
  LODWORD(v122) = 2
                * PnpFixupID(
                    (int *)v127,
                    0x400u,
                    1,
                    0xFFFFFFFF,
                    (const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL));
  if ( !(_DWORD)v122 )
  {
    v73 = -1073479624;
LABEL_161:
    PipSetDevNodeProblem(BugCheckParameter2, 9, v73);
    v75 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(v75 + 396) & 0x200000) == 0 )
    {
      PipSetDevNodeFlags(v75, 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
LABEL_163:
    if ( v74 )
    {
      ExFreePoolWithTag(v74, 0);
      v74 = 0LL;
      v127 = 0LL;
      LODWORD(v122) = 0;
    }
  }
  PnpGenerateDeviceIdsHash((__int64)v70, (__int64)v74, (_DWORD *)(BugCheckParameter2 + 684));
  PnpIrpQueryID(*(_QWORD **)(BugCheckParameter2 + 32), 5, &SourceString);
  v76 = (WCHAR *)SourceString;
  if ( SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
    {
      ExFreePoolWithTag(v76, 0);
      v76 = 0LL;
      SourceString = 0LL;
    }
  }
  if ( (int)PiQueryRemovableDeviceOverride(BugCheckParameter2, (__int64)v70, v74, (bool *)&v114) >= 0 )
  {
    v77 = v114;
  }
  else
  {
    v77 = (v141 & 0x20) == 0 && (v141 & 0x40000) == 0 && (v141 & 0x10) != 0;
    if ( v76 )
    {
      goto LABEL_183;
    }
  }
  v78 = 0LL;
  if ( (_DWORD)v118 != 1 )
  {
    v78 = (char *)Handle;
  }
  if ( (int)PipGenerateContainerID(BugCheckParameter2, v78, v77, v76, &v135) >= 0 )
  {
    if ( v76 )
    {
      ExFreePoolWithTag(v76, 0);
    }
    v76 = (WCHAR *)v135;
    SourceString = v135;
  }
LABEL_183:
  if ( !v76
    || (RtlInitUnicodeString(&DestinationString, v76),
        RtlGUIDFromString(&DestinationString, (GUID *)(BugCheckParameter2 + 664)) < 0) )
  {
    *(_OWORD *)(BugCheckParameter2 + 664) = 0LL;
  }
  v79 = KeGetCurrentThread();
  --v79->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  PipSetDevNodeFlags(BugCheckParameter2, 0x20u);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v119 && SourceString )
  {
    v80 = KeGetCurrentThread();
    --v80->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    PiDcUpdateDeviceContainerMembership(
      *(unsigned __int16 **)(BugCheckParameter2 + 48),
      (char *)v119,
      (wchar_t *)SourceString);
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  v81 = KeGetCurrentThread();
  --v81->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v82 = (char *)v119;
  v83 = 0;
  v84 = (WCHAR *)v127;
  v85 = v128;
  if ( v119 )
  {
    if ( v111 || v115 == 1 )
    {
      v87 = v112[0];
      v88 = (unsigned int)v122;
    }
    else
    {
      v86 = PnpCheckDeviceIdsChanged(BugCheckParameter2, (char *)v119, (const WCHAR *)v128, (int)v121, 1, v112);
      v87 = v112[0];
      v88 = (unsigned int)v122;
      if ( v86 < 0 )
      {
        v87 = 0;
      }
      v112[0] = v87;
      if ( !v87 )
      {
        v89 = PnpCheckDeviceIdsChanged(BugCheckParameter2, v82, v84, (int)v122, 0, v112);
        v87 = v112[0];
        if ( v89 < 0 )
        {
          v87 = 0;
        }
      }
    }
    if ( v85 )
    {
      CmSetDeviceRegProp(
        *(__int64 *)&PiPnpRtlCtx,
        *(WCHAR **)(BugCheckParameter2 + 48),
        v82,
        2,
        7u,
        v85,
        (ULONG)v121,
        v116);
    }
    if ( v84 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(BugCheckParameter2 + 48), v82, 3, 7u, v84, v88, v116);
    }
    if ( v87 )
    {
      v83 = 0;
    }
    else
    {
      v83 = 0;
      if ( !(_BYTE)v124 )
      {
        goto LABEL_216;
      }
    }
    if ( v111 )
    {
      v91 = v113;
      v92 = BYTE4(v118);
    }
    else
    {
      v90 = PpDevCfgCheckDeviceNeedsUpdate(
              *(unsigned __int16 **)(BugCheckParameter2 + 48),
              v82,
              (unsigned int *)&v118 + 1);
      v91 = v113;
      if ( v90 < 0 )
      {
        v92 = 0;
      }
      else
      {
        v92 = BYTE4(v118);
        v91 = HIDWORD(v118) | v113;
        v113 |= HIDWORD(v118);
      }
    }
    if ( (v92 & 0x20) != 0 || (v91 & 0x40000) != 0 )
    {
      v113 = v91 & 0xFFFBFFFF;
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(BugCheckParameter2 + 48), v82, 11, 4u, &v113, 4u, v116);
      LOBYTE(v91) = v113;
    }
    if ( (v91 & 0x20) != 0 )
    {
      v111 = 1;
      PipSetDevNodeProblem(BugCheckParameter2, 18, 0);
    }
  }
LABEL_216:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  v93 = v131;
  if ( v82 )
  {
    AlternateStringData = 0;
    Handle = 0LL;
    HIDWORD(v118) = 0;
    if ( v131 )
    {
      v95 = -1LL;
      do
      {
        ++v95;
      }
      while ( *((_WORD *)v131 + v95) );
      v83 = 2 * v95 + 2;
      AlternateStringData = PnpFindAlternateStringData(v131, v83, &Handle, (_DWORD *)&v118 + 1);
    }
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(BugCheckParameter2 + 48),
      1,
      (__int64)v82,
      0LL,
      (__int64)&DEVPKEY_Device_BusReportedDeviceDesc,
      AlternateStringData != 0 ? 25 : 18,
      (__int64)v93,
      v83,
      v116);
    if ( (int)PnpGetDeviceLocationStrings((_QWORD **)BugCheckParameter2, &Handle, (_DWORD *)&v118 + 1) >= 0 )
    {
      v96 = Handle;
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(_QWORD *)(BugCheckParameter2 + 48),
        1,
        (__int64)v82,
        0LL,
        (__int64)&DEVPKEY_Device_LocationPaths,
        8210,
        (__int64)Handle,
        2 * HIDWORD(v118),
        v116);
      ExFreePoolWithTag(v96, 0);
    }
  }
  PnpQueryBusInformation(BugCheckParameter2);
  memset_0(v139, 0, sizeof(v139));
  PipDmgDestroyIommuExtension(BugCheckParameter2);
  if ( (int)PiIommuGetInterface(*(_QWORD *)(BugCheckParameter2 + 32), (__int64)v139) >= 0 )
  {
    v97 = PipDmgInitializeIommuExtension(BugCheckParameter2, (ULONG_PTR)v139);
    PiIommuPutInterface((__int64)v139);
    v98 = v117;
    if ( v97 < 0 )
    {
      v98 = v97;
    }
    v117 = v98;
  }
  if ( (v141 & 0x4000) == 0
    && ((*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0 || *(_DWORD *)(BugCheckParameter2 + 404) != 14) )
  {
    if ( v111 )
    {
      v99 = v125;
      if ( v115 == 1 )
      {
        v99 = v125 | 1;
      }
      PpDevCfgProcessDevice(BugCheckParameter2, v82, v99);
    }
    else if ( v82 )
    {
      PpDevCfgProcessDeviceOperations(BugCheckParameter2, v82);
    }
  }
  PiQueryResourceRequirements(BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
    || (v100 = *(_DWORD *)(BugCheckParameter2 + 404), v100 != 22)
    && v100 != 29
    && v100 != 14
    && v100 != 9
    && v100 != 3
    && v100 != 19 )
  {
    PnpIsDeviceInstanceEnabled(v82, (unsigned __int16 *)(BugCheckParameter2 + 40), 1);
  }
  if ( v82 )
  {
    PnpInitializeSessionId(BugCheckParameter2, (__int64)v82, v115 == 1);
    PnpInitializeInheritedRestrictedSd(BugCheckParameter2, (__int64)v82, v115 == 1);
  }
  PiQueryAndAllocateBootResources(BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
    || (v101 = *(_DWORD *)(BugCheckParameter2 + 404), v101 != 9) && ((v101 - 3) & 0xFFFFFFEF) != 0 )
  {
    v102 = KeGetCurrentThread();
    --v102->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    PnpSaveDeviceCapabilities(BugCheckParameter2, &v140, v115 == 1);
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    PpHotSwapUpdateRemovalPolicy(BugCheckParameter2);
    v103 = PpDeviceRegistration(
             (unsigned __int16 *)(BugCheckParameter2 + 40),
             1,
             (UNICODE_STRING *)(BugCheckParameter2 + 56),
             0);
    if ( v103 < 0 )
    {
      PipSetDevNodeProblem(BugCheckParameter2, 19, v103);
    }
    v82 = (char *)v119;
    v85 = v128;
    v93 = v131;
    v84 = (WCHAR *)v127;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
    || (v104 = *(_DWORD *)(BugCheckParameter2 + 404), v104 != 9) && v104 != 3 )
  {
    PnpIrpDeviceEnumerated((_QWORD *)v4);
    if ( v82 )
    {
      PiUpdateDevicePanel(BugCheckParameter2, v82);
    }
    v106 = *(unsigned __int16 **)(BugCheckParameter2 + 48);
    if ( v106 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v105, v106, 1);
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v107, *(unsigned __int16 **)(BugCheckParameter2 + 48), 14);
    }
    PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ENUMERATED, (_QWORD *)v4);
    PnpNewDeviceNodeDependencyCheck(BugCheckParameter2);
  }
  if ( v85 )
  {
    ExFreePoolWithTag(v85, 0);
  }
  if ( v84 )
  {
    ExFreePoolWithTag(v84, 0);
  }
  if ( SourceString )
  {
    ExFreePoolWithTag((PVOID)SourceString, 0);
  }
  if ( v82 )
  {
    ZwClose(v82);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v133 )
  {
    ExFreePoolWithTag(v133, 0);
  }
  if ( v93 )
  {
    ExFreePoolWithTag(v93, 0);
  }
  if ( v134 )
  {
    ExFreePoolWithTag(v134, 0);
  }
  v108 = v136;
  if ( v136 )
  {
    PiPnpRtlEndOperation((PVOID **)v136);
  }
  if ( (byte_140EF02C3 & 0x10) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      (__int64)v108,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessNewDevice_Stop,
      0LL,
      BugCheckParameter2);
  }
  v109 = v117;
  if ( *(_DWORD *)(BugCheckParameter2 + 568) )
  {
    PnpTraceDockDeviceEnumeration(BugCheckParameter2, v117);
  }
  return v109;
}
