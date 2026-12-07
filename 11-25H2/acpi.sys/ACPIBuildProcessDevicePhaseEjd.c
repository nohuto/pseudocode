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

__int64 __fastcall ACPIBuildProcessDevicePhaseEjd(__int64 a1, __int64 a2, void *a3)
{
  ULONG_PTR v3; // rbx
  unsigned int v5; // edi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  const char *v9; // rax
  const char *v10; // r8
  __int64 v11; // r8
  const char *v12; // rax
  const char *v13; // rdx

  v3 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  *(_DWORD *)(a1 + 32) = (*(_BYTE *)(v3 + 8) & 2) != 0 ? 16 : 26;
  if ( *(_QWORD *)(a1 + 56) )
  {
    dword_140089668 = 0;
    pszDest = 0;
    FreeDataBuffs(a1 + 80, 1LL, a3);
    KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
    v6 = (_QWORD *)qword_14008B2C8;
    v7 = (_QWORD *)(v3 + 848);
    if ( *(__int64 **)qword_14008B2C8 != &AcpiUnresolvedEjectList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v3 + 856) = qword_14008B2C8;
    *v7 = &AcpiUnresolvedEjectList;
    *v6 = v7;
    qword_14008B2C8 = v3 + 848;
    KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  }
  if ( ACPIDockIsDockDevice(*(__int64 **)(v3 + 760)) )
  {
    if ( !*((_BYTE *)AcpiInformation + 132) )
    {
      v8 = *(_QWORD *)(v3 + 8);
      v9 = byte_1400753D8;
      v10 = byte_1400753D8;
      if ( (v8 & 0x200000000000LL) != 0 )
      {
        v9 = *(const char **)(v3 + 608);
        if ( (v8 & 0x400000000000LL) != 0 )
        {
          v10 = *(const char **)(v3 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x26u,
          (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
          v3,
          v9,
          v10);
      }
      KeBugCheckEx(0xA5u, 0xCuLL, v3, *(_QWORD *)(a1 + 56), 0LL);
    }
    KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
    v5 = ACPIBuildDockExtension(*(__int64 **)(v3 + 760));
    KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  }
  v11 = *(_QWORD *)(v3 + 8);
  v12 = byte_1400753D8;
  v13 = byte_1400753D8;
  if ( (v11 & 0x200000000000LL) != 0 )
  {
    v12 = *(const char **)(v3 + 608);
    if ( (v11 & 0x400000000000LL) != 0 )
    {
      v13 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x27u,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      v5,
      v3,
      v12,
      v13);
  }
  ACPIBuildCompleteGeneric(0LL, v5, 0LL, a1);
  return v5;
}
