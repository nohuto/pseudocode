/*
 * XREFs of ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 * Callers:
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 * Callees:
 *     ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionSurfaceObject::SignalGpuFence(
        CompositionSurfaceObject *this,
        __int64 a2,
        __int64 a3,
        char a4)
{
  unsigned int v8; // edi
  char *v9; // r8
  char *i; // rax
  CFlipExBuffer *v11; // rcx
  __int64 (__fastcall *v12)(CFlipExBuffer *, __int64, char); // rax
  unsigned int v13; // eax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v15; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  v8 = -1073741275;
  if ( *((_DWORD *)this + 40) )
  {
    v9 = (char *)this + 144;
    for ( i = (char *)*((_QWORD *)this + 18); i != v9; i = *(char **)i )
    {
      v11 = (CFlipExBuffer *)(i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        LOBYTE(v9) = a4;
        v12 = *(__int64 (__fastcall **)(CFlipExBuffer *, __int64, char))(*(_QWORD *)v11 + 112LL);
        if ( v12 == CFlipExBuffer::SignalGpuFence )
        {
          v13 = CFlipExBuffer::SignalGpuFence(v11, a3, a4);
        }
        else
        {
          v13 = v12(v11, a3, (char)v9);
        }
        v8 = v13;
        break;
      }
    }
  }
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
  return v8;
}
