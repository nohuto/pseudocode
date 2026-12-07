/*
 * XREFs of ?DereferenceModule@KLoader@@QEAAXPEAUKLOADER_MODULE_REFERENCE__@@@Z
 * Callers:
 *     KLoaderDereferenceModule
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?Dereference@DriverService@@QEAAXXZ
 *     ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 */

void __fastcall KLoader::DereferenceModule(KLoader *this, struct KPushLockBase **a2)
{
  struct KPushLockBase *v2; // rdi
  unsigned __int64 *v3; // rsi
  struct KPushLockBase *v5; // rdx
  struct KLOADER_MODULE_REFERENCE__ **v6; // r8
  KLockHolder v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  v3 = PushLock;
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v7, *a2 + 14);
  v5 = a2[2];
  if ( (struct KPushLockBase **)v5[1].m_Lock.Value != a2 + 2
    || (v6 = (struct KLOADER_MODULE_REFERENCE__ **)a2[3], *v6 != (struct KLOADER_MODULE_REFERENCE__ *)(a2 + 2)) )
  {
    __fastfail(3u);
  }
  *v6 = (struct KLOADER_MODULE_REFERENCE__ *)v5;
  v5[1].m_Lock.Value = (unsigned __int64)v6;
  KLockHolder::~KLockHolder(&v7);
  ExFreePoolWithTag(a2, 0);
  DriverService::Dereference(v2 + 6);
  KLoader::DereferenceKModule(v3, (struct KModule *)v2);
}
