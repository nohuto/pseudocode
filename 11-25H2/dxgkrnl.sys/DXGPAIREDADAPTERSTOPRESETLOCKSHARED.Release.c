/*
 * XREFs of ?Release@DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void __fastcall DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Release(DXGPAIREDADAPTERSTOPRESETLOCKSHARED *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( *((_BYTE *)this + 49) )
  {
    *((_BYTE *)this + 49) = 0;
    if ( *((_BYTE *)this + 16) )
    {
      *((_BYTE *)this + 16) = 0;
      v2 = *((_QWORD *)this + 1) + 136LL;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 16));
      ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 1));
    }
    if ( !*((_BYTE *)this + 48) )
    {
      if ( *((_BYTE *)this + 40) )
      {
        v3 = *((_QWORD *)this + 4) + 136LL;
        *((_BYTE *)this + 40) = 0;
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 16));
        ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 4));
      }
    }
  }
}
