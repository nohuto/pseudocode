/*
 * XREFs of ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 * Callers:
 *     ?KLoaderReferenceModuleForCreateIrp@@YAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     KLoaderReferenceModule
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?Dereference@DriverService@@QEAAXXZ
 *     ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 *     ?Reference@DriverService@@QEAAJ_N@Z
 *     ?ReferenceKModule@KLoader@@AEAAJU_GUID@@PEAPEAUKModule@@@Z
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall KLoader::ReferenceModule(
        KLoader *this,
        const struct _KLOADER_REFERENCE_MODULE_CONFIG *a2,
        const struct _IRP *a3,
        struct KLOADER_MODULE_REFERENCE__ **a4)
{
  __int128 v4; // xmm0
  unsigned __int64 *v5; // rbx
  __int64 result; // rax
  struct KPushLockBase *v10; // r15
  unsigned int v11; // ebp
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // r14
  struct KPushLockBase *v14; // r15
  struct KPushLockBase **v15; // rax
  struct KPushLockBase **Value; // rcx
  KLockHolder v17; // [rsp+30h] [rbp-48h] BYREF
  struct KModule *v18; // [rsp+80h] [rbp+8h] BYREF

  v18 = this;
  v4 = *(_OWORD *)((char *)a2 + 8);
  v5 = PushLock;
  v18 = 0LL;
  *(_OWORD *)&v17.m_State = v4;
  result = KLoader::ReferenceKModule((KPushLockBase *)PushLock, (struct _GUID *)&v17, &v18);
  if ( !(_DWORD)result )
  {
    v10 = (struct KPushLockBase *)v18;
    v11 = DriverService::Reference((struct KPushLockBase *)v18 + 6, a3 == 0LL);
    if ( v11 )
    {
      KLoader::DereferenceKModule(v5, (struct KModule *)v10);
      return v11;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 'biLN');
      v13 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *PoolWithTag = v10;
        PoolWithTag[1] = *((_QWORD *)a2 + 3);
        KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v17, v10 + 14);
        v14 = v10 + 15;
        v15 = (struct KPushLockBase **)(v13 + 2);
        Value = (struct KPushLockBase **)v14[1].m_Lock.Value;
        if ( *Value != v14 )
        {
          __fastfail(3u);
        }
        v13[3] = Value;
        *v15 = v14;
        *Value = (struct KPushLockBase *)v15;
        v14[1].m_Lock.Value = (unsigned __int64)v15;
        KLockHolder::~KLockHolder(&v17);
        result = 0LL;
        *a4 = (struct KLOADER_MODULE_REFERENCE__ *)v13;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x1Fu,
            (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids);
        }
        DriverService::Dereference(v10 + 6);
        KLoader::DereferenceKModule(v5, (struct KModule *)v10);
        return 3221225626LL;
      }
    }
  }
  return result;
}
