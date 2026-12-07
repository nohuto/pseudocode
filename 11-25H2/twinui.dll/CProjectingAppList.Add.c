/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(struct IProjectionContext *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  PVOID Ptr; // rdx
  __int64 *v10; // rdx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp+10h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v14, this + 4);
  v4 = *(_QWORD *)a2;
  v13 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(v4 + 96);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v6 = v5(a2, &v13);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a2;
    v12[0] = (__int64)a2;
    (*(void (__fastcall **)(struct IProjectionContext *))(v7 + 8))(a2);
    Ptr = this[1].Ptr;
    v6 = 0;
    if ( Ptr != this[3].Ptr
      || (v6 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 this,
                 (unsigned __int64)Ptr + 1,
                 v8),
          v6 >= 0) )
    {
      v10 = (__int64 *)((char *)this->Ptr + 8 * (__int64)this[1].Ptr++);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != v12 )
        {
          v12[0] = 0LL;
          *v10 = (__int64)a2;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 264LL))(v13, 3LL);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  return (unsigned int)v6;
}
