/*
 * XREFs of RaidAdapterRestartAdapter
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 * Callees:
 *     _guard_dispatch_icall
 *     RaCallMiniportAdapterControl
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     RaMiniportIsFeatureSupported
 */

__int64 __fastcall RaidAdapterRestartAdapter(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  char v4; // al
  KIRQL v5; // di
  __int64 (__fastcall *v6)(__int64, __int64); // rax
  int v7; // eax
  __int64 v9; // rcx
  _DWORD *v10; // r9
  __int64 v11; // rcx
  _DWORD *v12; // r9
  __int64 v13; // rcx
  _DWORD *v14; // r9
  __int64 v15; // rcx
  _DWORD *v16; // r9
  __int64 v17; // rcx
  _DWORD *v18; // r9
  __int64 v19; // rcx
  _DWORD *v20; // r9
  __int64 v21; // rcx
  _DWORD *v22; // r9
  __int64 v23; // rcx
  _DWORD *v24; // r9
  __int64 v25; // rcx
  _DWORD *v26; // r9

  v1 = a1 + 376;
  v2 = 0;
  if ( (*(_BYTE *)(a1 + 624) & 0x20) != 0 )
  {
    goto LABEL_2;
  }
  *(_QWORD *)(a1 + 668) = 0LL;
  *(_QWORD *)(a1 + 676) = 0LL;
  *(_QWORD *)(a1 + 684) = 0LL;
  *(_QWORD *)(a1 + 692) = 0LL;
  *(_DWORD *)(a1 + 664) = 19;
  if ( RaMiniportIsFeatureSupported(v1, 2) )
  {
    *v10 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v9, 3) )
  {
    *v12 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v11, 5) )
  {
    *v14 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v13, 6) )
  {
    *v16 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v15, 7) )
  {
    *v18 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v17, 8) )
  {
    *v20 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v19, 9) )
  {
    *v22 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v21, 10) )
  {
    *v24 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v23, 12) )
  {
    *v26 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v25, 0LL, (__int64)v26) >= 0 )
  {
    *(_BYTE *)(v1 + 248) |= 0x20u;
LABEL_2:
    v4 = *(_BYTE *)(v1 + 296);
    goto LABEL_3;
  }
  v4 = 0;
LABEL_3:
  if ( v4 )
  {
    RaCallMiniportAdapterControl(v1, 4LL, 0LL);
  }
  v5 = RaidAdapterAcquireInterruptLock(a1);
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 608) + 120LL);
  if ( v6 )
  {
    v7 = v6(*(_QWORD *)(a1 + 616) + 16LL, 2LL);
    if ( v7 )
    {
      v2 = -1073741823;
      if ( v7 == 2 )
      {
        v2 = -2147483631;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 104) |= 1u;
    }
  }
  else
  {
    v2 = -1073741637;
  }
  RaidAdapterReleaseInterruptLock(a1, v5);
  return v2;
}
