/*
 * XREFs of ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callers:
 *     KLoaderRegisterModule
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??4?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 *     ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 *     ?FindModuleByGuidLocked@KLoader@@AEAAPEAUKModule@@AEBU_GUID@@@Z
 *     ?Open@DriverService@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@@Z
 *     ?ReferenceBootCriticalDriver@DriverService@@QEAAXXZ
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     CreateKModule
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall KLoader::RegisterModule(
        KLoader *this,
        struct _DRIVER_OBJECT *a2,
        struct _UNICODE_STRING *a3,
        void *a4,
        const struct _KLOADER_MODULE_CHARACTERISTICS *a5)
{
  const struct _KLOADER_MODULE_CHARACTERISTICS *v5; // rbx
  struct KPushLockBase *v7; // rbp
  unsigned __int16 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  struct KModule *v12; // rdi
  struct KModule *v13; // rcx
  int KModule; // eax
  unsigned int v15; // edi
  struct KPushLockBase **Value; // rcx
  void **v17; // rax
  struct KPushLockBase *v18; // r14
  unsigned int v19; // esi
  struct KModule *v20; // [rsp+40h] [rbp-88h]
  struct KModule *v21; // [rsp+48h] [rbp-80h]
  struct KModule *v22; // [rsp+50h] [rbp-78h]
  __int128 v23; // [rsp+60h] [rbp-68h] BYREF
  KLockHolder v24; // [rsp+70h] [rbp-58h] BYREF
  struct KModule *v25; // [rsp+D0h] [rbp+8h]
  struct KModule *ModuleByGuidLocked; // [rsp+E0h] [rbp+18h] BYREF

  ModuleByGuidLocked = (struct KModule *)a3;
  v5 = a5;
  v7 = (struct KPushLockBase *)PushLock;
  if ( *(_DWORD *)a5 < 0x30u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
        *(_DWORD *)a5);
    }
    return 3221225476LL;
  }
  if ( !*((_WORD *)a5 + 12) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 11;
LABEL_11:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        v9,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !*((_QWORD *)a5 + 5) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 12;
      goto LABEL_11;
    }
    return 3221225485LL;
  }
  v24.m_Lock = (KPushLockBase *)PushLock;
  KeEnterCriticalRegion();
  v24.m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v7, 0);
  v24.m_State = Exclusive;
  ModuleByGuidLocked = KLoader::FindModuleByGuidLocked((KLoader *)v7, (const struct _GUID *)((char *)v5 + 4), v10, v11);
  v12 = ModuleByGuidLocked;
  *(_QWORD *)&v23 = ModuleByGuidLocked;
  v13 = ModuleByGuidLocked;
  v25 = ModuleByGuidLocked;
  a5 = ModuleByGuidLocked;
  v20 = ModuleByGuidLocked;
  v21 = ModuleByGuidLocked;
  v22 = ModuleByGuidLocked;
  if ( !ModuleByGuidLocked )
  {
    if ( ndisKLoaderAreBootDriversLoaded )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xDu,
          (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
          (__int64)v5 + 4);
      }
      KLockHolder::ReleaseExclusive(&v24);
      if ( v24.m_Region.m_Entered )
      {
        KeLeaveCriticalRegion();
      }
      return 3221225659LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0xEu,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
        (__int64)v5 + 4);
    }
    v23 = *(_OWORD *)((char *)v5 + 4);
    KModule = CreateKModule((unsigned int *)&v23, (__int64 *)&ModuleByGuidLocked);
    v15 = KModule;
    if ( KModule )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xFu,
          (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
          (__int64)v5 + 4,
          KModule);
      }
      KLockHolder::~KLockHolder(&v24);
      return v15;
    }
    Value = (struct KPushLockBase **)v7[2].m_Lock.Value;
    if ( *Value != &v7[1] )
    {
      __fastfail(3u);
    }
    v12 = ModuleByGuidLocked;
    *(_QWORD *)ModuleByGuidLocked = v7 + 1;
    *((_QWORD *)v12 + 1) = Value;
    *Value = (struct KPushLockBase *)v12;
    v13 = v12;
    v7[2].m_Lock.Value = (unsigned __int64)v12;
    v25 = v12;
    a5 = v12;
    v20 = v12;
    v21 = v12;
    v22 = v12;
    *((_BYTE *)v12 + 136) = 1;
    *(_QWORD *)&v23 = v12;
  }
  ++*((_DWORD *)v13 + 4);
  KLockHolder::~KLockHolder(&v24);
  v17 = (void **)Rtl::DuplicateUnicodeString(&ModuleByGuidLocked, (const void **)v5 + 3, 0x62694C4Eu);
  wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::operator=((void **)v12 + 5, v17);
  wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&ModuleByGuidLocked, 0LL);
  if ( *((_QWORD *)v25 + 5) )
  {
    v18 = (struct KPushLockBase *)a5;
    v19 = DriverService::Open((void **)v12 + 6, a2, (struct _UNICODE_STRING *)((char *)v5 + 24));
    if ( v19 )
    {
      KLoader::DereferenceKModule((PULONG_PTR)v7, v12);
      return v19;
    }
    else
    {
      *((_QWORD *)v20 + 12) = a4;
      *((_QWORD *)v21 + 13) = *((_QWORD *)v5 + 5);
      if ( *((_BYTE *)v22 + 136) )
      {
        DriverService::ReferenceBootCriticalDriver(v18 + 6);
        KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v24, v7);
        ++*(_DWORD *)(v23 + 16);
        KLockHolder::~KLockHolder(&v24);
      }
      KLoader::DereferenceKModule((PULONG_PTR)v7, v12);
      return 0LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x10u,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
        (__int64)v5 + 4);
    }
    return 3221225626LL;
  }
}
