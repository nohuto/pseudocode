/*
 * XREFs of ExpressPortObffDisable @ 0x140013F64
 * Callers:
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

void __fastcall ExpressPortObffDisable(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  __int64 v8; // rcx
  int v9; // edx

  v1 = a1[608];
  if ( v1 )
  {
    v3 = *a1;
    if ( (!v3 || (v4 = v3 - 1) == 0 || v4 == 4) && v1 != 3 )
    {
      v6 = *((_QWORD *)a1 + 4);
      v7 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 56);
      if ( v7 )
      {
        if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) )
          v7(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 1040LL), 0LL);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v8 = *((_QWORD *)a1 + 1);
        v9 = *(_DWORD *)(v8 + 36) & 0x1F;
        LOBYTE(v9) = 5;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(v8 + 144) + 880LL),
          v9,
          4,
          15,
          (__int64)&WPP_895246c5bf5433c2603a5fd6a84dc149_Traceguids,
          *(_BYTE *)(v8 + 36) & 0x1F,
          (*(_DWORD *)(v8 + 36) >> 5) & 7);
      }
    }
    v5 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    PciWriteDeviceConfig(v5, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v5 + 64) + 40, 2u);
  }
}
