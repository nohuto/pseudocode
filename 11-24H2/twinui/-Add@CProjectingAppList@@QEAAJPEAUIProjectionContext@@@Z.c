/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1802C5F70
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x180059834 (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802C90F0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800CE370 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x1802C9FE0 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(struct IProjectionContext *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rax
  char *Ptr; // rdx
  __int64 *v9; // rdx
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp+10h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v13, this + 4);
  v4 = *(_QWORD *)a2;
  v12 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(v4 + 96);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v6 = v5(a2, &v12);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a2;
    v11[0] = (__int64)a2;
    (*(void (__fastcall **)(struct IProjectionContext *))(v7 + 8))(a2);
    Ptr = (char *)this[1].Ptr;
    v6 = 0;
    if ( Ptr != this[3].Ptr
      || (v6 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 this,
                 Ptr + 1),
          v6 >= 0) )
    {
      v9 = (__int64 *)((char *)this->Ptr + 8 * (__int64)this[1].Ptr++);
      if ( v9 )
      {
        *v9 = 0LL;
        if ( v9 != v11 )
        {
          v11[0] = 0LL;
          *v9 = (__int64)a2;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 264LL))(v12, 3LL);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  return (unsigned int)v6;
}
