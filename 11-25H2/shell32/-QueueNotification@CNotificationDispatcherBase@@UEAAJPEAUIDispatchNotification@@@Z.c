/*
 * XREFs of ?QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z @ 0x18054F540
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18005A2B8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801ABE7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationDispatcherBase::QueueNotification(RTL_SRWLOCK *this, struct IDispatchNotification *a2)
{
  unsigned int v4; // r14d
  HWND *v5; // rdi
  RTL_SRWLOCK *v6; // r15
  PVOID Ptr; // rdx
  int v8; // ebp
  struct IDispatchNotification *v9; // rax
  HWND *v10; // rsi
  __int64 *v11; // rdx
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 3);
  v4 = 0;
  if ( !LOBYTE(this[4].Ptr) )
    goto LABEL_13;
  v5 = (HWND *)&this[2];
  if ( !this[2].Ptr )
    goto LABEL_13;
  v13[0] = (__int64)a2;
  v6 = this + 5;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v13);
  Ptr = this[6].Ptr;
  v8 = 0;
  if ( Ptr == this[8].Ptr )
  {
    v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (__int64)&this[5],
           (unsigned __int64)Ptr + 1);
    v9 = a2;
    if ( v8 < 0 )
      goto LABEL_9;
    v5 = (HWND *)&this[2];
  }
  ++this[6].Ptr;
  v4 = v8;
  v10 = v5;
  v11 = (__int64 *)((char *)v6->Ptr + 8 * (__int64)v6[1].Ptr - 8);
  v9 = a2;
  if ( !v11 || (*v11 = 0LL, v11 == v13) )
  {
LABEL_9:
    v10 = v5;
    v4 = v8;
    if ( v9 )
      (*(void (__fastcall **)(struct IDispatchNotification *))(*(_QWORD *)a2 + 16LL))(a2);
    goto LABEL_11;
  }
  *v11 = (__int64)a2;
LABEL_11:
  if ( v8 >= 0 )
    PostMessageW(*v10, 0x400u, 0LL, 0LL);
LABEL_13:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
