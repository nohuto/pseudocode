/*
 * XREFs of ?Dereference@DriverService@@QEAAXXZ
 * Callers:
 *     ?DereferenceModule@KLoader@@QEAAXPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?Close@DriverService@@QEAAXXZ
 *     WPP_RECORDER_SF_qD
 */

void __fastcall DriverService::Dereference(struct KPushLockBase *this)
{
  int v2; // eax
  int v3; // eax
  KLockHolder v4; // [rsp+40h] [rbp-28h] BYREF

  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v4, this + 1);
  v2 = (int)this[2].m_Lock.0;
  if ( !v2 )
  {
    NT_ASSERT("m_referenceCount > 0");
  }
  v3 = v2 - 1;
  *(_DWORD *)&this[2].m_Lock.0 = v3;
  if ( !v3 )
  {
    DriverService::Close((void **)this);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xFu,
      (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids,
      this,
      *(_DWORD *)&this[2].m_Lock.0);
  }
  KLockHolder::~KLockHolder(&v4);
}
