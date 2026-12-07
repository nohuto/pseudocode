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
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  struct _FILE_OBJECT *RelatedFileObject; // rax
  char v55; // bl
  struct _DRIVER_OBJECT *DriverObject; // r13
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  ULONG_PTR FastIoQueryBasicInfo; // r14
  unsigned int *v59; // r13
  PVOID v60; // rbx
  ULONG_PTR FastIoQueryNetworkOpenInfo; // r14
  unsigned int *v62; // r13
  NTSTATUS v63; // eax
  NTSTATUS XxxInformation; // eax
  PFILE_OBJECT v65; // rcx
  int v66; // eax
  _SLIST_ENTRY *Irp; // rax
  __int64 v68; // r14
  char v69; // dl
  __int64 v70; // r13
  int v71; // eax
  char v72; // al
  PVOID v73; // r15
  PFILE_OBJECT v74; // r15
  __int64 v75; // rax
  unsigned __int16 Length; // ax
  wchar_t *Pool2; // rax
  struct _DEVICE_OBJECT *v78; // rsi
  _ECP_LIST *v79; // r8
  NTSTATUS v80; // eax
  _BYTE *v81; // rax
  NTSTATUS v83; // r13d
  int v84; // ecx
  unsigned int v85; // edx
  size_t v86; // r8
  PCUNICODE_STRING v87; // rsi
  wchar_t *Buffer; // rcx
  unsigned __int16 v89; // ax
  wchar_t *v90; // rax
  PVOID v91; // r15
  _QWORD *v92; // rsi
  __int64 v93; // r9
  PDEVICE_OBJECT v94; // rsi
  struct _FILE_OBJECT *v95; // rcx
  _EJOB *v96; // rax
  _EJOB *v97; // rax
  NTSTATUS SetSpecificExtension; // eax
  KEVENT *v99; // rsi
  PESILO v100; // rax
  __int64 MostRecentlyUsedName; // rdx
  NTSTATUS updated; // eax
  int v103; // ecx
  __int64 v104; // rcx
  KEVENT *p_Event; // rax
  __int64 v106; // rcx
  PUNICODE_STRING v107; // rcx
  wchar_t *v108; // r14
  wchar_t *v109; // rcx
  __int64 v110; // rax
  unsigned __int64 v111; // rax
  __int64 v112; // rcx
  _QWORD *v113; // rsi
  ULONG_PTR v114; // rdx
  __int64 v115; // r8
  int v116; // ecx
  unsigned __int64 v117; // rax
  __int64 v118; // r9
  unsigned int v120; // ecx
  __int64 v121; // rcx
  __int64 v122; // rbx
  __int64 v123; // r13
  unsigned __int8 CurrentIrql; // r13
  _ECP_LIST *v125; // rax
  int v126; // ecx
  NTSTATUS v127; // eax
  bool v128; // zf
  int *v129; // rsi
  unsigned __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rdx
  char v133; // cl
  int v134; // ecx
  int v135; // ecx
  BOOLEAN v136; // si
  unsigned __int64 v137; // rcx
  char v138; // dl
  bool v139; // al
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // esi
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v143; // rsi
  unsigned __int64 DeviceType; // rax
  __int64 v145; // rcx
  ULONG ActiveConsoleId; // esi
  _EJOB *v147; // rax
  ULONG v148; // esi
  char v149; // al
  PACCESS_TOKEN ClientToken; // rcx
  struct _FILE_OBJECT *v151; // rdx
  PFILE_OBJECT v152; // rbx
  void *v153; // rcx
  ULONG_PTR Vpb; // rcx
  __int64 v155; // r13
  const GUID *v156; // rsi
  int GrantedAccess; // [rsp+40h] [rbp-168h]
  _BYTE v158[4]; // [rsp+60h] [rbp-148h] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-144h] BYREF
  char v160; // [rsp+68h] [rbp-140h]
  PVOID Object; // [rsp+70h] [rbp-138h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-130h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+80h] [rbp-128h]
  int v164; // [rsp+88h] [rbp-120h]
  ACCESS_MASK v165; // [rsp+8Ch] [rbp-11Ch] BYREF
  __int64 v166; // [rsp+90h] [rbp-118h]
  PPRIVILEGE_SET Privileges; // [rsp+98h] [rbp-110h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-108h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-100h]
  PUNICODE_STRING AbsoluteObjectName; // [rsp+B0h] [rbp-F8h]
  int v171; // [rsp+B8h] [rbp-F0h]
  _ECP_LIST *v172; // [rsp+C0h] [rbp-E8h]
  PESILO Silo; // [rsp+C8h] [rbp-E0h] BYREF
  char v174; // [rsp+D0h] [rbp-D8h]
  _DWORD Size[3]; // [rsp+D4h] [rbp-D4h] BYREF
  PVOID P; // [rsp+E0h] [rbp-C8h] BYREF
  PVOID v177; // [rsp+E8h] [rbp-C0h]
  __int64 v178; // [rsp+F0h] [rbp-B8h]
  int v179; // [rsp+F8h] [rbp-B0h]
  KEVENT *i; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD *v181; // [rsp+108h] [rbp-A0h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+110h] [rbp-98h] BYREF
  struct _DEVICE_OBJECT *v183; // [rsp+120h] [rbp-88h]
  UNICODE_STRING ObjectTypeName; // [rsp+128h] [rbp-80h] BYREF
  __int128 v185; // [rsp+138h] [rbp-70h] BYREF
  __int64 v186; // [rsp+148h] [rbp-60h]
  _BYTE *v187; // [rsp+150h] [rbp-58h]
  unsigned int *v188; // [rsp+158h] [rbp-50h]
  __int64 v189; // [rsp+160h] [rbp-48h]
  GUID ActivityId; // [rsp+168h] [rbp-40h] BYREF

  v160 = a4;
  v11 = a3;
  *(_QWORD *)&Size[1] = a3;
  v12 = BugCheckParameter2;
  v183 = (struct _DEVICE_OBJECT *)BugCheckParameter2;
  AbsoluteObjectName = a6;
  v13 = a7;
  SourceString = a7;
  v189 = a8;
  v178 = a10;
  v14 = a11;
  v181 = a11;
  v165 = 0;
  AccessStatus = 0;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v179 = 0;
  LOBYTE(v164) = 0;
  Size[0] = 0;
  ObjectTypeName = 0LL;
  Privileges = 0LL;
  v177 = 0LL;
  v172 = 0LL;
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
      v137 = v12[18];
      if ( *(_QWORD *)(a8 + 24) == 2684354563LL )
      {
        if ( (unsigned int)v137 > 0x24 )
        {
          goto LABEL_436;
        }
        if ( !_bittest64(&v17, v137) )
        {
          *(_DWORD *)(a8 + 16) = -1073741192;
          return -1073741192;
        }
      }
      else
      {
        v138 = (unsigned int)v137 <= 0x24 && _bittest64(&v17, v137);
        v139 = (unsigned int)v137 <= 0x36 && _bittest64(&v16, v137);
        if ( !v138 && !v139 )
        {
LABEL_436:
          *(_DWORD *)(a8 + 16) = -1073741192;
          return -1073741192;
        }
        result = IopSymlinkEnforceEnabledTypes(*(_BYTE *)(a8 + 152) & 8, v138, *(_ECP_LIST **)(a8 + 168));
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
        v143 = DevicePDO;
        if ( DevicePDO )
        {
          if ( !IopCheckSessionDeviceAccess(DevicePDO) )
          {
            ObfDereferenceObject(v143);
            IopDecrementDeviceObjectRef((ULONG_PTR)v18, 0, 0);
            *(_DWORD *)(a8 + 16) = -1073741790;
            return -1073741790;
          }
          ObfDereferenceObject(v143);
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
    v171 = v30;
    v31 = v160 || (*(_DWORD *)(a8 + 84) & 1) != 0;
    IopCheckBackupRestorePrivilege((__int64)v11, (_DWORD *)(a8 + 64), v31, *(_DWORD *)(a8 + 88));
    if ( *(_BYTE *)(a8 + 136) && !v13->Length || (v11->Flags & 0x100) != 0 )
    {
      v30 |= v11->PreviouslyGrantedAccess;
      v171 = v30;
    }
    v32 = *(_QWORD *)(a8 + 40);
    LOBYTE(v33) = v164;
    if ( v32 && (*(_DWORD *)(v32 + 80) & 0x400000) != 0 )
    {
      v33 = (unsigned __int8)v164;
      if ( !v13->Length )
      {
        v33 = 1;
      }
      v164 = v33;
    }
    v34 = v160;
    if ( (v160 || (*(_DWORD *)(a8 + 84) & 1) != 0) && (!v32 || (_BYTE)v33) && !*(_BYTE *)(a8 + 136) )
    {
      v35 = v15 & 0xDF;
      Characteristics = v18->Characteristics;
      if ( v13->Length )
      {
        if ( (Characteristics & 0x20100) != 0x20000 && v160 )
        {
          v158[0] = 0;
          SeIsAppContainerOrIdentifyLevelContext(&v11->SubjectSecurityContext, v158);
          if ( v158[0] )
          {
            Silo = (PESILO)Privileges;
            LODWORD(DeviceObject) = 0;
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
            SeLockSubjectContext(&v11->SubjectSecurityContext);
            v136 = SeAccessCheck(
                     *((PSECURITY_DESCRIPTOR *)Object + 34),
                     &v11->SubjectSecurityContext,
                     1u,
                     v30 | 0x20,
                     0,
                     (PPRIVILEGE_SET *)&Silo,
                     (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                     1,
                     &v165,
                     (PNTSTATUS)&DeviceObject);
            if ( Silo )
            {
              SeAppendPrivileges(v11, (PPRIVILEGE_SET)Silo);
              CmSiFreeMemory((PPRIVILEGE_SET)Silo);
            }
            SeUnlockSubjectContext(&v11->SubjectSecurityContext);
            ExReleaseResourceLite(&IopSecurityResource);
            KeLeaveCriticalRegionThread((__int64)CurrentThread);
            v15 = (v35 ^ v136) & 1 ^ v35;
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
          v34 = v160;
          goto LABEL_53;
        }
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        v149 = SeFastTraverseCheck((__int64)v18->SecurityDescriptor, (__int64)v11, 32);
        v15 = (v35 ^ v149) & 1 ^ v35;
        if ( (v149 & 1) == 0 )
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
                                  &v165,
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
            v147 = PsGetCurrentServerSilo();
            v148 = PsGetServerSiloServiceSessionId(v147);
            if ( v148 != (unsigned int)PsGetCurrentProcessSessionId() && !IopAllowRemoteDASD() )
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
                         &v165,
                         &AccessStatus)) & 1 ^ v46;
          if ( Privileges )
          {
            SeAppendPrivileges(v11, Privileges);
            CmSiFreeMemory(Privileges);
          }
          if ( (v15 & 1) != 0 )
          {
            v47 = v165;
            v11->PreviouslyGrantedAccess |= v165;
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
    v166 = 0LL;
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
          && !(_BYTE)v164 )
        {
          Privileges = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v18,
                  v18,
                  *(struct _ACCESS_STATE **)&Size[1],
                  v30,
                  *(_DWORD *)(a8 + 88),
                  0LL,
                  &v165,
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
        v166 = v44;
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
      v42 = v183;
      DeviceObject = v183;
      if ( *(_QWORD *)(v41 + 16) )
      {
        v40 = *(_QWORD *)(v41 + 16);
        v166 = v40;
        if ( (v18->Characteristics & 0x100) != 0
          && (v18->DeviceObjectExtension->ExtensionFlags & 0x800) == 0
          && (v34 || (*(_DWORD *)(a8 + 84) & 1) != 0)
          && !(_BYTE)v164 )
        {
          Privileges = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v18,
                  v18,
                  *(struct _ACCESS_STATE **)&Size[1],
                  v30,
                  *(_DWORD *)(a8 + 88),
                  0LL,
                  &v165,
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
      v158[0] = 0;
      SeIsAppContainerOrIdentifyLevelContext((PSECURITY_SUBJECT_CONTEXT)(*(_QWORD *)&Size[1] + 32LL), v158);
      if ( v158[0] )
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
    v66 = *(_DWORD *)(a8 + 152);
    if ( (v66 & 0x10) != 0 )
    {
      *(_DWORD *)(a8 + 152) = v66 & 0xFFFFFFEF;
    }
    if ( ((v42->Characteristics & 0x100) != 0 || IopRequireDeviceAccessCheck && (v18->Characteristics & 0x100000) != 0)
      && (v160 || (*(_DWORD *)(a8 + 84) & 1) != 0)
      && (*(_QWORD *)(a8 + 40) || SourceString->Length)
      && !(_BYTE)v164 )
    {
      Privileges = 0LL;
      if ( !IopCreateSecurityCheck(
              (__int64)v18,
              v42,
              *(struct _ACCESS_STATE **)&Size[1],
              v30,
              *(_DWORD *)(a8 + 88),
              0LL,
              &v165,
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
    v68 = (__int64)Irp;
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
    v69 = v160;
    LOBYTE(Irp[4].Next) = v160;
    LODWORD(Irp[1].Next) = 2180;
    *(_QWORD *)&v185 = a9;
    *((_QWORD *)&v185 + 1) = *(_QWORD *)&Size[1];
    LODWORD(v186) = v30;
    HIDWORD(v186) = *(_DWORD *)(a8 + 64);
    v70 = *((_QWORD *)&Irp[11].Next + 1) - 72LL;
    v187 = (_BYTE *)v70;
    *(_BYTE *)(v70 + 3) = 0;
    v71 = *(_DWORD *)(a8 + 120);
    if ( v71 )
    {
      *(_BYTE *)v70 = v71 == 1 ? 1 : 19;
      *(_QWORD *)(v70 + 32) = *(_QWORD *)(a8 + 128);
    }
    else
    {
      *(_BYTE *)v70 = 0;
      *(_DWORD *)(v70 + 32) = *(_DWORD *)(a8 + 80);
      v72 = *(_BYTE *)(a8 + 84);
      *(_BYTE *)(v70 + 2) = v72;
      if ( (a5 & 0x40) == 0 )
      {
        *(_BYTE *)(v70 + 2) = v72 | 0x80;
      }
    }
    *(_QWORD *)(v68 + 88) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(v68 + 24) = *(_QWORD *)(a8 + 72);
    *(_DWORD *)(v70 + 16) = *(_DWORD *)(a8 + 64) & 0xFFFFFF | (*(_DWORD *)(a8 + 88) << 24);
    *(_WORD *)(v70 + 24) = *(_WORD *)(a8 + 68);
    *(_WORD *)(v70 + 26) = *(_WORD *)(a8 + 70);
    *(_QWORD *)(v70 + 8) = &v185;
    *(_QWORD *)(v68 + 112) = *(_QWORD *)(a8 + 168);
    *(_QWORD *)(v68 + 72) = BugCheckParameter4;
    *(_QWORD *)(v68 + 8) = 0LL;
    *(_BYTE *)(v68 + 65) = 0;
    *(_BYTE *)(v68 + 68) = 0;
    *(_QWORD *)(v68 + 80) = 0LL;
    *(_QWORD *)(v68 + 104) = 0LL;
    *(_QWORD *)(v68 + 160) = 0LL;
    if ( *(_BYTE *)(a8 + 137) )
    {
      break;
    }
    GrantedAccess = v30;
    v73 = Object;
    AccessStatus = IopAllocRealFileObject(
                     (__int64)&FileObject,
                     (__int64)v42,
                     (__int64)Object,
                     a5,
                     v69,
                     a8,
                     v178,
                     0,
                     GrantedAccess);
    if ( AccessStatus < 0 )
    {
      IoFreeIrp((PIRP)v68);
      IopDecrementDeviceObjectRef((ULONG_PTR)v73, 0, 0);
      if ( v166 )
      {
        IopDereferenceVpbAndFree(v166);
      }
      v65 = FileObject;
      if ( FileObject )
      {
        FileObject->DeviceObject = 0LL;
        ObfDereferenceObject(v65);
      }
      goto LABEL_181;
    }
    v74 = FileObject;
LABEL_196:
    if ( (v15 & 8) != 0 )
    {
      v74->Flags |= 0x800u;
    }
    v75 = *(_QWORD *)(a8 + 216);
    if ( (v75 & 1) != 0 )
    {
      v85 = 32;
LABEL_226:
      IopSetFileObjectExtensionFlag((__int64)v74, v85);
      goto LABEL_200;
    }
    if ( (v75 & 2) != 0 )
    {
      v85 = 64;
      goto LABEL_226;
    }
LABEL_200:
    *(_QWORD *)(v68 + 192) = v74;
    *(_QWORD *)(v70 + 48) = v74;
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
      v74->FileName.MaximumLength = Length;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'mNoI');
      v74->FileName.Buffer = Pool2;
      if ( !Pool2 )
      {
        IoFreeIrp((PIRP)v68);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v166 )
        {
          IopDereferenceVpbAndFree(v166);
        }
        v74->DeviceObject = 0LL;
        if ( *(_BYTE *)(a8 + 137) )
        {
          IopDeleteFileObjectExtension(v74);
        }
        else
        {
          ObfDereferenceObject(v74);
        }
        return -1073741670;
      }
    }
    RtlCopyUnicodeString(&v74->FileName, SourceString);
    if ( *(_BYTE *)(a8 + 137) )
    {
      v158[0] = 0;
      AccessStatus = IopQueryInformation(a8, DeviceObject, v68, v70, v158);
      if ( AccessStatus < 0 || v158[0] )
      {
        v103 = *(_DWORD *)(v68 + 48);
        *(_DWORD *)(a8 + 16) = v103;
        *(_QWORD *)(a8 + 24) = *(_QWORD *)(v68 + 56);
        if ( v103 == 260 )
        {
          v153 = *(void **)(v68 + 160);
          if ( v153 )
          {
            ExFreePoolWithTag(v153, 0);
            *(_QWORD *)(v68 + 160) = 0LL;
            *(_QWORD *)(a8 + 40) = 0LL;
          }
        }
        if ( v74->FileName.Length )
        {
          ExFreePoolWithTag(v74->FileName.Buffer, 0);
        }
        IopDeleteFileObjectExtension(v74);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v166 )
        {
          v104 = v166;
          goto LABEL_291;
        }
LABEL_292:
        IoFreeIrp((PIRP)v68);
        return AccessStatus;
      }
      PsGetCurrentServerSiloGlobals();
      v86 = v74->FileName.Length;
      v87 = SourceString;
      if ( (_WORD)v86 != SourceString->Length || memcmp(v74->FileName.Buffer, SourceString->Buffer, v86) )
      {
        Buffer = v74->FileName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          RtlInitUnicodeString(&v74->FileName, 0LL);
        }
        v89 = v87->Length;
        if ( v87->Length )
        {
          if ( v89 < 0x38u )
          {
            v89 = 56;
          }
          else if ( v89 >= 0x78u )
          {
            if ( v89 < 0xF8u )
            {
              v89 = 248;
            }
          }
          else
          {
            v89 = 120;
          }
          v74->FileName.MaximumLength = v89;
          v90 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v89, 'mNoI');
          v74->FileName.Buffer = v90;
          if ( !v90 )
          {
            IopDeleteFileObjectExtension(v74);
            IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
            if ( v166 )
            {
              IopDereferenceVpbAndFree(v166);
            }
            IoFreeIrp((PIRP)v68);
            return -1073741670;
          }
          RtlCopyUnicodeString(&v74->FileName, v87);
        }
      }
      v91 = Object;
      v78 = DeviceObject;
      AccessStatus = IopAllocRealFileObject(
                       (__int64)&FileObject,
                       (__int64)DeviceObject,
                       (__int64)Object,
                       a5,
                       v160,
                       a8,
                       v178,
                       1,
                       v171);
      if ( AccessStatus < 0 )
      {
        v152 = FileObject;
        if ( FileObject->FileName.Length )
        {
          ExFreePoolWithTag(FileObject->FileName.Buffer, 0);
        }
        IopDeleteFileObjectExtension(v152);
        IopDecrementDeviceObjectRef((ULONG_PTR)v91, 0, 0);
        if ( v166 )
        {
          v104 = v166;
LABEL_291:
          IopDereferenceVpbAndFree(v104);
        }
        goto LABEL_292;
      }
      v74 = FileObject;
      *(_QWORD *)(v70 + 48) = FileObject;
      *(_QWORD *)(v68 + 192) = v74;
    }
    else
    {
      v78 = DeviceObject;
    }
    if ( !*(_DWORD *)(a8 + 120) )
    {
      v79 = 0LL;
      if ( (*(_DWORD *)(v68 + 16) & 0x80) != 0 )
      {
        v79 = *(_ECP_LIST **)(v68 + 112);
      }
      v80 = STATUS_INVALID_PARAMETER;
      if ( (*(_DWORD *)(v68 + 16) & 0x80) != 0 )
      {
        v80 = 0;
      }
      AccessStatus = v80;
      if ( v79 )
      {
        if ( IopSymlinkGetECP(v79, &P) != STATUS_NOT_FOUND )
        {
          MostRecentlyUsedName = IopSymlinkGetMostRecentlyUsedName((__int64)P);
          if ( !*(_WORD *)(MostRecentlyUsedName + 4) )
          {
            updated = IopSymlinkUpdateECP(
                        (PIRP)v68,
                        (UNICODE_STRING *)MostRecentlyUsedName,
                        *(_WORD *)MostRecentlyUsedName,
                        AbsoluteObjectName,
                        AbsoluteObjectName->Length - SourceString->Length,
                        *(_WORD *)(MostRecentlyUsedName + 2));
            AccessStatus = updated;
            if ( updated < 0 )
            {
              *(_DWORD *)(v68 + 48) = updated;
              *(_QWORD *)(v68 + 56) = 0LL;
              v15 &= ~4u;
            }
          }
        }
      }
    }
    KeInitializeEvent(&v74->Event, NotificationEvent, 0);
    *(_QWORD *)(a8 + 8) = v74;
    if ( (v15 & 4) != 0 )
    {
      IopQueueThreadIrp(v68);
      if ( *(char *)(v68 + 71) >= 0 && (v81 = *(_BYTE **)(v68 + 200)) != 0LL && (*v81 & 2) != 0 )
      {
        ActivityId = 0LL;
        ActivityId = *(GUID *)(*(_QWORD *)(v68 + 200) + 24LL);
        v156 = IoSetActivityIdThread(&ActivityId);
        v83 = IofCallDriver(DeviceObject, (PIRP)v68);
        IoSetActivityIdThread(v156);
      }
      else
      {
        v83 = IofCallDriver(v78, (PIRP)v68);
      }
      AccessStatus = v83;
    }
    else
    {
      v83 = AccessStatus;
    }
    if ( v83 == STATUS_PENDING )
    {
      if ( (KeGetCurrentThread()->MiscFlags & 0x400) != 0 )
      {
        v15 &= ~0x80u;
      }
      else
      {
        v15 |= 0x80u;
      }
      v74 = FileObject;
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
        v74 = FileObject;
        if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
          || !FileObject->Event.Header.SignalState && *(_BYTE *)(v68 + 68) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          IopCancelAlertedRequest(&v74->Event.Header.LockNV, (PIRP)v68);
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
    v84 = *(_DWORD *)(v68 + 16) & 0x80;
    if ( v84 )
    {
      v48 = *(_ECP_LIST **)(v68 + 112);
      v172 = v48;
    }
    else
    {
      v48 = v172;
    }
    v49 = STATUS_INVALID_PARAMETER;
    if ( v84 )
    {
      v49 = 0;
    }
    AccessStatus = v49;
    v50 = *(_DWORD *)(a8 + 84) & 8;
    v51 = v50 != 0;
    if ( *(_DWORD *)(v68 + 48) == 260 )
    {
      v177 = *(PVOID *)(v68 + 160);
      if ( v48 && IopSymlinkGetECP(v48, &P) != STATUS_NOT_FOUND )
      {
        goto LABEL_363;
      }
      AccessStatus = IopSymlinkCreateECP(
                       (PIRP)v68,
                       (__int64)v74,
                       &AbsoluteObjectName->Length,
                       AbsoluteObjectName->Length - SourceString->Length,
                       &P);
      if ( AccessStatus < 0 )
      {
        *(_QWORD *)(v68 + 56) = 0LL;
        *(_DWORD *)(v68 + 48) = AccessStatus;
        goto LABEL_363;
      }
      v125 = v172;
      if ( !v172 )
      {
        v126 = *(_DWORD *)(v68 + 16) & 0x80;
        if ( v126 )
        {
          v172 = *(_ECP_LIST **)(v68 + 112);
        }
        v127 = STATUS_INVALID_PARAMETER;
        if ( v126 )
        {
          v127 = 0;
        }
        AccessStatus = v127;
LABEL_363:
        v125 = v172;
      }
      if ( *(_DWORD *)(v68 + 48) != 260 )
      {
        goto LABEL_112;
      }
      v128 = v50 == 0;
      v129 = (int *)v177;
      if ( !v128 && v125 )
      {
        v51 = IopCheckAndUpdateStopOnSymlinkEcp((__int64)v125, *(_DWORD *)(v68 + 56), (__int64)v177);
      }
      IopSymlinkProcessReparse((PIRP)v68, (__int64)v74, v129, v51);
      v130 = *(_QWORD *)(v68 + 56) - 2684354563LL;
      if ( v130 > 0x16 )
      {
        goto LABEL_112;
      }
      v131 = 4194817LL;
      if ( !_bittest64(&v131, v130) )
      {
        goto LABEL_112;
      }
      if ( *(int *)(v68 + 48) >= 0 )
      {
        v132 = *((unsigned __int16 *)v129 + 3);
        v133 = 0;
        if ( !(_WORD)v132 )
        {
          v133 = 16;
        }
        v15 = v15 & 0xEF | v133;
        if ( !(_WORD)v132 || *(wchar_t *)((char *)SourceString->Buffer + SourceString->Length - v132) == 58 )
        {
          v134 = *(_DWORD *)(a8 + 64);
          if ( (v134 & 0x41) == 0 && !*v187 )
          {
            if ( *v129 == -1610612733 )
            {
              goto LABEL_376;
            }
            if ( *v129 == -1610612724 )
            {
              if ( v129[4] < 0 )
              {
LABEL_376:
                v135 = v134 | 1;
                goto LABEL_413;
              }
              if ( (v129[4] & 0x40000000) != 0 )
              {
                v135 = v134 | 0x40;
LABEL_413:
                *(_DWORD *)(a8 + 64) = v135;
              }
            }
          }
        }
      }
      if ( !v51 )
      {
        ExFreePoolWithTag(v129, 0);
        v177 = 0LL;
      }
    }
LABEL_112:
    if ( !*(_DWORD *)(v68 + 48) && !*(_DWORD *)(a8 + 120) )
    {
      AccessStatus = IopSymlinkPropagateToExtensionIfNeeded((__int64)v74, v172, (const void **)AbsoluteObjectName);
      if ( AccessStatus < 0 )
      {
        IoCancelFileOpen(DeviceObject, v74);
        *(_QWORD *)(v68 + 56) = 0LL;
        *(_DWORD *)(v68 + 48) = AccessStatus;
      }
    }
    if ( v172 )
    {
      *(_QWORD *)(a8 + 168) = v172;
    }
    *(_OWORD *)BugCheckParameter4 = *(_OWORD *)(v68 + 48);
    AccessStatus = _mm_cvtsi128_si32(*(__m128i *)BugCheckParameter4);
    v74->Event.Header.SignalState = 1;
    if ( (v15 & 4) != 0 )
    {
      *(_QWORD *)(v68 + 152) = CurrentThread;
      IopDequeueIrpFromThread((_QWORD *)v68);
    }
    if ( (*(_BYTE *)(v68 + 16) & 0x30) == 0x30 )
    {
      ExFreePoolWithTag(*(PVOID *)(v68 + 24), 0);
    }
    IoFreeIrp((PIRP)v68);
    v52 = BugCheckParameter4[1];
    *(_QWORD *)(a8 + 24) = BugCheckParameter4[1];
    if ( AccessStatus < 0 )
    {
      if ( (v74->Flags & 0x200000) != 0 )
      {
        ObfDereferenceObject(v74);
      }
      else
      {
        if ( v74->FileName.Length )
        {
          ExFreePoolWithTag(v74->FileName.Buffer, 0);
          v74->FileName.Length = 0;
        }
        v74->DeviceObject = 0LL;
        ObfDereferenceObject(v74);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v166 )
        {
          IopDereferenceVpbAndFree(v166);
        }
      }
      *(_QWORD *)(a8 + 8) = 0LL;
      result = AccessStatus;
      *(_DWORD *)(a8 + 16) = AccessStatus;
      return result;
    }
    if ( AccessStatus != STATUS_REPARSE )
    {
      RelatedDeviceObject = IoGetRelatedDeviceObject(v74);
      if ( DeviceObject != RelatedDeviceObject )
      {
        Vpb = (ULONG_PTR)v74->Vpb;
        v155 = v166;
        if ( Vpb != v166 )
        {
          if ( Vpb )
          {
            IopIncrementVpbRefCount(Vpb, 1);
          }
          if ( v155 )
          {
            IopDereferenceVpbAndFree(v155);
          }
        }
      }
      if ( (v15 & 0x40) == 0 )
      {
        *v181 = v74;
        *(_DWORD *)(a8 + 32) = -1096154543;
        PsReferenceSiloContext(v74);
        RelatedFileObject = v74->RelatedFileObject;
        if ( (!RelatedFileObject || (RelatedFileObject->Flags & 0x400000) != 0)
          && !v74->FileName.Length
          && (RelatedDeviceObject->DeviceType == 3
           || RelatedDeviceObject->DeviceType == 8
           || RelatedDeviceObject->DeviceType == 9
           || RelatedDeviceObject->DeviceType == 32) )
        {
          v74->Flags |= 0x400000u;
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
                             v74,
                             *(_DWORD *)(a8 + 200),
                             *(_DWORD *)(a8 + 204),
                             0,
                             *(_QWORD *)(a8 + 112),
                             (_DWORD *)(a8 + 204),
                             1);
        }
        else
        {
          v55 = 0;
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
            v181 = (_QWORD *)FastIoQueryBasicInfo;
            if ( FastIoQueryBasicInfo )
            {
              v59 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject)
                  ? VfFastIoSnapState((__int64)DriverObject)
                  : 0LL;
              v188 = v59;
              v55 = guard_dispatch_icall_no_overrides(v74);
              v174 = v55;
              if ( v59 )
              {
                VfFastIoCheckState(v59, FastIoQueryBasicInfo);
              }
            }
            if ( v55 )
            {
              AccessStatus = BugCheckParameter4[0];
            }
            else
            {
              v60 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, '  oI');
              P = v60;
              if ( v60 )
              {
                AccessStatus = IopQueryXxxInformation(v74, 4, 0x28u, 0, (__int64)v60, Size, 1);
                if ( AccessStatus >= 0 )
                {
                  memmove(*(void **)(a8 + 96), v60, Size[0]);
                }
                ExFreePoolWithTag(v60, 0);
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
                v62 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(RelatedDeviceObject->DriverObject)
                    ? VfFastIoSnapState((__int64)DriverObject)
                    : 0LL;
                v55 = guard_dispatch_icall_no_overrides(v74);
                if ( v62 )
                {
                  VfFastIoCheckState(v62, FastIoQueryNetworkOpenInfo);
                }
              }
            }
          }
          if ( v55 )
          {
            goto LABEL_148;
          }
          v63 = IopQueryXxxInformation(v74, 34, 0x38u, 0, *(_QWORD *)(a8 + 104), Size, 1);
          AccessStatus = v63;
          if ( v63 != STATUS_INVALID_PARAMETER && v63 != STATUS_NOT_IMPLEMENTED )
          {
            goto LABEL_148;
          }
          XxxInformation = IopGetNetworkOpenInformation(v74, a8);
        }
        AccessStatus = XxxInformation;
      }
LABEL_148:
      *(_DWORD *)(a8 + 32) = -1096154543;
      IopCloseFile(0LL, v74, 1LL, 1LL);
      ObfDereferenceObject(v74);
      *(_QWORD *)(a8 + 8) = 0LL;
      result = AccessStatus;
      *(_DWORD *)(a8 + 16) = AccessStatus;
      return result;
    }
    if ( (v52 & 0xFFFFFFFFFFFFFFFDuLL) == 0
      || (v111 = v52 - 2684354563u, v52 - 2684354563u <= 0x16) && (v112 = 4194817LL, _bittest64(&v112, v111)) && !v51 )
    {
      v107 = AbsoluteObjectName;
      if ( AbsoluteObjectName->MaximumLength < v74->FileName.Length )
      {
        v108 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v74->FileName.Length, 'cFoI');
        if ( !v108 )
        {
          *(_DWORD *)(a8 + 16) = -1073741670;
          return -1073741670;
        }
        v109 = AbsoluteObjectName->Buffer;
        if ( v109 )
        {
          ExFreePoolWithTag(v109, 0);
        }
        v107 = AbsoluteObjectName;
        AbsoluteObjectName->Buffer = v108;
        v107->MaximumLength = v74->FileName.Length;
      }
      RtlCopyUnicodeString(v107, &v74->FileName);
      if ( BugCheckParameter4[1] - 2684354563u <= 0x16 )
      {
        v110 = 4194817LL;
        if ( _bittest64(&v110, BugCheckParameter4[1] - 2684354563u) )
        {
          *(_QWORD *)(a8 + 40) = 0LL;
        }
      }
    }
    if ( v74->FileName.Length )
    {
      ExFreePoolWithTag(v74->FileName.Buffer, 0);
      v74->FileName.Length = 0;
    }
    v74->DeviceObject = 0LL;
    ObfDereferenceObject(v74);
    *(_QWORD *)(a8 + 8) = 0LL;
    v113 = Object;
    IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
    if ( v166 )
    {
      IopDereferenceVpbAndFree(v166);
    }
    v114 = BugCheckParameter4[1];
    if ( BugCheckParameter4[1] != 1 )
    {
      *(_QWORD *)(a8 + 40) = 0LL;
      v115 = 4194817LL;
      if ( v114 - 2684354563u <= 0x16 && _bittest64(&v115, v114 - 2684354563u) )
      {
        v116 = *(_DWORD *)(a8 + 152) | 0x10;
        *(_DWORD *)(a8 + 152) = v116;
        v117 = *((unsigned int *)v113 + 18);
        if ( (unsigned int)v117 <= 0x24 && (v118 = 0x1080020084LL, _bittest64(&v118, v117)) )
        {
          v120 = v116 | 8;
        }
        else
        {
          v120 = v116 & 0xFFFFFFF7;
        }
        *(_DWORD *)(a8 + 152) = v120;
      }
      if ( *(_BYTE *)(a8 + 136) )
      {
        KeBugCheckEx(0xF9u, (ULONG_PTR)v113, (ULONG_PTR)DeviceObject, (ULONG_PTR)AbsoluteObjectName, v114);
      }
      if ( (*(_DWORD *)(v113[39] + 32LL) & 0x800) == 0 )
      {
        v121 = *(_QWORD *)&Size[1];
        *(_QWORD *)(*(_QWORD *)&Size[1] + 16LL) = *(unsigned int *)(*(_QWORD *)&Size[1] + 24LL);
        *(_DWORD *)(v121 + 12) &= ~0x100u;
      }
      if ( v114 - 2684354563u <= 0x16 && _bittest64(&v115, v114 - 2684354563u) && v51 )
      {
        *(_QWORD *)(a8 + 24) = v177;
        *(_DWORD *)(a8 + 16) = -2147483603;
        return -2147483603;
      }
      else if ( v114 == 2684354585 || v114 == 2 )
      {
        v122 = v178;
        *(_QWORD *)(v122 + 8) = PsGetParentSilo(*(PEJOB *)(v178 + 8));
        return 872;
      }
      else
      {
        return 260;
      }
    }
    if ( (unsigned int)++v179 > 0x20 )
    {
      return -1073741823;
    }
    v11 = *(struct _ACCESS_STATE **)&Size[1];
    v13 = SourceString;
    v14 = v181;
    v12 = (unsigned int *)v183;
  }
  v92 = *(_QWORD **)(a8 + 144);
  memset_0(v92, 0, 0x110uLL);
  v74 = (PFILE_OBJECT)(v92 + 6);
  FileObject = (PFILE_OBJECT)(v92 + 6);
  *((_BYTE *)v92 + 24) = ObHeaderCookie ^ *((_BYTE *)IoFileObjectType + 40) ^ BYTE1(v92);
  *v92 = 1LL;
  if ( (a5 & 0x40) == 0 )
  {
    *((_DWORD *)v92 + 32) |= 0x20000u;
  }
  v74->Type = 5;
  *((_WORD *)v92 + 25) = 216;
  v92[14] = *(_QWORD *)(a8 + 40);
  v92[7] = Object;
  v93 = (__int64)(v92 + 6);
  v94 = DeviceObject;
  AccessStatus = IopRetrieveTransactionParametersFromOpenPacket((__int64)DeviceObject, a8, v171, v93);
  if ( AccessStatus >= 0 )
  {
    if ( (*(_DWORD *)(a8 + 152) & 0x24) == 0x20
      && v160
      && ((v94->Flags & 0x40000) != 0
       || (DeviceType = v94->DeviceType, (unsigned int)DeviceType <= 0x35)
       && (v145 = 0x20000100100108LL, _bittest64(&v145, DeviceType)))
      && (AccessStatus = IopRetrieveTransactionParameters((__int64)v94, a8, v171, (__int64)v74), AccessStatus < 0) )
    {
      IoFreeIrp((PIRP)v68);
      IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
      v123 = v166;
      if ( !v166 )
      {
        goto LABEL_181;
      }
LABEL_487:
      v106 = v123;
    }
    else
    {
      if ( PsIsHostSilo(*(PESILO *)(v178 + 8)) )
      {
        v95 = v74->RelatedFileObject;
        if ( !v95 )
        {
          goto LABEL_196;
        }
        v96 = IoGetSilo(v95);
        if ( PsIsHostSilo(v96) )
        {
          goto LABEL_196;
        }
      }
      i = 0LL;
      if ( v74->RelatedFileObject && PsIsServerSilo(*(_QWORD *)(v178 + 8)) )
      {
        v97 = IoGetSilo(v151);
      }
      else
      {
        v97 = *(_EJOB **)(v178 + 8);
      }
      Silo = v97;
      if ( PsIsHostSilo(v97) )
      {
        goto LABEL_196;
      }
      AccessStatus = PsAcquireSiloHardReference(Silo);
      if ( AccessStatus >= 0 )
      {
        SetSpecificExtension = IopGetSetSpecificExtension((__int64)v74, 7, 0x10u, 1, &i, 0LL);
        AccessStatus = SetSpecificExtension;
        if ( SetSpecificExtension < 0 )
        {
          PsReleaseSiloHardReference(Silo);
          SetSpecificExtension = AccessStatus;
        }
        v99 = i;
        if ( SetSpecificExtension >= 0 )
        {
          i->Header.LockNV = 16;
          v100 = Silo;
          v99->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Silo;
          v99->Header.SignalState |= 1u;
          ObfReferenceObjectWithTag(v100, 'pSoI');
          goto LABEL_196;
        }
      }
      IoFreeIrp((PIRP)v68);
      IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
      if ( !v166 )
      {
        goto LABEL_181;
      }
      v106 = v166;
    }
    IopDereferenceVpbAndFree(v106);
    goto LABEL_181;
  }
  IoFreeIrp((PIRP)v68);
  IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
  v123 = v166;
  if ( v166 )
  {
    goto LABEL_487;
  }
LABEL_181:
  result = AccessStatus;
LABEL_182:
  *(_DWORD *)(a8 + 16) = result;
  return result;
}
