/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x18032EFBC
 * Callers:
 *     CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___::Dispatch @ 0x18032BC00 (CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___--Dispatch.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B217C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C20E8 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1802251D8 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803305DC (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CObservableItemCollectionSink::ProcessChanges(CObservableItemCollectionSink *this)
{
  __int64 v2; // rbx
  unsigned int v3; // r14d
  int v4; // edi
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  __int64 *v7; // rdi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h]

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v16 = *((_QWORD *)this + 6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    while ( 1 )
    {
      if ( *((int *)this + 26) < 0 )
      {
LABEL_27:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
        return;
      }
      v3 = 0;
      v12 = 0LL;
      v4 = 0;
      v5 = 0;
      v13 = 0LL;
      v6 = 0;
      v14 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (RTL_SRWLOCK *)this + 12);
      if ( *((_QWORD *)this + 9) )
      {
        v7 = (__int64 *)*((_QWORD *)this + 8);
        v12 = *v7;
        v13 = v7[1];
        Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v14, v7 + 2);
        Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v14 + 1, v7 + 3);
        if ( *((_QWORD *)this + 9) )
        {
          CollectionChangeArgs::~CollectionChangeArgs(*((CollectionChangeArgs **)this + 8));
          if ( *((_QWORD *)this + 9) != 1LL )
            memmove_0(
              *((void **)this + 8),
              (const void *)(*((_QWORD *)this + 8) + 32LL),
              32 * (*((_QWORD *)this + 9) - 1LL));
          --*((_QWORD *)this + 9);
        }
        v4 = HIDWORD(v12);
        v6 = HIDWORD(v13);
        v5 = v13;
        v3 = v12;
        if ( HIDWORD(v12) == 1 )
          *((_BYTE *)this + 108) = 0;
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( !v4 )
      {
        CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v12);
        goto LABEL_27;
      }
      v8 = v4 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 != 1 )
              goto LABEL_25;
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL))(
                    v2,
                    v14,
                    *((_QWORD *)&v14 + 1));
          }
          else
          {
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 56LL))(
                    v2,
                    v3,
                    v5,
                    v6,
                    0);
          }
          *((_DWORD *)this + 26) = v11;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 48LL))(v2, v3, v5, v6, 0);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v3, 0LL);
      }
LABEL_25:
      CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v12);
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (RTL_SRWLOCK *)this + 12);
  CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 64);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
