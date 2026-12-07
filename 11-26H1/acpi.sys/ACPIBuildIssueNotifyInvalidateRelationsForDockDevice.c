/*
 * XREFs of ACPIBuildIssueNotifyInvalidateRelationsForDockDevice
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qs
 */

void __fastcall ACPIBuildIssueNotifyInvalidateRelationsForDockDevice(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rdx
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // r9

  KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
  if ( RootDeviceExtension )
  {
    v3 = *(volatile signed __int32 **)(RootDeviceExtension + 800);
    while ( v3 != (volatile signed __int32 *)(RootDeviceExtension + 800) )
    {
      v4 = v3 - 204;
      v5 = v3;
      v6 = v3;
      v3 = *(volatile signed __int32 **)v3;
      if ( v4 && _bittest64((const signed __int64 *)v6 - 101, 0x39u) && *((_QWORD *)v6 - 79) == a2 )
      {
        _InterlockedCompareExchange(v5 - 154, 1, 0);
        if ( *((_DWORD *)v5 - 154) == 1 )
        {
          if ( (*(_BYTE *)(v5 - 202) & 8) != 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)v5 - 101, 0x400000000uLL);
          }
          if ( (*(_DWORD *)(RootDeviceExtension + 8) & 0x208) == 0x200LL )
          {
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(RootDeviceExtension + 784), SingleBusRelations);
          }
        }
        goto LABEL_14;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(dword_14008B680) = *(_DWORD *)(**(_QWORD **)(a2 + 760) + 40LL);
      byte_14008B684 = 0;
      WPP_RECORDER_SF_qs(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x17u,
        (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        *(_QWORD *)(a2 + 760),
        (const char *)&dword_14008B680);
    }
  }
LABEL_14:
  KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
}
