/*
 * XREFs of ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 * Callers:
 *     ?DereferenceModule@KLoader@@QEAAXPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callees:
 *     ??_GKModule@@QEAAPEAXI@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_q
 */

void __fastcall KLoader::DereferenceKModule(PULONG_PTR PushLock, struct KModule *this)
{
  int v4; // esi
  int v5; // esi
  struct KModule *v6; // rcx
  struct KModule **v7; // rax
  char v8[8]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Du,
      (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
      this);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  v4 = *((_DWORD *)this + 4);
  if ( !v4 )
  {
    NT_ASSERT("Module->ReferenceCount > 0");
  }
  v5 = v4 - 1;
  *((_DWORD *)this + 4) = v5;
  if ( !v5 )
  {
    v6 = *(struct KModule **)this;
    if ( *(struct KModule **)(*(_QWORD *)this + 8LL) != this
      || (v7 = (struct KModule **)*((_QWORD *)this + 1), *v7 != this) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    *((_QWORD *)v6 + 1) = v7;
    KModule::`scalar deleting destructor'((void **)this, 0);
    ExFreePoolWithTag(this, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v5;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Eu,
      (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
      *(_QWORD *)v8);
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
