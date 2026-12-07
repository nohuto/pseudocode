/*
 * XREFs of ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 * Callers:
 *     ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 *     ?SignalPresentLimitSemaphore@CFlipExBuffer@@UEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipToken::SignalFlipImmediate(CFlipToken *this)
{
  __int64 v1; // rbx
  unsigned __int64 *v3; // rsi
  char v4; // bl
  bool v5; // cl
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdi
  _QWORD *j; // rax
  struct _KSEMAPHORE **v11; // rcx
  void (*v12)(void); // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // r15
  char v17; // bp
  __int64 v18; // r8
  _QWORD *i; // rax
  CFlipExBuffer *v20; // rcx
  __int64 (__fastcall *v21)(CFlipExBuffer *, __int64, char); // rax

  v1 = *((_QWORD *)this + 6);
  KeEnterCriticalRegion();
  v3 = (unsigned __int64 *)(v1 + 48);
  ExAcquirePushLockSharedEx((PULONG_PTR)(v1 + 48), 0);
  v4 = *(_BYTE *)(v1 + 193);
  if ( PsGetCurrentThreadId() == (HANDLE)v3[1] )
  {
    v3[1] = 0LL;
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  KeLeaveCriticalRegion();
  v5 = v4 != 0;
  if ( !*((_BYTE *)this + 64) )
  {
    v6 = *((_QWORD *)this + 13);
    if ( v6 > 1 )
    {
      v7 = v6 - 1;
      v15 = *((_QWORD *)this + 6);
      v16 = *((_QWORD *)this + 7);
      v17 = v5;
      if ( *((_BYTE *)this + 65) )
      {
        v17 = 1;
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 48), 0);
      if ( *(_DWORD *)(v15 + 160) )
      {
        for ( i = *(_QWORD **)(v15 + 144); i != (_QWORD *)(v15 + 144); i = (_QWORD *)*i )
        {
          v20 = (CFlipExBuffer *)(i - 3);
          if ( *(i - 1) == v16 )
          {
            LOBYTE(v18) = v17;
            v21 = *(__int64 (__fastcall **)(CFlipExBuffer *, __int64, char))(*(_QWORD *)v20 + 112LL);
            if ( v21 == CFlipExBuffer::SignalGpuFence )
            {
              CFlipExBuffer::SignalGpuFence(v20, v7, v17);
            }
            else
            {
              v21(v20, v7, v18);
            }
            break;
          }
        }
      }
      CPushLock::ReleaseLock((PULONG_PTR)(v15 + 48));
    }
  }
  *((_QWORD *)this + 13) = 0LL;
  if ( !*((_BYTE *)this + 578) )
  {
    v8 = *((_QWORD *)this + 6);
    *((_BYTE *)this + 578) = 1;
    v9 = *((_QWORD *)this + 7);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 48), 0);
    if ( *(_DWORD *)(v8 + 160) )
    {
      for ( j = *(_QWORD **)(v8 + 144); j != (_QWORD *)(v8 + 144); j = (_QWORD *)*j )
      {
        v11 = (struct _KSEMAPHORE **)(j - 3);
        if ( *(j - 1) == v9 )
        {
          v12 = *(void (**)(void))&(*v11)[4].Header.Lock;
          if ( (char *)v12 == (char *)CFlipExBuffer::SignalPresentLimitSemaphore )
          {
            CFlipExBuffer::SignalPresentLimitSemaphore(v11);
          }
          else
          {
            v12();
          }
          break;
        }
      }
    }
    CurrentThreadId = PsGetCurrentThreadId();
    v14 = (unsigned __int64 *)(v8 + 48);
    if ( CurrentThreadId == *(HANDLE *)(v8 + 56) )
    {
      *(_QWORD *)(v8 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v14, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v14, 0);
    }
    KeLeaveCriticalRegion();
  }
}
