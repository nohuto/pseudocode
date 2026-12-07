/*
 * XREFs of ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 * Callers:
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?Discard@CFlipToken@@UEAAXXZ
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?Release@CCompositionFrame@@UEAAJXZ
 * Callees:
 *     ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 *     ?SignalPresentLimitSemaphore@CFlipExBuffer@@UEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipToken::SignalGpuFenceAndPresentLimitSemaphore(CFlipToken *this, char a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 *v7; // rbx
  _QWORD **v8; // rdi
  _QWORD *j; // rax
  struct _KSEMAPHORE **v10; // rcx
  void (*v11)(void); // rax
  char v12; // r14
  __int64 v13; // rbp
  __int64 v14; // r15
  __int64 v15; // r8
  _QWORD *i; // rax
  CFlipExBuffer *v17; // rcx
  __int64 (__fastcall *v18)(CFlipExBuffer *, __int64, char); // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v20; // rcx

  if ( !*((_BYTE *)this + 64) )
  {
    v3 = *((_QWORD *)this + 13);
    if ( v3 > 1 )
    {
      v4 = v3 - 1;
      v12 = 1;
      v13 = *((_QWORD *)this + 6);
      v14 = *((_QWORD *)this + 7);
      if ( !*((_BYTE *)this + 65) )
      {
        v12 = a2;
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v13 + 48), 0);
      if ( *(_DWORD *)(v13 + 160) )
      {
        for ( i = *(_QWORD **)(v13 + 144); i != (_QWORD *)(v13 + 144); i = (_QWORD *)*i )
        {
          v17 = (CFlipExBuffer *)(i - 3);
          if ( *(i - 1) == v14 )
          {
            LOBYTE(v15) = v12;
            v18 = *(__int64 (__fastcall **)(CFlipExBuffer *, __int64, char))(*(_QWORD *)v17 + 112LL);
            if ( v18 == CFlipExBuffer::SignalGpuFence )
            {
              CFlipExBuffer::SignalGpuFence(v17, v4, v12);
            }
            else
            {
              v18(v17, v4, v15);
            }
            break;
          }
        }
      }
      CurrentThreadId = PsGetCurrentThreadId();
      v20 = (unsigned __int64 *)(v13 + 48);
      if ( CurrentThreadId == *(HANDLE *)(v13 + 56) )
      {
        *(_QWORD *)(v13 + 56) = 0LL;
        ExReleasePushLockExclusiveEx(v20, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v20, 0);
      }
      KeLeaveCriticalRegion();
    }
  }
  *((_QWORD *)this + 13) = 0LL;
  if ( !*((_BYTE *)this + 578) )
  {
    v5 = *((_QWORD *)this + 6);
    v6 = *((_QWORD *)this + 7);
    *((_BYTE *)this + 578) = 1;
    KeEnterCriticalRegion();
    v7 = (unsigned __int64 *)(v5 + 48);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 48), 0);
    if ( *(_DWORD *)(v5 + 160) )
    {
      v8 = (_QWORD **)(v5 + 144);
      for ( j = *v8; j != v8; j = (_QWORD *)*j )
      {
        v10 = (struct _KSEMAPHORE **)(j - 3);
        if ( *(j - 1) == v6 )
        {
          v11 = *(void (**)(void))&(*v10)[4].Header.Lock;
          if ( (char *)v11 == (char *)CFlipExBuffer::SignalPresentLimitSemaphore )
          {
            CFlipExBuffer::SignalPresentLimitSemaphore(v10);
          }
          else
          {
            v11();
          }
          break;
        }
      }
    }
    if ( PsGetCurrentThreadId() == (HANDLE)v7[1] )
    {
      v7[1] = 0LL;
      ExReleasePushLockExclusiveEx(v7, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v7, 0);
    }
    KeLeaveCriticalRegion();
  }
}
