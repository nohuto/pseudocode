/*
 * XREFs of ACPIIsPowerNodeMissingDependencies
 * Callers:
 *     ACPIDevicePowerProcessPhase3
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_sL
 */

char __fastcall ACPIIsPowerNodeMissingDependencies(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rsi
  char v5; // bp
  __int64 v6; // rbx
  unsigned int v7; // r12d
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rdx
  KIRQL v11; // al
  volatile signed __int32 *v12; // r15
  __int64 v13; // r14
  HANDLE hHeap; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 16);
  hHeap = 0LL;
  if ( (v1 & 0x1000) == 0 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 96);
  if ( !v3 )
  {
    return 0;
  }
  v5 = 0;
  v6 = 0LL;
  v7 = **(_DWORD **)(v3 + 32);
  while ( (unsigned int)v6 < v7 )
  {
    v8 = *(_QWORD *)(v3 + 32);
    v9 = AMLIGetNameSpaceObject(*(_BYTE **)(v8 + 40 * v6 + 40), *(__int64 **)(a1 + 32), &hHeap, 0);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sL(
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          0x15u,
          0x2Bu,
          (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
          *(const char **)(v8 + 40 * v6 + 40),
          v9);
      }
      return v5;
    }
    v11 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v12 = (volatile signed __int32 *)hHeap;
    v13 = *(_QWORD *)(*(_QWORD *)hHeap + 104LL);
    if ( v13 )
    {
      LODWORD(v13) = *(_DWORD *)(v13 + 368);
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v11);
    AMLIDereferenceHandleEx(v12);
    if ( (_DWORD)v13 != 3 )
    {
      return 1;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  return v5;
}
