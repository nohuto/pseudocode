/*
 * XREFs of ?ReferenceBootCriticalDriver@DriverService@@QEAAXXZ
 * Callers:
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     WPP_RECORDER_SF_qD
 */

void __fastcall DriverService::ReferenceBootCriticalDriver(struct KPushLockBase *this)
{
  int v2; // eax
  char v3[4]; // [rsp+30h] [rbp-38h]
  KLockHolder v4; // [rsp+40h] [rbp-28h] BYREF

  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v4, this + 1);
  v2 = *(_DWORD *)&this[2].m_Lock.0 + 1;
  *(_DWORD *)&this[2].m_Lock.0 = v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v3 = v2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xEu,
      (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids,
      this,
      *(_DWORD *)v3);
  }
  KLockHolder::~KLockHolder(&v4);
}
