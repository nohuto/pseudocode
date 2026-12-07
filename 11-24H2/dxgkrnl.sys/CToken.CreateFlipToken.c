/*
 * XREFs of ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callers:
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?GetIndependentFlipNotifyDwm@CFlipExBuffer@@UEBA_NXZ
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     ?SignalPresentLimitSemaphore@CompositionSurfaceObject@@QEAAX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CToken::CreateFlipToken(
        __int64 a1,
        struct CompositionSurfaceObject *this,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        struct CToken **a4)
{
  char v4; // r12
  UINT v5; // eax
  char v9; // bp
  struct CompositionSurfaceObject *i; // rax
  CFlipExBuffer *v11; // rcx
  __int64 (*v12)(void); // rax
  char IndependentFlipNotifyDwm; // al
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v15; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v17; // rbx
  __int64 v18; // r13
  __int64 *j; // rax
  HANDLE v20; // rax
  unsigned __int64 *v21; // rcx
  int v22; // edi
  struct CToken *v23; // rax
  __int64 v25; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = a3->Flags.Value & 0x42000;
  *a4 = 0LL;
  v9 = 1;
  if ( v5 == 0x2000 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
    if ( *((_DWORD *)this + 40) )
    {
      for ( i = (struct CompositionSurfaceObject *)*((_QWORD *)this + 18);
            i != (struct CompositionSurfaceObject *)((char *)this + 144);
            i = *(struct CompositionSurfaceObject **)i )
      {
        v11 = (struct CompositionSurfaceObject *)((char *)i - 24);
        if ( *((_QWORD *)i - 1) == a1 )
        {
          v12 = *(__int64 (**)(void))(*(_QWORD *)v11 + 208LL);
          if ( (char *)v12 == (char *)CFlipExBuffer::GetIndependentFlipNotifyDwm )
          {
            IndependentFlipNotifyDwm = CFlipExBuffer::GetIndependentFlipNotifyDwm(v11);
          }
          else
          {
            IndependentFlipNotifyDwm = v12();
          }
          v9 = IndependentFlipNotifyDwm;
          goto LABEL_9;
        }
      }
    }
    v9 = 0;
LABEL_9:
    CurrentThreadId = PsGetCurrentThreadId();
    v15 = (unsigned __int64 *)((char *)this + 48);
    if ( CurrentThreadId == *((HANDLE *)this + 7) )
    {
      *((_QWORD *)this + 7) = 0LL;
      ExReleasePushLockExclusiveEx(v15, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v15, 0);
    }
    KeLeaveCriticalRegion();
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x270uLL, 'otMT');
  v17 = Pool2;
  if ( Pool2 )
  {
    Pool2[6] = 6;
    *((_QWORD *)Pool2 + 4) = 0LL;
    Pool2[10] = 0;
    *(_QWORD *)Pool2 = &CToken::`vftable';
    *((_QWORD *)Pool2 + 7) = a1;
    *((_WORD *)Pool2 + 32) = 0;
    *((_QWORD *)Pool2 + 12) = 0LL;
    Pool2[17] = 0;
    *((_QWORD *)Pool2 + 6) = this;
    ObReferenceObjectByPointer(this, 3u, g_pDxgkCompositionObjectType, 0);
    v18 = *((_QWORD *)v17 + 6);
    *(_QWORD *)v17 = &CFlipToken::`vftable';
    v25 = *((_QWORD *)v17 + 7);
    *((_QWORD *)v17 + 13) = 0LL;
    *((_QWORD *)v17 + 14) = 0LL;
    *(_DWORD *)((char *)v17 + 577) = 0;
    *(_DWORD *)((char *)v17 + 581) = 256;
    *((_BYTE *)v17 + 585) = 0;
    *((_QWORD *)v17 + 74) = 0LL;
    *((_QWORD *)v17 + 75) = 0LL;
    *((_QWORD *)v17 + 77) = 0LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v18 + 48), 0);
    if ( *(_DWORD *)(v18 + 160) )
    {
      for ( j = *(__int64 **)(v18 + 144); j != (__int64 *)(v18 + 144); j = (__int64 *)*j )
      {
        if ( *(j - 1) == v25 )
        {
          v4 = *((_BYTE *)j + 17);
          break;
        }
      }
    }
    v20 = PsGetCurrentThreadId();
    v21 = (unsigned __int64 *)(v18 + 48);
    if ( v20 == *(HANDLE *)(v18 + 56) )
    {
      *(_QWORD *)(v18 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v21, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v21, 0);
    }
    KeLeaveCriticalRegion();
    *(_QWORD *)(v17 + 41) = 0LL;
    *(_QWORD *)(v17 + 43) = 0LL;
    *(_QWORD *)(v17 + 45) = 0LL;
    *(_QWORD *)(v17 + 47) = 0LL;
    *((_BYTE *)v17 + 576) = v4 == 0;
    *(_QWORD *)(v17 + 51) = 1065353216LL;
    v17[53] = 0;
    *((_QWORD *)v17 + 27) = 1065353216LL;
    v17[56] = 0;
    *((_QWORD *)v17 + 17) = 0LL;
    *((_QWORD *)v17 + 18) = 0LL;
    v22 = CFlipToken::InitializeCompleted((CFlipToken *)v17, a3, v9);
    if ( v22 < 0 )
    {
      (**(void (__fastcall ***)(_DWORD *, __int64))v17)(v17, 1LL);
      v23 = 0LL;
    }
    else
    {
      v23 = (struct CToken *)v17;
    }
    if ( v22 >= 0 )
    {
      *a4 = v23;
      return (unsigned int)v22;
    }
  }
  else
  {
    v22 = -1073741801;
  }
  CompositionSurfaceObject::SignalGpuFence(this, a1, a3->FenceValue, 1);
  if ( a3->PresentLimitSemaphoreId )
  {
    CompositionSurfaceObject::SignalPresentLimitSemaphore(this, a1);
  }
  return (unsigned int)v22;
}
