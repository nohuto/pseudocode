/*
 * XREFs of IopParseDevice
 * Callers:
 *     IopParseFile
 *     ObpLookupObjectName
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoCancelFileOpen
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IoGetSilo
 *     IopAllocateIrpExReturn
 *     IopAllocRealFileObject
 *     IopAllowRemoteDASD
 *     IopCancelAlertedRequest
 *     IopCheckAndUpdateStopOnSymlinkEcp
 *     IopCheckBackupRestorePrivilege
 *     IopCheckDeviceAndDriver
 *     IopCheckSessionDeviceAccess
 *     IopCheckTopDeviceHint
 *     IopCheckVpbMounted
 *     IopCloseFile
 *     IopCreateSecurityCheck
 *     IopDecrementDeviceObjectRef
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopDereferenceVpbAndFree
 *     IopGetDevicePDO
 *     IopGetNetworkOpenInformation
 *     IopGetSetSpecificExtension
 *     IopIncrementVpbRefCount
 *     IopQueryInformation
 *     IopQueryXxxInformation
 *     IopQueueThreadIrp
 *     IopRetrieveTransactionParameters
 *     IopRetrieveTransactionParametersFromOpenPacket
 *     IopSetFileObjectExtensionFlag
 *     IopSymlinkCreateECP
 *     IopSymlinkEnforceEnabledTypes
 *     IopSymlinkGetECP
 *     IopSymlinkGetMostRecentlyUsedName
 *     IopSymlinkProcessReparse
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkUpdateECP
 *     IoSetActivityIdThread
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memcmp
 *     memmove
 *     memset_0
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PsAcquireSiloHardReference
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetParentSilo
 *     PsGetServerSiloServiceSessionId
 *     PsIsHostSilo
 *     PsIsServerSilo
 *     PsReferenceSiloContext
 *     PsReleaseSiloHardReference
 *     RtlCopyUnicodeString
 *     RtlGetActiveConsoleId
 *     RtlInitUnicodeString
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeFastTraverseCheck
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeLockSubjectContext
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeTokenIsAdmin
 *     SeUnlockSubjectContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

int __fastcall IopParseDevice(
        unsigned int *BugCheckParameter2,
        POBJECT_TYPE *a2,
        struct _ACCESS_STATE *a3,
        char a4,
        unsigned int a5,
        UNICODE_STRING *a6,
        const UNICODE_STRING *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11)
{
  struct _ACCESS_STATE *v11; // r13
  unsigned int *v12; // r15
  PCUNICODE_STRING v13; // rsi
  _QWORD *v14; // r14
  unsigned __int8 v15; // bl
  __int64 v16; // r9
  __int64 v17; // rdx
  struct _DEVICE_OBJECT *v18; // r14
  __int64 v19; // rax
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  struct _DEVICE_OBJECT *v21; // r8
  struct _DEVICE_OBJECT *v22; // r9
  struct _DEVICE_OBJECT *v23; // rdx
  struct _DEVICE_OBJECT *v24; // r10
  struct _DEVICE_OBJECT *v25; // rcx
  struct _DEVICE_OBJECT *v26; // r11
  int result; // eax
  int RemainingDesiredAccess; // eax
  int OriginalDesiredAccess; // eax
  int v30; // r15d
  char v31; // r8
  __int64 v32; // rcx
  int v33; // edx
  char v34; // r9
  char v35; // bl
  ULONG Characteristics; // eax
  char v37; // al
  unsigned __int8 v38; // bl
  UNICODE_STRING *v39; // r8
  __int64 v40; // r13
  __int64 v41; // rdx
  PDEVICE_OBJECT v42; // rsi
  PDEVICE_OBJECT v43; // rcx
  __int64 v44; // rax
  bool v45; // r14
  char v46; // bl
  ACCESS_MASK v47; // eax
  _ECP_LIST *v48; // r8
  NTSTATUS v49; // eax
  int v50; // esi
  char v51; // r13
  ULONG_PTR v52; // rcx
  __int64 v53; // rdx
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  struct _FILE_OBJECT *RelatedFileObject; // rax
  char v56; // bl
  struct _DRIVER_OBJECT *DriverObject; // r13
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  ULONG_PTR FastIoQueryBasicInfo; // r14
  unsigned int *v60; // r13
  PVOID v61; // rbx
  ULONG_PTR FastIoQueryNetworkOpenInfo; // r14
  unsigned int *v63; // r13
  NTSTATUS v64; // eax
  NTSTATUS XxxInformation; // eax
  PFILE_OBJECT v66; // rcx
  int v67; // eax
  _SLIST_ENTRY *Irp; // rax
  __int64 v69; // r14
  char v70; // dl
  __int64 v71; // r13
  int v72; // eax
  char v73; // al
  PVOID v74; // r15
  PFILE_OBJECT v75; // r15
  __int64 v76; // rax
  unsigned __int16 Length; // ax
  wchar_t *Pool2; // rax
  struct _DEVICE_OBJECT *v79; // rsi
  _ECP_LIST *v80; // r8
  NTSTATUS v81; // eax
  _BYTE *v82; // rax
  NTSTATUS v84; // r13d
  int v85; // ecx
  unsigned int v86; // edx
  size_t v87; // r8
  PCUNICODE_STRING v88; // rsi
  wchar_t *Buffer; // rcx
  unsigned __int16 v90; // ax
  wchar_t *v91; // rax
  PVOID v92; // r15
  _QWORD *v93; // rsi
  __int64 v94; // r9
  PDEVICE_OBJECT v95; // rsi
  struct _FILE_OBJECT *v96; // rcx
  _EJOB *v97; // rax
  _EJOB *v98; // rax
  NTSTATUS SetSpecificExtension; // eax
  KEVENT *v100; // rsi
  PESILO v101; // rax
  __int64 MostRecentlyUsedName; // rdx
  NTSTATUS updated; // eax
  int v104; // ecx
  __int64 v105; // rcx
  KEVENT *p_Event; // rax
  __int64 v107; // rcx
  PUNICODE_STRING v108; // rcx
  wchar_t *v109; // r14
  wchar_t *v110; // rcx
  __int64 v111; // rax
  unsigned __int64 v112; // rax
  __int64 v113; // rcx
  _QWORD *v114; // rsi
  ULONG_PTR v115; // rdx
  __int64 v116; // r8
  int v117; // ecx
  unsigned __int64 v118; // rax
  __int64 v119; // r9
  unsigned int v121; // ecx
  __int64 v122; // rcx
  __int64 v123; // rbx
  __int64 v124; // r13
  unsigned __int8 CurrentIrql; // r13
  _ECP_LIST *v126; // rax
  int v127; // ecx
  NTSTATUS v128; // eax
  bool v129; // zf
  int *v130; // rsi
  unsigned __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // rdx
  char v134; // cl
  int v135; // ecx
  int v136; // ecx
  BOOLEAN v137; // si
  unsigned __int64 v138; // rcx
  char v139; // dl
  bool v140; // al
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // esi
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v144; // rsi
  unsigned __int64 DeviceType; // rax
  __int64 v146; // rcx
  ULONG ActiveConsoleId; // esi
  _EJOB *v148; // rax
  ULONG v149; // esi
  char v150; // al
  PACCESS_TOKEN ClientToken; // rcx
  struct _FILE_OBJECT *v152; // rdx
  PFILE_OBJECT v153; // rbx
  void *v154; // rcx
  ULONG_PTR Vpb; // rcx
  __int64 v156; // r13
  const GUID *v157; // rsi
  int GrantedAccess; // [rsp+40h] [rbp-168h]
  _BYTE v159[4]; // [rsp+60h] [rbp-148h] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-144h] BYREF
  char v161; // [rsp+68h] [rbp-140h]
  PVOID Object; // [rsp+70h] [rbp-138h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-130h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+80h] [rbp-128h]
  int v165; // [rsp+88h] [rbp-120h]
  ACCESS_MASK v166; // [rsp+8Ch] [rbp-11Ch] BYREF
  __int64 v167; // [rsp+90h] [rbp-118h]
  PPRIVILEGE_SET Privileges; // [rsp+98h] [rbp-110h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-108h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-100h]
  PUNICODE_STRING AbsoluteObjectName; // [rsp+B0h] [rbp-F8h]
  int v172; // [rsp+B8h] [rbp-F0h]
  _ECP_LIST *v173; // [rsp+C0h] [rbp-E8h]
  PESILO Silo; // [rsp+C8h] [rbp-E0h] BYREF
  char v175; // [rsp+D0h] [rbp-D8h]
  _DWORD Size[3]; // [rsp+D4h] [rbp-D4h] BYREF
  PVOID P; // [rsp+E0h] [rbp-C8h] BYREF
  PVOID v178; // [rsp+E8h] [rbp-C0h]
  __int64 v179; // [rsp+F0h] [rbp-B8h]
  int v180; // [rsp+F8h] [rbp-B0h]
  KEVENT *i; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD *v182; // [rsp+108h] [rbp-A0h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+110h] [rbp-98h] BYREF
  struct _DEVICE_OBJECT *v184; // [rsp+120h] [rbp-88h]
  UNICODE_STRING ObjectTypeName; // [rsp+128h] [rbp-80h] BYREF
  __int128 v186; // [rsp+138h] [rbp-70h] BYREF
  __int64 v187; // [rsp+148h] [rbp-60h]
  _BYTE *v188; // [rsp+150h] [rbp-58h]
  unsigned int *v189; // [rsp+158h] [rbp-50h]
  __int64 v190; // [rsp+160h] [rbp-48h]
  GUID ActivityId; // [rsp+168h] [rbp-40h] BYREF

  v161 = a4;
  v11 = a3;
  *(_QWORD *)&Size[1] = a3;
  v12 = BugCheckParameter2;
  v184 = (struct _DEVICE_OBJECT *)BugCheckParameter2;
  AbsoluteObjectName = a6;
  v13 = a7;
  SourceString = a7;
  v190 = a8;
  v179 = a10;
  v14 = a11;
  v182 = a11;
  v166 = 0;
  AccessStatus = 0;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  v180 = 0;
  LOBYTE(v165) = 0;
  Size[0] = 0;
  ObjectTypeName = 0LL;
  Privileges = 0LL;
  v178 = 0LL;
  v173 = 0LL;
  P = 0LL;
  if ( a2 != IoFileObjectType )
  {
    return -1073741788;
  }
  CurrentThread = KeGetCurrentThread();
  v15 = 4;
  RtlInitUnicodeString(&ObjectTypeName, L"File");
  while ( 1 )
  {
    v16 = 0x60010000110040LL;
    v17 = 0x1080020084LL;
    *v14 = 0LL;
    FileObject = 0LL;
    if ( !a8 || *(_WORD *)a8 != 8 || *(_WORD *)(a8 + 2) != 224 )
    {
      return -1073741788;
    }
    v18 = (struct _DEVICE_OBJECT *)v12;
    Object = v12;
    if ( *(_DWORD *)(a8 + 32) == 1 )
    {
      *(_DWORD *)(a8 + 32) = -1096154543;
      *(_QWORD *)(a8 + 40) = v12;
      *(_DWORD *)(a8 + 16) = 0;
      PsReferenceSiloContext(v12);
      return 0;
    }
    if ( (*(_DWORD *)(a8 + 152) & 0x10) != 0 )
    {
      v138 = v12[18];
      if ( *(_QWORD *)(a8 + 24) == 2684354563LL )
      {
        if ( (unsigned int)v138 > 0x24 )
        {
          goto LABEL_436;
        }
        if ( !_bittest64(&v17, v138) )
        {
          *(_DWORD *)(a8 + 16) = -1073741192;
          return -1073741192;
        }
      }
      else
      {
        v139 = (unsigned int)v138 <= 0x24 && _bittest64(&v17, v138);
        v140 = (unsigned int)v138 <= 0x36 && _bittest64(&v16, v138);
        if ( !v139 && !v140 )
        {
LABEL_436:
          *(_DWORD *)(a8 + 16) = -1073741192;
          return -1073741192;
        }
        result = IopSymlinkEnforceEnabledTypes(*(_BYTE *)(a8 + 152) & 8, v139, *(_ECP_LIST **)(a8 + 168));
        AccessStatus = result;
        if ( result < 0 )
        {
          goto LABEL_182;
        }
      }
    }
    v19 = *(_QWORD *)(a8 + 40);
    if ( v19 )
    {
      v18 = *(struct _DEVICE_OBJECT **)(v19 + 8);
      Object = v18;
    }
    if ( v18->DeviceType == 7 )
    {
      DeviceObject = v18;
      AttachedDevice = v18;
      v21 = v18;
      v22 = v18;
      v23 = v18;
      v24 = v18;
      do
      {
        v25 = v21;
        v26 = v22;
        if ( v23->Vpb )
        {
          break;
        }
        AttachedDevice = v24->AttachedDevice;
        v23 = AttachedDevice;
        DeviceObject = AttachedDevice;
        v21 = AttachedDevice;
        v25 = AttachedDevice;
        v22 = AttachedDevice;
        v26 = AttachedDevice;
        v24 = AttachedDevice;
      }
      while ( AttachedDevice );
      if ( AttachedDevice && v25 != v18 )
      {
        *(_DWORD *)(a8 + 152) |= 2u;
        v18 = v26;
        Object = v26;
      }
    }
    result = IopCheckDeviceAndDriver(a8, (ULONG_PTR)v18);
    AccessStatus = result;
    if ( result < 0 )
    {
      goto LABEL_182;
    }
    if ( (v18->DeviceObjectExtension->ExtensionFlags & 0x400) != 0 && !*(_QWORD *)(a8 + 40) )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(CurrentServerSilo);
      if ( ServerSiloServiceSessionId != (unsigned int)PsGetCurrentProcessSessionId()
        || IopSessionZeroAccessCheckEnabled && (*(_DWORD *)(a8 + 64) & 0x40000) == 0 )
      {
        DevicePDO = (struct _DEVICE_OBJECT *)IopGetDevicePDO((__int64)v18);
        v144 = DevicePDO;
        if ( DevicePDO )
        {
          if ( !IopCheckSessionDeviceAccess(DevicePDO) )
          {
            ObfDereferenceObject(v144);
            IopDecrementDeviceObjectRef((ULONG_PTR)v18, 0, 0);
            *(_DWORD *)(a8 + 16) = -1073741790;
            return -1073741790;
          }
          ObfDereferenceObject(v144);
        }
      }
      v13 = SourceString;
    }
    RemainingDesiredAccess = v11->RemainingDesiredAccess;
    if ( RemainingDesiredAccess < 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 19);
    }
    if ( (RemainingDesiredAccess & 0x40000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 20);
    }
    if ( (RemainingDesiredAccess & 0x20000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 21);
    }
    if ( (RemainingDesiredAccess & 0x10000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 22);
    }
    v11->RemainingDesiredAccess = RemainingDesiredAccess & 0xFFFFFFF;
    OriginalDesiredAccess = v11->OriginalDesiredAccess;
    if ( OriginalDesiredAccess < 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 19);
    }
    if ( (OriginalDesiredAccess & 0x40000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 20);
    }
    if ( (OriginalDesiredAccess & 0x20000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 21);
    }
    if ( (OriginalDesiredAccess & 0x10000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 22);
    }
    v11->OriginalDesiredAccess = OriginalDesiredAccess & 0xFFFFFFF;
    *(_OWORD *)((char *)v11->AuxData + 8) = *(_OWORD *)((char *)IoFileObjectType + 76);
    v30 = v11->RemainingDesiredAccess;
    v172 = v30;
    v31 = v161 || (*(_DWORD *)(a8 + 84) & 1) != 0;
    IopCheckBackupRestorePrivilege((__int64)v11, (_DWORD *)(a8 + 64), v31, *(_DWORD *)(a8 + 88));
    if ( *(_BYTE *)(a8 + 136) && !v13->Length || (v11->Flags & 0x100) != 0 )
    {
      v30 |= v11->PreviouslyGrantedAccess;
      v172 = v30;
    }
    v32 = *(_QWORD *)(a8 + 40);
    LOBYTE(v33) = v165;
    if ( v32 && (*(_DWORD *)(v32 + 80) & 0x400000) != 0 )
    {
      v33 = (unsigned __int8)v165;
      if ( !v13->Length )
      {
        v33 = 1;
      }
      v165 = v33;
    }
    v34 = v161;
    if ( (v161 || (*(_DWORD *)(a8 + 84) & 1) != 0) && (!v32 || (_BYTE)v33) && !*(_BYTE *)(a8 + 136) )
    {
      v35 = v15 & 0xDF;
      Characteristics = v18->Characteristics;
      if ( v13->Length )
      {
        if ( (Characteristics & 0x20100) != 0x20000 && v161 )
        {
          v159[0] = 0;
          SeIsAppContainerOrIdentifyLevelContext(&v11->SubjectSecurityContext, v159);
          if ( v159[0] )
          {
            Silo = (PESILO)Privileges;
            LODWORD(DeviceObject) = 0;
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
            SeLockSubjectContext(&v11->SubjectSecurityContext);
            v137 = SeAccessCheck(
                     *((PSECURITY_DESCRIPTOR *)Object + 34),
                     &v11->SubjectSecurityContext,
                     1u,
                     v30 | 0x20,
                     0,
                     (PPRIVILEGE_SET *)&Silo,
                     (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                     1,
                     &v166,
                     (PNTSTATUS)&DeviceObject);
            if ( Silo )
            {
              SeAppendPrivileges(v11, (PPRIVILEGE_SET)Silo);
              CmSiFreeMemory((PPRIVILEGE_SET)Silo);
            }
            SeUnlockSubjectContext(&v11->SubjectSecurityContext);
            ExReleaseResourceLite(&IopSecurityResource);
            KeLeaveCriticalRegionThread((__int64)CurrentThread);
            v15 = (v35 ^ v137) & 1 ^ v35;
            v18 = (struct _DEVICE_OBJECT *)Object;
            goto LABEL_49;
          }
          v18 = (struct _DEVICE_OBJECT *)Object;
        }
        if ( (v11->Flags & 1) != 0 )
        {
          v15 = v35 | 1;
LABEL_49:
          if ( (v15 & 0x20) != 0 )
          {
            SeUnlockSubjectContext(&v11->SubjectSecurityContext);
          }
          if ( (v15 & 1) == 0 )
          {
            goto LABEL_73;
          }
          v34 = v161;
          goto LABEL_53;
        }
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        v150 = SeFastTraverseCheck((__int64)v18->SecurityDescriptor, (__int64)v11, 32);
        v15 = (v35 ^ v150) & 1 ^ v35;
        if ( (v150 & 1) == 0 )
        {
          Privileges = 0LL;
          SeLockSubjectContext(&v11->SubjectSecurityContext);
          v15 = ((v15 | 0x20) ^ SeAccessCheck(
                                  v18->SecurityDescriptor,
                                  &v11->SubjectSecurityContext,
                                  1u,
                                  0x20u,
                                  0,
                                  &Privileges,
                                  (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                                  1,
                                  &v166,
                                  &AccessStatus)) & 1 ^ (v15 | 0x20);
          if ( Privileges )
          {
            SeAppendPrivileges(v11, Privileges);
            CmSiFreeMemory(Privileges);
          }
        }
      }
      else
      {
        v45 = 0;
        if ( (Characteristics & 0x40001) != 0 && (v30 & 0xFFEDFF7F) != 0 )
        {
          ActiveConsoleId = RtlGetActiveConsoleId();
          if ( ActiveConsoleId != (unsigned int)PsGetCurrentProcessSessionId() )
          {
            v148 = PsGetCurrentServerSilo();
            v149 = PsGetServerSiloServiceSessionId(v148);
            if ( v149 != (unsigned int)PsGetCurrentProcessSessionId() && !IopAllowRemoteDASD() )
            {
              v45 = 1;
            }
          }
        }
        Privileges = 0LL;
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        SeLockSubjectContext(&v11->SubjectSecurityContext);
        v46 = v35 | 0x20;
        if ( !v45 )
        {
          goto LABEL_89;
        }
        ClientToken = v11->SubjectSecurityContext.ClientToken;
        if ( !ClientToken )
        {
          ClientToken = v11->SubjectSecurityContext.PrimaryToken;
        }
        if ( SeTokenIsAdmin(ClientToken) )
        {
LABEL_89:
          v18 = (struct _DEVICE_OBJECT *)Object;
          v15 = (v46 ^ SeAccessCheck(
                         *((PSECURITY_DESCRIPTOR *)Object + 34),
                         &v11->SubjectSecurityContext,
                         (v46 & 0x20) != 0,
                         v30,
                         0,
                         &Privileges,
                         (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                         1,
                         &v166,
                         &AccessStatus)) & 1 ^ v46;
          if ( Privileges )
          {
            SeAppendPrivileges(v11, Privileges);
            CmSiFreeMemory(Privileges);
          }
          if ( (v15 & 1) != 0 )
          {
            v47 = v166;
            v11->PreviouslyGrantedAccess |= v166;
            v11->RemainingDesiredAccess &= ~(v47 | 0x2000000);
            *(_BYTE *)(a8 + 136) = 1;
          }
        }
        else
        {
          v15 = v46 & 0xFE;
          AccessStatus = STATUS_ACCESS_DENIED;
          v18 = (struct _DEVICE_OBJECT *)Object;
        }
        SeOpenObjectAuditAlarmWithTransaction(
          &ObjectTypeName,
          v18,
          AbsoluteObjectName,
          v18->SecurityDescriptor,
          v11,
          0,
          v15 & 1,
          1,
          0LL,
          &v11->GenerateOnClose);
      }
      ExReleaseResourceLite(&IopSecurityResource);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      goto LABEL_49;
    }
LABEL_53:
    if ( *(_BYTE *)(a8 + 137) || *(_BYTE *)(a8 + 138) )
    {
      v37 = 64;
    }
    else
    {
      v37 = 0;
    }
    v38 = v37 | v15 & 0xBF;
    v39 = (UNICODE_STRING *)SourceString;
    if ( SourceString->Length || *(_QWORD *)(a8 + 40) || ((unsigned __int8)~(v38 >> 6) & ((v30 & 0xFEE1FF7F) == 0)) == 0 )
    {
      v15 = v38 & 0xF7;
    }
    else
    {
      v15 = v38 | 8;
    }
    v40 = 0LL;
    v167 = 0LL;
    v41 = *(_QWORD *)(a8 + 40);
    if ( !v41 || (*(_DWORD *)(v41 + 80) & 0x800) != 0 )
    {
      v42 = v18;
      DeviceObject = v18;
      v43 = v18;
      if ( v18->Vpb && (v15 & 8) == 0 )
      {
        if ( (v18->Characteristics & 0x100) != 0
          && (v18->DeviceObjectExtension->ExtensionFlags & 0x800) == 0
          && (v34 || (*(_DWORD *)(a8 + 84) & 1) != 0)
          && (v41 || SourceString->Length)
          && !(_BYTE)v165 )
        {
          Privileges = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v18,
                  v18,
                  *(struct _ACCESS_STATE **)&Size[1],
                  v30,
                  *(_DWORD *)(a8 + 88),
                  0LL,
                  &v166,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_73;
          }
          v39 = (UNICODE_STRING *)SourceString;
        }
        v44 = IopCheckVpbMounted(a8, (ULONG_PTR)v18, v39, &AccessStatus);
        v40 = v44;
        v167 = v44;
        if ( !v44 )
        {
          return AccessStatus;
        }
        v42 = *(PDEVICE_OBJECT *)(v44 + 8);
        DeviceObject = v42;
        v43 = v42;
      }
      if ( (*(_DWORD *)(a8 + 152) & 1) != 0 )
      {
        v15 |= 2u;
      }
      else if ( v43->AttachedDevice )
      {
        v42 = IoGetAttachedDevice(v42);
        DeviceObject = v42;
      }
    }
    else
    {
      v42 = v184;
      DeviceObject = v184;
      if ( *(_QWORD *)(v41 + 16) )
      {
        v40 = *(_QWORD *)(v41 + 16);
        v167 = v40;
        if ( (v18->Characteristics & 0x100) != 0
          && (v18->DeviceObjectExtension->ExtensionFlags & 0x800) == 0
          && (v34 || (*(_DWORD *)(a8 + 84) & 1) != 0)
          && !(_BYTE)v165 )
        {
          Privileges = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v18,
                  v18,
                  *(struct _ACCESS_STATE **)&Size[1],
                  v30,
                  *(_DWORD *)(a8 + 88),
                  0LL,
                  &v166,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_73;
          }
        }
        IopIncrementVpbRefCount(v40, 1);
      }
      if ( (*(_DWORD *)(a8 + 152) & 1) != 0 )
      {
        if ( v40 )
        {
          v42 = *(PDEVICE_OBJECT *)(v40 + 8);
          DeviceObject = v42;
        }
        v15 |= 2u;
      }
    }
    if ( (v18->Characteristics & 0x40001) != 0 && (v18->Flags & 0x600100) == 0 && (v18->Characteristics & 0x100) == 0 )
    {
      v159[0] = 0;
      SeIsAppContainerOrIdentifyLevelContext((PSECURITY_SUBJECT_CONTEXT)(*(_QWORD *)&Size[1] + 32LL), v159);
      if ( v159[0] )
      {
        if ( !v40 )
        {
          goto LABEL_73;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v40 + 8) + 48LL) & 0x20000) == 0 )
        {
          IopDereferenceVpbAndFree(v40);
LABEL_73:
          IopDecrementDeviceObjectRef((ULONG_PTR)v18, 0, 0);
          return -1073741790;
        }
      }
    }
    if ( (v15 & 2) != 0 )
    {
      AccessStatus = IopCheckTopDeviceHint((__int64 *)&DeviceObject, a8, (v15 & 8) != 0, SourceString);
      if ( AccessStatus < 0 )
      {
        if ( v40 )
        {
          IopDereferenceVpbAndFree(v40);
        }
        IopDecrementDeviceObjectRef((ULONG_PTR)v18, 0, 0);
        return AccessStatus;
      }
      v42 = DeviceObject;
    }
    v67 = *(_DWORD *)(a8 + 152);
    if ( (v67 & 0x10) != 0 )
    {
      *(_DWORD *)(a8 + 152) = v67 & 0xFFFFFFEF;
    }
    if ( ((v42->Characteristics & 0x100) != 0 || IopRequireDeviceAccessCheck && (v18->Characteristics & 0x100000) != 0)
      && (v161 || (*(_DWORD *)(a8 + 84) & 1) != 0)
      && (*(_QWORD *)(a8 + 40) || SourceString->Length)
      && !(_BYTE)v165 )
    {
      Privileges = 0LL;
      if ( !IopCreateSecurityCheck(
              (__int64)v18,
              v42,
              *(struct _ACCESS_STATE **)&Size[1],
              v30,
              *(_DWORD *)(a8 + 88),
              0LL,
              &v166,
              AbsoluteObjectName,
              &ObjectTypeName,
              (__int64)CurrentThread,
              1) )
      {
        IopDecrementDeviceObjectRef((ULONG_PTR)v18, 0, 0);
        if ( v40 )
        {
          IopDereferenceVpbAndFree(v40);
        }
        return -1073741790;
      }
    }
    Irp = IopAllocateIrpExReturn((__int64)v42, v42->StackSize, 0);
    v69 = (__int64)Irp;
    if ( !Irp )
    {
      IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
      if ( v40 )
      {
        IopDereferenceVpbAndFree(v40);
      }
      return -1073741670;
    }
    *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
    v70 = v161;
    LOBYTE(Irp[4].Next) = v161;
    LODWORD(Irp[1].Next) = 2180;
    *(_QWORD *)&v186 = a9;
    *((_QWORD *)&v186 + 1) = *(_QWORD *)&Size[1];
    LODWORD(v187) = v30;
    HIDWORD(v187) = *(_DWORD *)(a8 + 64);
    v71 = *((_QWORD *)&Irp[11].Next + 1) - 72LL;
    v188 = (_BYTE *)v71;
    *(_BYTE *)(v71 + 3) = 0;
    v72 = *(_DWORD *)(a8 + 120);
    if ( v72 )
    {
      *(_BYTE *)v71 = v72 == 1 ? 1 : 19;
      *(_QWORD *)(v71 + 32) = *(_QWORD *)(a8 + 128);
    }
    else
    {
      *(_BYTE *)v71 = 0;
      *(_DWORD *)(v71 + 32) = *(_DWORD *)(a8 + 80);
      v73 = *(_BYTE *)(a8 + 84);
      *(_BYTE *)(v71 + 2) = v73;
      if ( (a5 & 0x40) == 0 )
      {
        *(_BYTE *)(v71 + 2) = v73 | 0x80;
      }
    }
    *(_QWORD *)(v69 + 88) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(v69 + 24) = *(_QWORD *)(a8 + 72);
    *(_DWORD *)(v71 + 16) = *(_DWORD *)(a8 + 64) & 0xFFFFFF | (*(_DWORD *)(a8 + 88) << 24);
    *(_WORD *)(v71 + 24) = *(_WORD *)(a8 + 68);
    *(_WORD *)(v71 + 26) = *(_WORD *)(a8 + 70);
    *(_QWORD *)(v71 + 8) = &v186;
    *(_QWORD *)(v69 + 112) = *(_QWORD *)(a8 + 168);
    *(_QWORD *)(v69 + 72) = BugCheckParameter4;
    *(_QWORD *)(v69 + 8) = 0LL;
    *(_BYTE *)(v69 + 65) = 0;
    *(_BYTE *)(v69 + 68) = 0;
    *(_QWORD *)(v69 + 80) = 0LL;
    *(_QWORD *)(v69 + 104) = 0LL;
    *(_QWORD *)(v69 + 160) = 0LL;
    if ( *(_BYTE *)(a8 + 137) )
    {
      break;
    }
    GrantedAccess = v30;
    v74 = Object;
    AccessStatus = IopAllocRealFileObject(
                     (__int64)&FileObject,
                     (__int64)v42,
                     (__int64)Object,
                     a5,
                     v70,
                     a8,
                     v179,
                     0,
                     GrantedAccess);
    if ( AccessStatus < 0 )
    {
      IoFreeIrp((PIRP)v69);
      IopDecrementDeviceObjectRef((ULONG_PTR)v74, 0, 0);
      if ( v167 )
      {
        IopDereferenceVpbAndFree(v167);
      }
      v66 = FileObject;
      if ( FileObject )
      {
        FileObject->DeviceObject = 0LL;
        ObfDereferenceObject(v66);
      }
      goto LABEL_181;
    }
    v75 = FileObject;
LABEL_196:
    if ( (v15 & 8) != 0 )
    {
      v75->Flags |= 0x800u;
    }
    v76 = *(_QWORD *)(a8 + 216);
    if ( (v76 & 1) != 0 )
    {
      v86 = 32;
LABEL_226:
      IopSetFileObjectExtensionFlag((__int64)v75, v86);
      goto LABEL_200;
    }
    if ( (v76 & 2) != 0 )
    {
      v86 = 64;
      goto LABEL_226;
    }
LABEL_200:
    *(_QWORD *)(v69 + 192) = v75;
    *(_QWORD *)(v71 + 48) = v75;
    Length = SourceString->Length;
    if ( SourceString->Length )
    {
      if ( Length < 0x38u )
      {
        Length = 56;
      }
      else if ( Length < 0x78u )
      {
        Length = 120;
      }
      else if ( Length < 0xF8u )
      {
        Length = 248;
      }
      v75->FileName.MaximumLength = Length;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'mNoI');
      v75->FileName.Buffer = Pool2;
      if ( !Pool2 )
      {
        IoFreeIrp((PIRP)v69);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v167 )
        {
          IopDereferenceVpbAndFree(v167);
        }
        v75->DeviceObject = 0LL;
        if ( *(_BYTE *)(a8 + 137) )
        {
          IopDeleteFileObjectExtension(v75);
        }
        else
        {
          ObfDereferenceObject(v75);
        }
        return -1073741670;
      }
    }
    RtlCopyUnicodeString(&v75->FileName, SourceString);
    if ( *(_BYTE *)(a8 + 137) )
    {
      v159[0] = 0;
      AccessStatus = IopQueryInformation(a8, DeviceObject, v69, v71, v159);
      if ( AccessStatus < 0 || v159[0] )
      {
        v104 = *(_DWORD *)(v69 + 48);
        *(_DWORD *)(a8 + 16) = v104;
        *(_QWORD *)(a8 + 24) = *(_QWORD *)(v69 + 56);
        if ( v104 == 260 )
        {
          v154 = *(void **)(v69 + 160);
          if ( v154 )
          {
            ExFreePoolWithTag(v154, 0);
            *(_QWORD *)(v69 + 160) = 0LL;
            *(_QWORD *)(a8 + 40) = 0LL;
          }
        }
        if ( v75->FileName.Length )
        {
          ExFreePoolWithTag(v75->FileName.Buffer, 0);
        }
        IopDeleteFileObjectExtension(v75);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v167 )
        {
          v105 = v167;
          goto LABEL_291;
        }
LABEL_292:
        IoFreeIrp((PIRP)v69);
        return AccessStatus;
      }
      PsGetCurrentServerSiloGlobals();
      v87 = v75->FileName.Length;
      v88 = SourceString;
      if ( (_WORD)v87 != SourceString->Length || memcmp(v75->FileName.Buffer, SourceString->Buffer, v87) )
      {
        Buffer = v75->FileName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          RtlInitUnicodeString(&v75->FileName, 0LL);
        }
        v90 = v88->Length;
        if ( v88->Length )
        {
          if ( v90 < 0x38u )
          {
            v90 = 56;
          }
          else if ( v90 >= 0x78u )
          {
            if ( v90 < 0xF8u )
            {
              v90 = 248;
            }
          }
          else
          {
            v90 = 120;
          }
          v75->FileName.MaximumLength = v90;
          v91 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v90, 'mNoI');
          v75->FileName.Buffer = v91;
          if ( !v91 )
          {
            IopDeleteFileObjectExtension(v75);
            IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
            if ( v167 )
            {
              IopDereferenceVpbAndFree(v167);
            }
            IoFreeIrp((PIRP)v69);
            return -1073741670;
          }
          RtlCopyUnicodeString(&v75->FileName, v88);
        }
      }
      v92 = Object;
      v79 = DeviceObject;
      AccessStatus = IopAllocRealFileObject(
                       (__int64)&FileObject,
                       (__int64)DeviceObject,
                       (__int64)Object,
                       a5,
                       v161,
                       a8,
                       v179,
                       1,
                       v172);
      if ( AccessStatus < 0 )
      {
        v153 = FileObject;
        if ( FileObject->FileName.Length )
        {
          ExFreePoolWithTag(FileObject->FileName.Buffer, 0);
        }
        IopDeleteFileObjectExtension(v153);
        IopDecrementDeviceObjectRef((ULONG_PTR)v92, 0, 0);
        if ( v167 )
        {
          v105 = v167;
LABEL_291:
          IopDereferenceVpbAndFree(v105);
        }
        goto LABEL_292;
      }
      v75 = FileObject;
      *(_QWORD *)(v71 + 48) = FileObject;
      *(_QWORD *)(v69 + 192) = v75;
    }
    else
    {
      v79 = DeviceObject;
    }
    if ( !*(_DWORD *)(a8 + 120) )
    {
      v80 = 0LL;
      if ( (*(_DWORD *)(v69 + 16) & 0x80) != 0 )
      {
        v80 = *(_ECP_LIST **)(v69 + 112);
      }
      v81 = STATUS_INVALID_PARAMETER;
      if ( (*(_DWORD *)(v69 + 16) & 0x80) != 0 )
      {
        v81 = 0;
      }
      AccessStatus = v81;
      if ( v80 )
      {
        if ( IopSymlinkGetECP(v80, &P) != STATUS_NOT_FOUND )
        {
          MostRecentlyUsedName = IopSymlinkGetMostRecentlyUsedName((__int64)P);
          if ( !*(_WORD *)(MostRecentlyUsedName + 4) )
          {
            updated = IopSymlinkUpdateECP(
                        (PIRP)v69,
                        (UNICODE_STRING *)MostRecentlyUsedName,
                        *(_WORD *)MostRecentlyUsedName,
                        AbsoluteObjectName,
                        AbsoluteObjectName->Length - SourceString->Length,
                        *(_WORD *)(MostRecentlyUsedName + 2));
            AccessStatus = updated;
            if ( updated < 0 )
            {
              *(_DWORD *)(v69 + 48) = updated;
              *(_QWORD *)(v69 + 56) = 0LL;
              v15 &= ~4u;
            }
          }
        }
      }
    }
    KeInitializeEvent(&v75->Event, NotificationEvent, 0);
    *(_QWORD *)(a8 + 8) = v75;
    if ( (v15 & 4) != 0 )
    {
      IopQueueThreadIrp(v69);
      if ( *(char *)(v69 + 71) >= 0 && (v82 = *(_BYTE **)(v69 + 200)) != 0LL && (*v82 & 2) != 0 )
      {
        ActivityId = 0LL;
        ActivityId = *(GUID *)(*(_QWORD *)(v69 + 200) + 24LL);
        v157 = IoSetActivityIdThread(&ActivityId);
        v84 = IofCallDriver(DeviceObject, (PIRP)v69);
        IoSetActivityIdThread(v157);
      }
      else
      {
        v84 = IofCallDriver(v79, (PIRP)v69);
      }
      AccessStatus = v84;
    }
    else
    {
      v84 = AccessStatus;
    }
    if ( v84 == STATUS_PENDING )
    {
      if ( (KeGetCurrentThread()->MiscFlags & 0x400) != 0 )
      {
        v15 &= ~0x80u;
      }
      else
      {
        v15 |= 0x80u;
      }
      v75 = FileObject;
      p_Event = &FileObject->Event;
      for ( i = &FileObject->Event; ; p_Event = i )
      {
        AccessStatus = KeWaitForSingleObject(p_Event, Executive, 0, v15 >> 7, 0LL);
        if ( AccessStatus != STATUS_ALERTED )
        {
          break;
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(1uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
        }
        v75 = FileObject;
        if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
          || !FileObject->Event.Header.SignalState && *(_BYTE *)(v69 + 68) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          IopCancelAlertedRequest(&v75->Event.Header.LockNV, (PIRP)v69);
          break;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      AccessStatus = BugCheckParameter4[0];
    }
    v85 = *(_DWORD *)(v69 + 16) & 0x80;
    if ( v85 )
    {
      v48 = *(_ECP_LIST **)(v69 + 112);
      v173 = v48;
    }
    else
    {
      v48 = v173;
    }
    v49 = STATUS_INVALID_PARAMETER;
    if ( v85 )
    {
      v49 = 0;
    }
    AccessStatus = v49;
    v50 = *(_DWORD *)(a8 + 84) & 8;
    v51 = v50 != 0;
    if ( *(_DWORD *)(v69 + 48) == 260 )
    {
      v178 = *(PVOID *)(v69 + 160);
      if ( v48 && IopSymlinkGetECP(v48, &P) != STATUS_NOT_FOUND )
      {
        goto LABEL_363;
      }
      AccessStatus = IopSymlinkCreateECP(
                       (PIRP)v69,
                       (__int64)v75,
                       &AbsoluteObjectName->Length,
                       AbsoluteObjectName->Length - SourceString->Length,
                       &P);
      if ( AccessStatus < 0 )
      {
        *(_QWORD *)(v69 + 56) = 0LL;
        *(_DWORD *)(v69 + 48) = AccessStatus;
        goto LABEL_363;
      }
      v126 = v173;
      if ( !v173 )
      {
        v127 = *(_DWORD *)(v69 + 16) & 0x80;
        if ( v127 )
        {
          v173 = *(_ECP_LIST **)(v69 + 112);
        }
        v128 = STATUS_INVALID_PARAMETER;
        if ( v127 )
        {
          v128 = 0;
        }
        AccessStatus = v128;
LABEL_363:
        v126 = v173;
      }
      if ( *(_DWORD *)(v69 + 48) != 260 )
      {
        goto LABEL_112;
      }
      v129 = v50 == 0;
      v130 = (int *)v178;
      if ( !v129 && v126 )
      {
        v51 = IopCheckAndUpdateStopOnSymlinkEcp((__int64)v126, *(_DWORD *)(v69 + 56), (__int64)v178);
      }
      IopSymlinkProcessReparse((PIRP)v69, (__int64)v75, v130, v51);
      v131 = *(_QWORD *)(v69 + 56) - 2684354563LL;
      if ( v131 > 0x16 )
      {
        goto LABEL_112;
      }
      v132 = 4194817LL;
      if ( !_bittest64(&v132, v131) )
      {
        goto LABEL_112;
      }
      if ( *(int *)(v69 + 48) >= 0 )
      {
        v133 = *((unsigned __int16 *)v130 + 3);
        v134 = 0;
        if ( !(_WORD)v133 )
        {
          v134 = 16;
        }
        v15 = v15 & 0xEF | v134;
        if ( !(_WORD)v133 || *(wchar_t *)((char *)SourceString->Buffer + SourceString->Length - v133) == 58 )
        {
          v135 = *(_DWORD *)(a8 + 64);
          if ( (v135 & 0x41) == 0 && !*v188 )
          {
            if ( *v130 == -1610612733 )
            {
              goto LABEL_376;
            }
            if ( *v130 == -1610612724 )
            {
              if ( v130[4] < 0 )
              {
LABEL_376:
                v136 = v135 | 1;
                goto LABEL_413;
              }
              if ( (v130[4] & 0x40000000) != 0 )
              {
                v136 = v135 | 0x40;
LABEL_413:
                *(_DWORD *)(a8 + 64) = v136;
              }
            }
          }
        }
      }
      if ( !v51 )
      {
        ExFreePoolWithTag(v130, 0);
        v178 = 0LL;
      }
    }
LABEL_112:
    if ( !*(_DWORD *)(v69 + 48) && !*(_DWORD *)(a8 + 120) )
    {
      AccessStatus = IopSymlinkPropagateToExtensionIfNeeded((__int64)v75, v173, (const void **)AbsoluteObjectName);
      if ( AccessStatus < 0 )
      {
        IoCancelFileOpen(DeviceObject, v75);
        *(_QWORD *)(v69 + 56) = 0LL;
        *(_DWORD *)(v69 + 48) = AccessStatus;
      }
    }
    if ( v173 )
    {
      *(_QWORD *)(a8 + 168) = v173;
    }
    *(_OWORD *)BugCheckParameter4 = *(_OWORD *)(v69 + 48);
    AccessStatus = _mm_cvtsi128_si32(*(__m128i *)BugCheckParameter4);
    v75->Event.Header.SignalState = 1;
    if ( (v15 & 4) != 0 )
    {
      *(_QWORD *)(v69 + 152) = CurrentThread;
      IopDequeueIrpFromThread((_QWORD *)v69);
    }
    if ( (*(_BYTE *)(v69 + 16) & 0x30) == 0x30 )
    {
      ExFreePoolWithTag(*(PVOID *)(v69 + 24), 0);
    }
    IoFreeIrp((PIRP)v69);
    v52 = BugCheckParameter4[1];
    *(_QWORD *)(a8 + 24) = BugCheckParameter4[1];
    if ( AccessStatus < 0 )
    {
      if ( (v75->Flags & 0x200000) != 0 )
      {
        ObfDereferenceObject(v75);
      }
      else
      {
        if ( v75->FileName.Length )
        {
          ExFreePoolWithTag(v75->FileName.Buffer, 0);
          v75->FileName.Length = 0;
        }
        v75->DeviceObject = 0LL;
        ObfDereferenceObject(v75);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v167 )
        {
          IopDereferenceVpbAndFree(v167);
        }
      }
      *(_QWORD *)(a8 + 8) = 0LL;
      result = AccessStatus;
      *(_DWORD *)(a8 + 16) = AccessStatus;
      return result;
    }
    if ( AccessStatus != STATUS_REPARSE )
    {
      RelatedDeviceObject = IoGetRelatedDeviceObject(v75);
      if ( DeviceObject != RelatedDeviceObject )
      {
        Vpb = (ULONG_PTR)v75->Vpb;
        v156 = v167;
        if ( Vpb != v167 )
        {
          if ( Vpb )
          {
            IopIncrementVpbRefCount(Vpb, 1);
          }
          if ( v156 )
          {
            IopDereferenceVpbAndFree(v156);
          }
        }
      }
      if ( (v15 & 0x40) == 0 )
      {
        *v182 = v75;
        *(_DWORD *)(a8 + 32) = -1096154543;
        PsReferenceSiloContext(v75);
        RelatedFileObject = v75->RelatedFileObject;
        if ( (!RelatedFileObject || (RelatedFileObject->Flags & 0x400000) != 0)
          && !v75->FileName.Length
          && (RelatedDeviceObject->DeviceType == 3
           || RelatedDeviceObject->DeviceType == 8
           || RelatedDeviceObject->DeviceType == 9
           || RelatedDeviceObject->DeviceType == 32) )
        {
          v75->Flags |= 0x400000u;
        }
        result = BugCheckParameter4[0];
        *(_DWORD *)(a8 + 16) = BugCheckParameter4[0];
        return result;
      }
      if ( *(_BYTE *)(a8 + 137) )
      {
        if ( *(_BYTE *)(a8 + 208) )
        {
          XxxInformation = IopQueryXxxInformation(
                             v75,
                             *(_DWORD *)(a8 + 200),
                             *(_DWORD *)(a8 + 204),
                             0,
                             *(_QWORD *)(a8 + 112),
                             (_DWORD *)(a8 + 204),
                             1);
        }
        else
        {
          v56 = 0;
          DriverObject = RelatedDeviceObject->DriverObject;
          FastIoDispatch = DriverObject->FastIoDispatch;
          if ( !*(_BYTE *)(a8 + 139) )
          {
            P = 0LL;
            if ( FastIoDispatch )
            {
              FastIoQueryBasicInfo = (ULONG_PTR)FastIoDispatch->FastIoQueryBasicInfo;
            }
            else
            {
              FastIoQueryBasicInfo = 0LL;
            }
            v182 = (_QWORD *)FastIoQueryBasicInfo;
            if ( FastIoQueryBasicInfo )
            {
              v60 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject)
                  ? VfFastIoSnapState((__int64)DriverObject)
                  : 0LL;
              v189 = v60;
              LOBYTE(v53) = 1;
              v56 = guard_dispatch_icall_no_overrides(
                      (__int64)v75,
                      v53,
                      *(_QWORD *)(a8 + 96),
                      BugCheckParameter4,
                      RelatedDeviceObject);
              v175 = v56;
              if ( v60 )
              {
                VfFastIoCheckState(v60, FastIoQueryBasicInfo);
              }
            }
            if ( v56 )
            {
              AccessStatus = BugCheckParameter4[0];
            }
            else
            {
              v61 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, '  oI');
              P = v61;
              if ( v61 )
              {
                AccessStatus = IopQueryXxxInformation(v75, 4, 0x28u, 0, (__int64)v61, Size, 1);
                if ( AccessStatus >= 0 )
                {
                  memmove(*(void **)(a8 + 96), v61, Size[0]);
                }
                ExFreePoolWithTag(v61, 0);
              }
              else
              {
                AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
            goto LABEL_148;
          }
          if ( FastIoDispatch )
          {
            if ( FastIoDispatch->SizeOfFastIoDispatch > 0x70 )
            {
              FastIoQueryNetworkOpenInfo = (ULONG_PTR)FastIoDispatch->FastIoQueryNetworkOpenInfo;
              if ( FastIoQueryNetworkOpenInfo )
              {
                v63 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(RelatedDeviceObject->DriverObject)
                    ? VfFastIoSnapState((__int64)DriverObject)
                    : 0LL;
                LOBYTE(v53) = 1;
                v56 = guard_dispatch_icall_no_overrides(
                        (__int64)v75,
                        v53,
                        *(_QWORD *)(a8 + 104),
                        BugCheckParameter4,
                        RelatedDeviceObject);
                if ( v63 )
                {
                  VfFastIoCheckState(v63, FastIoQueryNetworkOpenInfo);
                }
              }
            }
          }
          if ( v56 )
          {
            goto LABEL_148;
          }
          v64 = IopQueryXxxInformation(v75, 34, 0x38u, 0, *(_QWORD *)(a8 + 104), Size, 1);
          AccessStatus = v64;
          if ( v64 != STATUS_INVALID_PARAMETER && v64 != STATUS_NOT_IMPLEMENTED )
          {
            goto LABEL_148;
          }
          XxxInformation = IopGetNetworkOpenInformation(v75, a8);
        }
        AccessStatus = XxxInformation;
      }
LABEL_148:
      *(_DWORD *)(a8 + 32) = -1096154543;
      IopCloseFile(0LL, v75, 1LL, 1LL);
      ObfDereferenceObject(v75);
      *(_QWORD *)(a8 + 8) = 0LL;
      result = AccessStatus;
      *(_DWORD *)(a8 + 16) = AccessStatus;
      return result;
    }
    if ( (v52 & 0xFFFFFFFFFFFFFFFDuLL) == 0
      || (v112 = v52 - 2684354563u, v52 - 2684354563u <= 0x16) && (v113 = 4194817LL, _bittest64(&v113, v112)) && !v51 )
    {
      v108 = AbsoluteObjectName;
      if ( AbsoluteObjectName->MaximumLength < v75->FileName.Length )
      {
        v109 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v75->FileName.Length, 'cFoI');
        if ( !v109 )
        {
          *(_DWORD *)(a8 + 16) = -1073741670;
          return -1073741670;
        }
        v110 = AbsoluteObjectName->Buffer;
        if ( v110 )
        {
          ExFreePoolWithTag(v110, 0);
        }
        v108 = AbsoluteObjectName;
        AbsoluteObjectName->Buffer = v109;
        v108->MaximumLength = v75->FileName.Length;
      }
      RtlCopyUnicodeString(v108, &v75->FileName);
      if ( BugCheckParameter4[1] - 2684354563u <= 0x16 )
      {
        v111 = 4194817LL;
        if ( _bittest64(&v111, BugCheckParameter4[1] - 2684354563u) )
        {
          *(_QWORD *)(a8 + 40) = 0LL;
        }
      }
    }
    if ( v75->FileName.Length )
    {
      ExFreePoolWithTag(v75->FileName.Buffer, 0);
      v75->FileName.Length = 0;
    }
    v75->DeviceObject = 0LL;
    ObfDereferenceObject(v75);
    *(_QWORD *)(a8 + 8) = 0LL;
    v114 = Object;
    IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
    if ( v167 )
    {
      IopDereferenceVpbAndFree(v167);
    }
    v115 = BugCheckParameter4[1];
    if ( BugCheckParameter4[1] != 1 )
    {
      *(_QWORD *)(a8 + 40) = 0LL;
      v116 = 4194817LL;
      if ( v115 - 2684354563u <= 0x16 && _bittest64(&v116, v115 - 2684354563u) )
      {
        v117 = *(_DWORD *)(a8 + 152) | 0x10;
        *(_DWORD *)(a8 + 152) = v117;
        v118 = *((unsigned int *)v114 + 18);
        if ( (unsigned int)v118 <= 0x24 && (v119 = 0x1080020084LL, _bittest64(&v119, v118)) )
        {
          v121 = v117 | 8;
        }
        else
        {
          v121 = v117 & 0xFFFFFFF7;
        }
        *(_DWORD *)(a8 + 152) = v121;
      }
      if ( *(_BYTE *)(a8 + 136) )
      {
        KeBugCheckEx(0xF9u, (ULONG_PTR)v114, (ULONG_PTR)DeviceObject, (ULONG_PTR)AbsoluteObjectName, v115);
      }
      if ( (*(_DWORD *)(v114[39] + 32LL) & 0x800) == 0 )
      {
        v122 = *(_QWORD *)&Size[1];
        *(_QWORD *)(*(_QWORD *)&Size[1] + 16LL) = *(unsigned int *)(*(_QWORD *)&Size[1] + 24LL);
        *(_DWORD *)(v122 + 12) &= ~0x100u;
      }
      if ( v115 - 2684354563u <= 0x16 && _bittest64(&v116, v115 - 2684354563u) && v51 )
      {
        *(_QWORD *)(a8 + 24) = v178;
        *(_DWORD *)(a8 + 16) = -2147483603;
        return -2147483603;
      }
      else if ( v115 == 2684354585 || v115 == 2 )
      {
        v123 = v179;
        *(_QWORD *)(v123 + 8) = PsGetParentSilo(*(PEJOB *)(v179 + 8));
        return 872;
      }
      else
      {
        return 260;
      }
    }
    if ( (unsigned int)++v180 > 0x20 )
    {
      return -1073741823;
    }
    v11 = *(struct _ACCESS_STATE **)&Size[1];
    v13 = SourceString;
    v14 = v182;
    v12 = (unsigned int *)v184;
  }
  v93 = *(_QWORD **)(a8 + 144);
  memset_0(v93, 0, 0x110uLL);
  v75 = (PFILE_OBJECT)(v93 + 6);
  FileObject = (PFILE_OBJECT)(v93 + 6);
  *((_BYTE *)v93 + 24) = ObHeaderCookie ^ *((_BYTE *)IoFileObjectType + 40) ^ BYTE1(v93);
  *v93 = 1LL;
  if ( (a5 & 0x40) == 0 )
  {
    *((_DWORD *)v93 + 32) |= 0x20000u;
  }
  v75->Type = 5;
  *((_WORD *)v93 + 25) = 216;
  v93[14] = *(_QWORD *)(a8 + 40);
  v93[7] = Object;
  v94 = (__int64)(v93 + 6);
  v95 = DeviceObject;
  AccessStatus = IopRetrieveTransactionParametersFromOpenPacket((__int64)DeviceObject, a8, v172, v94);
  if ( AccessStatus >= 0 )
  {
    if ( (*(_DWORD *)(a8 + 152) & 0x24) == 0x20
      && v161
      && ((v95->Flags & 0x40000) != 0
       || (DeviceType = v95->DeviceType, (unsigned int)DeviceType <= 0x35)
       && (v146 = 0x20000100100108LL, _bittest64(&v146, DeviceType)))
      && (AccessStatus = IopRetrieveTransactionParameters((__int64)v95, a8, v172, (__int64)v75), AccessStatus < 0) )
    {
      IoFreeIrp((PIRP)v69);
      IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
      v124 = v167;
      if ( !v167 )
      {
        goto LABEL_181;
      }
LABEL_487:
      v107 = v124;
    }
    else
    {
      if ( PsIsHostSilo(*(PESILO *)(v179 + 8)) )
      {
        v96 = v75->RelatedFileObject;
        if ( !v96 )
        {
          goto LABEL_196;
        }
        v97 = IoGetSilo(v96);
        if ( PsIsHostSilo(v97) )
        {
          goto LABEL_196;
        }
      }
      i = 0LL;
      if ( v75->RelatedFileObject && PsIsServerSilo(*(_QWORD *)(v179 + 8)) )
      {
        v98 = IoGetSilo(v152);
      }
      else
      {
        v98 = *(_EJOB **)(v179 + 8);
      }
      Silo = v98;
      if ( PsIsHostSilo(v98) )
      {
        goto LABEL_196;
      }
      AccessStatus = PsAcquireSiloHardReference(Silo);
      if ( AccessStatus >= 0 )
      {
        SetSpecificExtension = IopGetSetSpecificExtension((__int64)v75, 7, 0x10u, 1, &i, 0LL);
        AccessStatus = SetSpecificExtension;
        if ( SetSpecificExtension < 0 )
        {
          PsReleaseSiloHardReference(Silo);
          SetSpecificExtension = AccessStatus;
        }
        v100 = i;
        if ( SetSpecificExtension >= 0 )
        {
          i->Header.LockNV = 16;
          v101 = Silo;
          v100->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Silo;
          v100->Header.SignalState |= 1u;
          ObfReferenceObjectWithTag(v101, 'pSoI');
          goto LABEL_196;
        }
      }
      IoFreeIrp((PIRP)v69);
      IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
      if ( !v167 )
      {
        goto LABEL_181;
      }
      v107 = v167;
    }
    IopDereferenceVpbAndFree(v107);
    goto LABEL_181;
  }
  IoFreeIrp((PIRP)v69);
  IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
  v124 = v167;
  if ( v167 )
  {
    goto LABEL_487;
  }
LABEL_181:
  result = AccessStatus;
LABEL_182:
  *(_DWORD *)(a8 + 16) = result;
  return result;
}
