/*
 * XREFs of ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 * Callers:
 *     NtDCompositionBeginFrame
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?GetReadyBatches@CConnection@DirectComposition@@QEAAJ_KPEAPEAVCBatch@2@@Z
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall DirectComposition::CConnection::BeginFrame(
        DirectComposition::CConnection *this,
        const struct COMPOSITION_FRAME_INFO *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 DCompSessionState; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int ReadyBatches; // r14d
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // rax
  struct DirectComposition::CBatch *v18; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rdi
  char v22; // r14
  int v23; // eax
  PERESOURCE *v24; // rcx
  __int64 *v25; // [rsp+50h] [rbp+30h] BYREF
  struct DirectComposition::CBatch *v26; // [rsp+58h] [rbp+38h] BYREF

  *a3 = 0LL;
  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  v7 = *((_QWORD *)this + 44) - *((_QWORD *)a2 + 14);
  if ( !v7 )
  {
    v7 = *((_QWORD *)this + 45) - *((_QWORD *)a2 + 15);
    if ( !v7 )
    {
      v7 = *((unsigned int *)this + 92) - (unsigned __int64)*((unsigned int *)a2 + 32);
    }
  }
  if ( v7 )
  {
    if ( !*((_DWORD *)a2 + 32) || (v22 = 1, *((_DWORD *)this + 92)) )
    {
      v22 = 0;
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
    *((_BYTE *)this + 208) = 1;
    *((_OWORD *)this + 22) = *((_OWORD *)a2 + 7);
    *((_DWORD *)this + 92) = *((_DWORD *)a2 + 32);
    DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
    if ( v22 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)this + 25, 0);
      *((_BYTE *)this + 208) = 0;
      if ( !*((_BYTE *)this + 252) && *((_DWORD *)this + 62) )
      {
        DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
        v23 = DirectComposition::CSystemChannel::BoostCompositorClock(
                *((DirectComposition::CSystemChannel **)this + 19),
                1);
        v24 = (PERESOURCE *)*((_QWORD *)this + 19);
        *((_BYTE *)this + 252) = v23 >= 0;
        DirectComposition::CChannel::Unlock(v24);
      }
      DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
    }
  }
  if ( *((_DWORD *)this + 54) != *((_DWORD *)a2 + 8)
    || *((_DWORD *)this + 55) != *((_DWORD *)a2 + 9)
    || *((_DWORD *)this + 58) != *((_DWORD *)a2 + 12) )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
    *((_BYTE *)this + 208) = 1;
    *(_OWORD *)((char *)this + 216) = *((_OWORD *)a2 + 2);
    *((_QWORD *)this + 29) = *((_QWORD *)a2 + 6);
    *((_DWORD *)this + 60) = *((_DWORD *)a2 + 14);
    DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  }
  DCompSessionState = W32GetDCompSessionState(v7, v6);
  if ( UserIsCurrentProcessDwm(v10, v9, v11) && !*(_QWORD *)(DCompSessionState + 8) )
  {
    *(_QWORD *)(DCompSessionState + 8) = KeGetCurrentThread();
  }
  if ( *((_DWORD *)this + 37) )
  {
    if ( *((_QWORD *)this + 24)
      || (ReadyBatches = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 184LL))(*((_QWORD *)this + 37)),
          ReadyBatches >= 0) )
    {
      v13 = *((_QWORD *)this + 37);
      v25 = 0LL;
      ReadyBatches = (*(__int64 (__fastcall **)(__int64, const struct COMPOSITION_FRAME_INFO *, __int64 **))(*(_QWORD *)v13 + 192LL))(
                       v13,
                       a2,
                       &v25);
      if ( ReadyBatches >= 0 )
      {
        v14 = (__int64 *)*((_QWORD *)this + 37);
        *((_QWORD *)this + 34) = *((_QWORD *)a2 + 17);
        *((_QWORD *)this + 35) = *((_QWORD *)a2 + 18);
        *((_DWORD *)this + 72) = *((_DWORD *)a2 + 38);
        v15 = *v14;
        v26 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v15 + 16))(v14);
        if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
        {
          (*(void (__fastcall **)(_QWORD, const struct COMPOSITION_FRAME_INFO *))(**((_QWORD **)this + 37) + 88LL))(
            *((_QWORD *)this + 37),
            a2);
        }
        v16 = v25;
        *((_QWORD *)this + 20) = *(_QWORD *)a2;
        v17 = (*(__int64 (__fastcall **)(__int64 *))(*v16 + 72))(v16);
        ReadyBatches = DirectComposition::CConnection::GetReadyBatches(this, v17, &v26);
        if ( ReadyBatches >= 0 )
        {
          v18 = v26;
          *((_QWORD *)this + 21) = *((_QWORD *)a2 + 1);
          *((_QWORD *)this + 22) = *((_QWORD *)a2 + 2);
          if ( v18 )
          {
            (*(void (__fastcall **)(__int64 *, __int64))(*v25 + 56))(v25, (__int64)v18 + 120);
          }
          (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 37) + 80LL))(*((_QWORD *)this + 37), v25);
          (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 24) + 16LL))(*((_QWORD *)this + 24), v25);
        }
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 24LL))(*((_QWORD *)this + 37));
        v19 = *v25;
        if ( ReadyBatches < 0 )
        {
          (*(void (**)(void))(v19 + 32))();
        }
        else
        {
          v20 = (*(__int64 (**)(void))(v19 + 72))();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 47, 0);
          *((_BYTE *)this + 384) = 1;
          *((_QWORD *)this + 50) = v20;
          DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 376));
          *a3 = v20;
        }
        (*(void (__fastcall **)(__int64 *))(*v25 + 8))(v25);
        *((_QWORD *)this + 35) = 0LL;
        *((_DWORD *)this + 72) = 0;
      }
    }
  }
  else
  {
    ReadyBatches = -1073741300;
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return (unsigned int)ReadyBatches;
}
