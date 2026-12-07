/*
 * XREFs of CmpInitCmRM
 * Callers:
 *     CmpFinishSystemHivesLoad
 *     CmpLoadKeyCommon
 *     CmpMountPreloadedHives
 * Callees:
 *     __security_check_cookie
 *     CmpDeleteCorruptedLogfile
 *     CmpIsFileInSystemConfig
 *     CmpLockRegistry
 *     CmpLogTxrInitEvent
 *     CmpQueryFileSecurityDescriptor
 *     CmpQueryNameString
 *     CmpStartRMLog
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     ExReleaseFastMutexUnsafe
 *     ExUuidCreate
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegion
 *     LOCK_CM_RM_LIST
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlAppendUnicodeStringToString
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 *     ZwClose
 *     ZwCreateResourceManager
 *     ZwCreateTransactionManager
 *     ZwOpenResourceManager
 *     ZwRecoverResourceManager
 *     ZwRecoverTransactionManager
 */

__int64 __fastcall CmpInitCmRM(LARGE_INTEGER *a1, char a2)
{
  ULONG v2; // r12d
  LARGE_INTEGER *v3; // r13
  char v4; // r15
  LARGE_INTEGER *v5; // rbx
  __int64 v6; // rcx
  int IsFileInSystemConfig; // edi
  _QWORD *Pool2; // rsi
  _ERESOURCE *v10; // rdx
  char v11; // di
  LARGE_INTEGER v12; // r8
  UUID v13; // xmm6
  UUID v14; // xmm7
  __int128 v15; // kr00_16
  __int64 v16; // rdx
  LARGE_INTEGER v17; // r8
  __int64 v18; // rdx
  LARGE_INTEGER v19; // rdx
  __int64 v20; // rcx
  GUID *v21; // rcx
  __int64 v22; // rcx
  UNICODE_STRING *p_UnicodeString; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG v25; // ecx
  int v26; // eax
  char v27; // r15
  int v28; // r12d
  int FileSecurityDescriptor; // eax
  ULONG v30; // r12d
  wchar_t *Buffer; // rcx
  _CLFS_MGMT_POLICY *v32; // rax
  _CLFS_MGMT_POLICY *v33; // r15
  int v34; // ecx
  HANDLE *v35; // r12
  NTSTATUS v36; // eax
  HANDLE v37; // rcx
  GUID v38; // xmm0
  HANDLE *v39; // r15
  HANDLE v40; // rcx
  __int64 *v41; // rcx
  __int64 v42; // r13
  __int64 v43; // rax
  __int64 v44; // rax
  _QWORD *v45; // rax
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  int v50; // [rsp+6Ch] [rbp-9Ch]
  int v51; // [rsp+70h] [rbp-98h] BYREF
  ULONG fLogOptionFlag; // [rsp+74h] [rbp-94h]
  ULONG Destination; // [rsp+78h] [rbp-90h]
  UNICODE_STRING Destination_8; // [rsp+80h] [rbp-88h] BYREF
  PSECURITY_DESCRIPTOR P; // [rsp+90h] [rbp-78h] BYREF
  FILE_OBJECT *pplfoLog; // [rsp+98h] [rbp-70h] BYREF
  PVOID ClientCookie; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING GuidString; // [rsp+A8h] [rbp-60h] BYREF
  LARGE_INTEGER Interval; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+C0h] [rbp-48h] BYREF
  UNICODE_STRING LogFileName; // [rsp+D0h] [rbp-38h] BYREF
  LARGE_INTEGER *v62; // [rsp+E0h] [rbp-28h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-20h] BYREF
  PERESOURCE Resource; // [rsp+118h] [rbp+10h]
  _CLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+120h] [rbp+18h] BYREF
  GUID ResourceManagerGuid; // [rsp+158h] [rbp+50h] BYREF
  UUID Uuid; // [rsp+168h] [rbp+60h] BYREF
  UUID v68; // [rsp+178h] [rbp+70h] BYREF
  __int128 v69; // [rsp+188h] [rbp+80h]

  v62 = a1;
  *(_QWORD *)&GuidString.Length = 0LL;
  v2 = 512;
  GuidString.Buffer = 0LL;
  v3 = a1;
  v69 = 0LL;
  v4 = 0;
  ResourceManagerGuid = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  Uuid = 0LL;
  UnicodeString.Buffer = 0LL;
  v68 = 0LL;
  *(_QWORD *)&Destination_8.Length = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination_8.Buffer = 0LL;
  pplfoLog = 0LL;
  *(_QWORD *)&LogFileName.Length = 0LL;
  LogFileName.Buffer = 0LL;
  Destination = 0;
  P = 0LL;
  ClientCookie = 0LL;
  memset(&RegistrationData, 0, 52);
  v50 = 0;
  fLogOptionFlag = 512;
  LOBYTE(v51) = 0;
  if ( BYTE6(NlsMbOemCodePageTag) )
  {
    return 0LL;
  }
  v5 = (LARGE_INTEGER *)qword_140E09B60;
  if ( a1 )
  {
    v5 = a1;
  }
  if ( (v5[20].LowPart & 0x8001) != 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    IsFileInSystemConfig = ExUuidCreate(&Uuid);
    if ( IsFileInSystemConfig != -1073741267 )
    {
      break;
    }
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( IsFileInSystemConfig < 0 )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    IsFileInSystemConfig = ExUuidCreate(&v68);
    if ( IsFileInSystemConfig != -1073741267 )
    {
      break;
    }
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( IsFileInSystemConfig < 0 )
  {
LABEL_8:
    v5[520].LowPart = 1;
LABEL_9:
    v5[520].HighPart = IsFileInSystemConfig;
    CmpLogTxrInitEvent(v6, (__int64)v5, IsFileInSystemConfig);
    return (unsigned int)IsFileInSystemConfig;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'mRMC');
  if ( !Pool2 )
  {
    v5[520].LowPart = 1;
LABEL_16:
    IsFileInSystemConfig = -1073741670;
    goto LABEL_9;
  }
  Resource = (PERESOURCE)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lrMC');
  v10 = Resource;
  if ( !Resource )
  {
    ExFreePoolWithTag(Pool2, 'mRMC');
    v5[520].LowPart = 2;
    goto LABEL_16;
  }
  v11 = a2;
  Pool2[3] = Pool2 + 2;
  Pool2[2] = Pool2 + 2;
  Pool2[11] = 0LL;
  Pool2[12] = 0LL;
  *((_DWORD *)Pool2 + 26) = a2 != 0 ? 4 : 0;
  *(_QWORD *)((char *)Pool2 + 108) = 0LL;
  *((_DWORD *)Pool2 + 17) = 0;
  Pool2[9] = 0LL;
  Pool2[16] = v10;
  ExInitializeResourceLite(v10);
  v12 = v5[8];
  v13 = Uuid;
  v14 = v68;
  if ( *(_DWORD *)(v12.QuadPart + 164) == 1836346738 )
  {
    v15 = v69;
    v16 = v69 - *(_QWORD *)(v12.QuadPart + 148);
    if ( (_QWORD)v69 == *(_QWORD *)(v12.QuadPart + 148) )
    {
      v16 = *((_QWORD *)&v69 + 1) - *(_QWORD *)(v12.QuadPart + 156);
    }
    if ( !v16 )
    {
      v50 = 1;
      v4 = 1;
      *(UUID *)(v12.QuadPart + 148) = v68;
    }
    v17 = v5[8];
    v18 = v15 - *(_QWORD *)(v17.QuadPart + 112);
    if ( (_QWORD)v15 == *(_QWORD *)(v17.QuadPart + 112) )
    {
      v18 = *((_QWORD *)&v15 + 1) - *(_QWORD *)(v17.QuadPart + 120);
    }
    if ( !v18 )
    {
      v4 = 1;
      *(UUID *)(v17.QuadPart + 112) = v13;
    }
    v19 = v5[8];
    v20 = v15 - *(_QWORD *)(v19.QuadPart + 128);
    if ( !v20 )
    {
      v20 = *((_QWORD *)&v15 + 1) - *(_QWORD *)(v19.QuadPart + 136);
    }
    if ( !v20 )
    {
      v4 = 1;
      *(_OWORD *)(v19.QuadPart + 128) = *(_OWORD *)(v19.QuadPart + 112);
    }
    Destination = 0;
    fLogOptionFlag = 512;
    if ( v4 )
    {
      goto LABEL_77;
    }
    goto LABEL_34;
  }
  *(_DWORD *)(v12.QuadPart + 164) = 1836346738;
  while ( 1 )
  {
    if ( !v3 )
    {
      v11 = 1;
    }
    v50 = 1;
    a2 = v11;
    *(UUID *)(v5[8].QuadPart + 148) = v14;
    *(UUID *)(v5[8].QuadPart + 112) = v13;
    *(UUID *)(v5[8].QuadPart + 128) = v13;
LABEL_77:
    CmpLockRegistry();
    HvLockHiveFlusherShared((__int64)v5);
    HvLockHiveWriter((__int64)v5);
    HvMarkBaseBlockDirty((__int64)v5);
    HvUnlockHiveWriter((__int64)v5);
    HvUnlockHiveFlusherShared((__int64)v5);
    CmpUnlockRegistry();
LABEL_34:
    v21 = (GUID *)(v5[8].QuadPart + 148);
    Interval = v5[193];
    IsFileInSystemConfig = RtlStringFromGUIDEx(v21, &GuidString, 1u);
    if ( IsFileInSystemConfig < 0 )
    {
      v5[520].LowPart = 3;
      goto LABEL_123;
    }
    if ( !v3 )
    {
      p_UnicodeString = (UNICODE_STRING *)&CmpLogPath;
      Destination = 52;
      IsEnabledDeviceUsageNoInline = Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline();
      v25 = v2 | 0x1000000;
      if ( !IsEnabledDeviceUsageNoInline )
      {
        v25 = v2;
      }
      fLogOptionFlag = v25;
LABEL_39:
      v26 = v50;
      v27 = a2;
      goto LABEL_40;
    }
    IsFileInSystemConfig = CmpQueryNameString((void *)v3[193].QuadPart, &UnicodeString);
    if ( IsFileInSystemConfig < 0 )
    {
      v5[520].LowPart = 4;
      goto LABEL_123;
    }
    p_UnicodeString = &UnicodeString;
    if ( !(unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_39;
    }
    IsFileInSystemConfig = CmpIsFileInSystemConfig(&UnicodeString, (BOOLEAN *)&v51);
    if ( IsFileInSystemConfig < 0 )
    {
      v5[520].LowPart = 16;
      goto LABEL_123;
    }
    v27 = a2;
    v26 = v50;
    v30 = (_BYTE)v51 ? v2 | 0x1000000 : v2 & 0xFEFFFFFF;
    fLogOptionFlag = v30;
LABEL_40:
    v28 = v26;
    Destination_8.MaximumLength = GuidString.Length
                                + CmpClfsLogPrefix.Length
                                + TmLogExt.Length
                                + p_UnicodeString->Length;
    Destination_8.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Destination_8.MaximumLength, 'grtS');
    if ( !Destination_8.Buffer )
    {
      IsFileInSystemConfig = -1073741670;
      v5[520].LowPart = 5;
      goto LABEL_123;
    }
    RtlAppendUnicodeStringToString(&Destination_8, &CmpClfsLogPrefix);
    RtlAppendUnicodeStringToString(&Destination_8, p_UnicodeString);
    RtlAppendUnicodeStringToString(&Destination_8, &GuidString);
    RtlAppendUnicodeStringToString(&Destination_8, &TmLogExt);
    FileSecurityDescriptor = CmpQueryFileSecurityDescriptor((HANDLE)Interval.QuadPart, (struct _PRIVILEGE_SET **)&P);
    v22 = 0LL;
    IsFileInSystemConfig = FileSecurityDescriptor;
    if ( FileSecurityDescriptor < 0 )
    {
      v5[520].LowPart = 6;
      goto LABEL_123;
    }
    IsFileInSystemConfig = ClfsCreateLogFile(
                             &pplfoLog,
                             &Destination_8,
                             0xC0000000,
                             7u,
                             P,
                             3u,
                             8u,
                             0,
                             fLogOptionFlag,
                             0LL,
                             0);
    if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
    {
      v50 = v28;
      a2 = v27;
      if ( IsFileInSystemConfig == -1072037875 )
      {
        CmpDeleteCorruptedLogfile(
          p_UnicodeString,
          &GuidString,
          &TmLogExt,
          (const UNICODE_STRING *)&TmContainerExt,
          1u,
          L"Container%020d",
          0x46u);
        v50 = v28;
        a2 = v27;
      }
    }
    else
    {
      v28 = v50;
    }
    if ( GuidString.Buffer )
    {
      ExFreePool(GuidString.Buffer);
      *(_QWORD *)&GuidString.Length = 0LL;
      GuidString.Buffer = (wchar_t *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    }
    v3 = v62;
    if ( v62 )
    {
      RtlFreeAnsiString(&UnicodeString);
    }
    ExFreePoolWithTag(P, 0);
    if ( IsFileInSystemConfig >= 0 )
    {
      break;
    }
    if ( v28 )
    {
      v5[520].LowPart = 7;
      goto LABEL_123;
    }
    Buffer = Destination_8.Buffer;
    if ( Destination_8.Buffer )
    {
      ExFreePool(Destination_8.Buffer);
      Destination_8 = 0LL;
    }
    CmpLogTxrInitEvent((__int64)Buffer, (__int64)v5, IsFileInSystemConfig);
LABEL_73:
    v11 = a2;
    v2 = fLogOptionFlag;
  }
  memset(&RegistrationData, 0, sizeof(RegistrationData));
  RegistrationData.Version = 1;
  IsFileInSystemConfig = ClfsMgmtRegisterManagedClient(pplfoLog, &RegistrationData, &ClientCookie);
  if ( IsFileInSystemConfig < 0 )
  {
    v5[520].LowPart = 8;
    goto LABEL_123;
  }
  v32 = (_CLFS_MGMT_POLICY *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)TmContainerExt + 24LL, 'mRMC');
  v33 = v32;
  if ( !v32 )
  {
    v5[520].LowPart = 9;
    goto LABEL_123;
  }
  v32->Version = 1;
  v34 = (unsigned __int16)TmContainerExt + 24;
  v32->PolicyType = ClfsMgmtPolicyNewContainerExtension;
  v32->LengthInBytes = v34;
  v32->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = TmContainerExt;
  memmove((char *)&v32->PolicyParameters + 2, off_140E0A0C8, (unsigned __int16)TmContainerExt);
  IsFileInSystemConfig = ClfsMgmtInstallPolicy(pplfoLog, v33, (unsigned __int16)TmContainerExt + 24);
  ExFreePoolWithTag(v33, 0);
  if ( IsFileInSystemConfig < 0 )
  {
    v5[520].LowPart = 10;
LABEL_123:
    CmpLogTxrInitEvent(v22, (__int64)v5, IsFileInSystemConfig);
    if ( ClientCookie )
    {
      ClfsMgmtDeregisterManagedClient(ClientCookie);
      ClientCookie = 0LL;
    }
    if ( pplfoLog )
    {
      ClfsCloseLogFileObject(pplfoLog);
    }
    if ( GuidString.Buffer )
    {
      RtlFreeAnsiString(&GuidString);
    }
    if ( UnicodeString.Buffer )
    {
      RtlFreeAnsiString(&UnicodeString);
    }
    if ( Destination_8.Buffer )
    {
      RtlFreeAnsiString(&Destination_8);
    }
    v46 = (void *)Pool2[6];
    if ( v46 )
    {
      ZwClose(v46);
    }
    v47 = (void *)Pool2[5];
    if ( v47 )
    {
      ObfDereferenceObject(v47);
    }
    v48 = (void *)Pool2[4];
    if ( v48 )
    {
      ZwClose(v48);
    }
    ExFreePoolWithTag(Pool2, 'mRMC');
    ExDeleteResourceLite(Resource);
    ExFreePoolWithTag(Resource, 0);
    v5[520].HighPart = IsFileInSystemConfig;
    return (unsigned int)IsFileInSystemConfig;
  }
  v35 = (HANDLE *)(Pool2 + 4);
  LogFileName.Length = Destination_8.Length - CmpClfsLogPrefix.Length;
  ObjectAttributes.Length = 48;
  LogFileName.MaximumLength = Destination_8.MaximumLength - CmpClfsLogPrefix.Length;
  ObjectAttributes.RootDirectory = 0LL;
  LogFileName.Buffer = (wchar_t *)((char *)Destination_8.Buffer + CmpClfsLogPrefix.Length);
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v36 = ZwCreateTransactionManager((PHANDLE)Pool2 + 4, 0xF003Fu, &ObjectAttributes, &LogFileName, Destination, 0);
  IsFileInSystemConfig = v36;
  if ( v36 == STATUS_OBJECT_NAME_COLLISION )
  {
    if ( Destination_8.Buffer )
    {
      RtlFreeAnsiString(&Destination_8);
    }
    if ( pplfoLog )
    {
      ClfsCloseLogFileObject(pplfoLog);
      pplfoLog = 0LL;
    }
    if ( ClientCookie )
    {
      ClfsMgmtDeregisterManagedClient(ClientCookie);
      ClientCookie = 0LL;
    }
    if ( v50 )
    {
      goto LABEL_82;
    }
    goto LABEL_73;
  }
  if ( v36 >= 0 )
  {
    IsFileInSystemConfig = ZwRecoverTransactionManager(*v35);
  }
LABEL_82:
  RtlFreeAnsiString(&Destination_8);
  if ( IsFileInSystemConfig < 0 )
  {
    v5[520].LowPart = 11;
    goto LABEL_123;
  }
  if ( pplfoLog )
  {
    ClfsCloseLogFileObject(pplfoLog);
    pplfoLog = 0LL;
  }
  if ( ClientCookie )
  {
    ClfsMgmtDeregisterManagedClient(ClientCookie);
    ClientCookie = 0LL;
  }
  v37 = *v35;
  P = 0LL;
  IsFileInSystemConfig = ObReferenceObjectByHandle(
                           v37,
                           0xF003Fu,
                           (POBJECT_TYPE)TmTransactionManagerObjectType,
                           0,
                           &P,
                           0LL);
  Pool2[5] = P;
  if ( IsFileInSystemConfig < 0 )
  {
    v5[520].LowPart = 12;
    goto LABEL_123;
  }
  v38 = *(GUID *)(v5[8].QuadPart + 112);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  v39 = (HANDLE *)(Pool2 + 6);
  ResourceManagerGuid = v38;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IsFileInSystemConfig = ZwCreateResourceManager(
                           (PHANDLE)Pool2 + 6,
                           0x1F007Fu,
                           *v35,
                           &ResourceManagerGuid,
                           &ObjectAttributes,
                           0,
                           0LL);
  if ( IsFileInSystemConfig == -1073741771 )
  {
    IsFileInSystemConfig = ZwOpenResourceManager(
                             (PHANDLE)Pool2 + 6,
                             0x1F007Fu,
                             *v35,
                             &ResourceManagerGuid,
                             &ObjectAttributes);
  }
  if ( IsFileInSystemConfig < 0 )
  {
    v5[520].LowPart = 13;
    goto LABEL_123;
  }
  IsFileInSystemConfig = ZwRecoverResourceManager(*v39);
  if ( IsFileInSystemConfig < 0 )
  {
    v5[520].LowPart = 14;
    goto LABEL_123;
  }
  v40 = *v39;
  P = 0LL;
  IsFileInSystemConfig = ObReferenceObjectByHandle(
                           v40,
                           0x1F007Fu,
                           (POBJECT_TYPE)TmResourceManagerObjectType,
                           0,
                           &P,
                           0LL);
  Pool2[7] = P;
  if ( IsFileInSystemConfig < 0 )
  {
    v5[520].LowPart = 15;
    goto LABEL_123;
  }
  if ( !v3 )
  {
    CmRmSystem = Pool2;
    v41 = &qword_140E09938;
    v42 = 7LL;
    while ( 1 )
    {
      v43 = v41[3];
      if ( !v43 || (*(_DWORD *)(v43 + 160) & 2) != 0 )
      {
        if ( !*v41 || (*(_DWORD *)(*v41 + 160) & 2) != 0 )
        {
          goto LABEL_107;
        }
        ++*((_DWORD *)Pool2 + 16);
        v44 = *v41;
      }
      else
      {
        ++*((_DWORD *)Pool2 + 16);
        v44 = v41[3];
      }
      *(_QWORD *)(v44 + 4152) = Pool2;
LABEL_107:
      v41 += 23;
      if ( !--v42 )
      {
        v3 = v62;
        *(_QWORD *)(CmpMasterHive + 4152) = Pool2;
        ++*((_DWORD *)Pool2 + 16);
        goto LABEL_110;
      }
    }
  }
  v3[519].QuadPart = (LONGLONG)Pool2;
  *((_DWORD *)Pool2 + 16) = 1;
LABEL_110:
  Pool2[10] = v3;
  LOCK_CM_RM_LIST();
  v45 = (_QWORD *)qword_140EF58E8;
  if ( *(__int64 **)qword_140EF58E8 != &CmpRmListHead )
  {
    __fastfail(3u);
  }
  *Pool2 = &CmpRmListHead;
  Pool2[1] = v45;
  *v45 = Pool2;
  qword_140EF58E8 = (__int64)Pool2;
  ExReleaseFastMutexUnsafe(&CmpRmListLock);
  KeLeaveCriticalRegion();
  if ( a2 )
  {
    CmpStartRMLog((char *)Pool2, 0LL);
  }
  return 0LL;
}
