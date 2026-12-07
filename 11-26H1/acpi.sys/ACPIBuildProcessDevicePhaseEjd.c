/*
 * XREFs of ACPIBuildProcessDevicePhaseEjd
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     ACPIBuildDockExtension
 *     ACPIDockIsDockDevice
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseEjd(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned int v3; // edi
  __int64 v4; // rdx
  const char *v5; // rax
  const char *v6; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  const char *v10; // rax
  const char *v11; // r8

  v1 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  *(_DWORD *)(a1 + 32) = (*(_BYTE *)(v1 + 8) & 2) != 0 ? 16 : 26;
  if ( *(_QWORD *)(a1 + 56) )
  {
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(a1 + 80, 1uLL);
    KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
    v8 = (_QWORD *)qword_14008DEE8;
    if ( *(__int64 **)qword_14008DEE8 != &AcpiUnresolvedEjectList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v1 + 856) = qword_14008DEE8;
    *(_QWORD *)(v1 + 848) = &AcpiUnresolvedEjectList;
    *v8 = v1 + 848;
    qword_14008DEE8 = v1 + 848;
    KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  }
  if ( ACPIDockIsDockDevice(*(__int64 **)(v1 + 760)) )
  {
    if ( !*((_BYTE *)AcpiInformation + 132) )
    {
      v9 = *(_QWORD *)(v1 + 8);
      v10 = byte_140073290;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(v1 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v10 = *(const char **)(v1 + 616);
        }
      }
      else
      {
        v11 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x26u,
          (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
          v1,
          v11,
          v10);
      }
      KeBugCheckEx(0xA5u, 0xCuLL, v1, *(_QWORD *)(a1 + 56), 0LL);
    }
    KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
    v3 = ACPIBuildDockExtension(*(__int64 **)(v1 + 760));
    KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  }
  v4 = *(_QWORD *)(v1 + 8);
  v5 = byte_140073290;
  if ( (v4 & 0x200000000000LL) != 0 )
  {
    v6 = *(const char **)(v1 + 608);
    if ( (v4 & 0x400000000000LL) != 0 )
    {
      v5 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v6 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x27u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v3,
      v1,
      v6,
      v5);
  }
  ACPIBuildCompleteGeneric(0LL, v3, 0LL, a1);
  return v3;
}
