/*
 * XREFs of CmpVolumeManagerGetContextForFile
 * Callers:
 *     CmpCreateHive
 *     CmpVolumeManagerGetContextForFilePath
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeContextCreate
 *     CmpVolumeContextFree
 *     CmpVolumeManagerGetContextForGuidUnsafe
 *     CmpVolumeManagerLockContextListExclusive
 *     CmpVolumeManagerLockContextListShared
 *     CmSiRWLockReleaseExclusive
 *     ExfReleasePushLockShared
 *     IoGetAttachedDeviceReference
 *     IoVolumeDeviceToGuid
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmpVolumeManagerGetContextForFile(__int64 a1, void *a2, __int64 a3, __int64 *a4)
{
  struct _OBJECT_TYPE *v5; // r8
  int v6; // ebx
  PDEVICE_OBJECT AttachedDeviceReference; // r14
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 ContextForGuidUnsafe; // rbx
  __int64 v12; // rcx
  struct _PRIVILEGE_SET *v13; // rdi
  __int64 v15; // rcx
  __int64 *v16; // rcx
  PPRIVILEGE_SET Privileges; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object; // [rsp+38h] [rbp-28h] BYREF
  GUID Guid; // [rsp+48h] [rbp-18h] BYREF

  Privileges = 0LL;
  Object = 0LL;
  v5 = *(struct _OBJECT_TYPE **)CmIoFileObjectType;
  Guid = 0LL;
  v6 = ObReferenceObjectByHandle(a2, 0x80u, v5, 0, &Object, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_16;
  }
  AttachedDeviceReference = IoGetAttachedDeviceReference(*((PDEVICE_OBJECT *)Object + 1));
  v8 = IoVolumeDeviceToGuid(AttachedDeviceReference, &Guid);
  v6 = v8;
  if ( v8 == STATUS_INVALID_PARAMETER || v8 == STATUS_NOT_SUPPORTED || v8 == STATUS_INVALID_DEVICE_REQUEST )
  {
    v6 = CmpVolumeContextCreate(v9, 0LL, (__int64 *)&Privileges);
    if ( v6 >= 0 )
    {
      CmpVolumeManagerLockContextListExclusive(&CmpVolumeManager);
      goto LABEL_24;
    }
LABEL_27:
    v13 = Privileges;
LABEL_12:
    if ( v13 )
    {
      CmpVolumeContextFree(v13);
    }
    goto LABEL_14;
  }
  if ( v8 >= 0 )
  {
    CmpVolumeManagerLockContextListShared();
    ContextForGuidUnsafe = CmpVolumeManagerGetContextForGuidUnsafe(v10, &Guid);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpVolumeManager, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&CmpVolumeManager);
    }
    KeAbPostRelease((ULONG_PTR)&CmpVolumeManager);
    if ( ContextForGuidUnsafe )
    {
      v13 = Privileges;
LABEL_11:
      *a4 = ContextForGuidUnsafe;
      v6 = 0;
      goto LABEL_12;
    }
    v6 = CmpVolumeContextCreate(v12, AttachedDeviceReference, (__int64 *)&Privileges);
    if ( v6 >= 0 )
    {
      CmpVolumeManagerLockContextListExclusive(&CmpVolumeManager);
      ContextForGuidUnsafe = CmpVolumeManagerGetContextForGuidUnsafe(v15, &Guid);
      if ( ContextForGuidUnsafe )
      {
        v13 = Privileges;
LABEL_10:
        CmSiRWLockReleaseExclusive((volatile signed __int64 *)&CmpVolumeManager);
        goto LABEL_11;
      }
LABEL_24:
      v16 = (__int64 *)qword_140FDB428;
      if ( *(__int64 **)qword_140FDB428 != &qword_140FDB420 )
      {
        __fastfail(3u);
      }
      ContextForGuidUnsafe = (__int64)Privileges;
      v13 = 0LL;
      *(_QWORD *)&Privileges->PrivilegeCount = &qword_140FDB420;
      *(_QWORD *)(ContextForGuidUnsafe + 8) = v16;
      *v16 = ContextForGuidUnsafe;
      qword_140FDB428 = ContextForGuidUnsafe;
      goto LABEL_10;
    }
    goto LABEL_27;
  }
LABEL_14:
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
LABEL_16:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
