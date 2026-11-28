/*
 * XREFs of ExpressPortObffEnable @ 0x1400087C8
 * Callers:
 *     PciConnectDevice @ 0x140009728 (PciConnectDevice.c)
 *     PciReconnectDevice @ 0x140018C8C (PciReconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  char v3; // di
  int v4; // r8d
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int16 v16; // cx
  __int16 v17; // ax
  __int16 v18; // cx
  __int64 v19; // rcx
  void (__fastcall *v20)(_QWORD, _QWORD); // rax

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[608]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 36) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v10 = *((_QWORD *)a1 + 1);
        v11 = *(_DWORD *)(v10 + 36) & 0x1F;
        LOBYTE(v11) = 5;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(v10 + 144) + 880LL),
          v11,
          4,
          14,
          (__int64)&WPP_895246c5bf5433c2603a5fd6a84dc149_Traceguids,
          *(_DWORD *)(v10 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(v10 + 36) >> 5);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 1040LL),
        0LL,
        v6);
      if ( (a1[10] & 0xFu) >= 2 )
      {
        v8 = *((_WORD *)a1 + 23);
        if ( (v8 & 0x6000) != 0 )
        {
          v9 = *((_QWORD *)a1 + 1);
          *((_WORD *)a1 + 23) = v8 & 0x9FFF;
          PciWriteDeviceConfig(v9, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v9 + 64) + 40, 2LL);
        }
      }
    }
    return;
  }
  v12 = *a1;
  if ( !v12 )
    goto LABEL_36;
  v13 = v12 - 1;
  if ( !v13 )
    goto LABEL_36;
  v14 = v13 - 3;
  if ( !v14 )
    goto LABEL_24;
  v15 = v14 - 1;
  if ( !v15 )
  {
LABEL_36:
    if ( *(_DWORD *)(v1 + 36) )
      goto LABEL_27;
    v18 = *((_WORD *)a1 + 23) ^ (*((_WORD *)a1 + 23) ^ (*((_WORD *)a1 + 1216) << 13)) & 0x6000;
    if ( v4 != 3 )
      v3 = 1;
    goto LABEL_26;
  }
  if ( v15 == 1 )
  {
LABEL_24:
    v16 = *((_WORD *)a1 + 23);
    v17 = v16 | 0x6000;
    v18 = v16 & 0x9FFF;
    if ( v4 == 3 )
      v18 = v17;
LABEL_26:
    *((_WORD *)a1 + 23) = v18;
  }
LABEL_27:
  PciWriteDeviceConfig(v1, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v1 + 64) + 40, 2LL);
  if ( v3 )
  {
    v19 = *((_QWORD *)a1 + 4);
    v20 = *(void (__fastcall **)(_QWORD, _QWORD))(v19 + 56);
    if ( v20 )
      v20(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 1040LL), (unsigned int)a1[608]);
  }
}
