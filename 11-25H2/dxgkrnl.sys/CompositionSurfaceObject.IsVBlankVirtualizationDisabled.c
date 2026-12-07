/*
 * XREFs of ?IsVBlankVirtualizationDisabled@CompositionSurfaceObject@@QEBA_N_K@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     <none>
 */

char __fastcall CompositionSurfaceObject::IsVBlankVirtualizationDisabled(CompositionSurfaceObject *this, __int64 a2)
{
  unsigned __int64 *v4; // rbx
  char v5; // di
  __int64 **v6; // rsi
  __int64 *i; // rax

  KeEnterCriticalRegion();
  v4 = (unsigned __int64 *)((char *)this + 48);
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  v5 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    v6 = (__int64 **)((char *)this + 144);
    for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
    {
      if ( *(i - 1) == a2 )
      {
        v5 = *((_BYTE *)i + 17);
        break;
      }
    }
  }
  if ( PsGetCurrentThreadId() == (HANDLE)v4[1] )
  {
    v4[1] = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return v5;
}
