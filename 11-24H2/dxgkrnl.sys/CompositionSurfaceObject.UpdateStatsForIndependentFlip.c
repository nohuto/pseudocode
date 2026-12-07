/*
 * XREFs of ?UpdateStatsForIndependentFlip@CompositionSurfaceObject@@QEAAX_KAEBUDXGI_FRAME_STATISTICS@@I@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall CompositionSurfaceObject::UpdateStatsForIndependentFlip(
        CompositionSurfaceObject *this,
        __int64 a2,
        const struct DXGI_FRAME_STATISTICS *a3,
        int a4)
{
  unsigned __int64 *v5; // rbx
  __int64 *i; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1

  v5 = (unsigned __int64 *)((char *)this + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  v5[1] = (unsigned __int64)PsGetCurrentThreadId();
  if ( *((_DWORD *)this + 40) )
  {
    for ( i = (__int64 *)*((_QWORD *)this + 18); i != (__int64 *)((char *)this + 144); i = (__int64 *)*i )
    {
      if ( *(i - 1) == a2 )
      {
        v10 = *(_OWORD *)a3;
        *((_DWORD *)i + 44) = 0;
        v11 = *((_OWORD *)a3 + 1);
        *((_BYTE *)i + 18) = 1;
        *((_OWORD *)i + 12) = v10;
        *((_DWORD *)i + 46) = a4;
        *((_OWORD *)i + 13) = v11;
        *((_DWORD *)i + 56) = 2;
        break;
      }
    }
  }
  if ( PsGetCurrentThreadId() == (HANDLE)v5[1] )
  {
    v5[1] = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v5, 0);
  }
  KeLeaveCriticalRegion();
}
