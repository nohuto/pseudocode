/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 * Callers:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____lambda_fbc298754eb7256a143bd2fe6002cc58__const_&_
 */

// Hidden C++ exception states: #wind=5
void __fastcall CObservableItemCollectionSink::_AppendChange(RTL_SRWLOCK *this, const struct CollectionChangeArgs *a2)
{
  unsigned __int64 v4; // r8
  char v5; // si
  RTL_SRWLOCK *v6; // rbx
  PVOID Ptr; // rdx
  __int64 v8; // rcx
  void *v9; // rax
  bool v10; // zf
  CollectionChangeArgs *v11; // rcx
  PVOID v12; // rdi
  __int64 v13; // rbx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem v15; // [rsp+28h] [rbp-20h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 12);
  if ( LODWORD(this[13].Ptr) == -2147483638 || this[9].Ptr )
  {
    v5 = 0;
    if ( this[9].Ptr == (PVOID)1 && *((_DWORD *)this[8].Ptr + 1) == 1 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v5 = 1;
  }
  v6 = this + 8;
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    BYTE4(this[13].Ptr) = 1;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((__int64)&this[8]);
  }
  Ptr = this[9].Ptr;
  if ( Ptr != this[11].Ptr
    || (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
              &this[8].Ptr,
              (unsigned __int64)Ptr + 1,
              v4) >= 0 )
  {
    v8 = (__int64)this[9].Ptr;
    v9 = (void *)(v8 + 1);
    v8 *= 32LL;
    v10 = (char *)v6->Ptr + v8 == 0;
    v11 = (CollectionChangeArgs *)((char *)v6->Ptr + v8);
    this[9].Ptr = v9;
    if ( !v10 )
    {
      CollectionChangeArgs::CollectionChangeArgs(v11, a2);
    }
  }
LABEL_12:
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  if ( v5 )
  {
    SRWLock = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)&SRWLock);
    v15.lpVtbl = (struct IShellItemVtbl *)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v12 = this[7].Ptr;
    Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____lambda_fbc298754eb7256a143bd2fe6002cc58__const___(
      &v16,
      &v15);
    v13 = v16;
    if ( v16 )
    {
      (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)v12 + 24LL))(v12, v16);
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
  }
}
