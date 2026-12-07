/*
 * XREFs of Crashdump_Cleanup
 * Callers:
 *     <none>
 * Callees:
 *     Crashdump_Command_Stop
 *     Crashdump_Register_SaveStateForHybridSleep
 *     Crashdump_Register_StopController
 *     Crashdump_UsbDevice_Cleanup
 *     Crashdump_UsbDevice_ConfigureEndpointsForSaveState
 *     Crashdump_UsbDevice_SuspendPort
 */

__int64 __fastcall Crashdump_Cleanup(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int i; // esi
  __int64 v4; // rdi
  int v5; // eax
  bool v6; // zf
  __int64 j; // rdi
  int v8; // eax
  int v9; // esi
  int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  int v13; // eax
  signed __int32 v15[22]; // [rsp+0h] [rbp-58h] BYREF

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Cleanup: begin\n");
  v2 = *(_DWORD *)(a1 + 536);
  for ( i = 0; i < v2; ++i )
  {
    v4 = 376LL * i;
    v5 = Crashdump_UsbDevice_Cleanup(v4 + *(_QWORD *)(a1 + 568));
    if ( v5 < 0 )
    {
      DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_UsbDevice_Cleanup failed with error 0x%X\n", v5);
    }
    if ( *(_BYTE *)(a1 + 625) && (int)Crashdump_UsbDevice_ConfigureEndpointsForSaveState(v4 + *(_QWORD *)(a1 + 568)) < 0 )
    {
      *(_BYTE *)(a1 + 625) = 0;
    }
    v2 = *(_DWORD *)(a1 + 536);
  }
  LODWORD(j) = v2 - 1;
  v6 = (_DWORD)j == 0;
  for ( j = (unsigned int)j; ; v6 = (_DWORD)j == 0 )
  {
    v9 = *(_DWORD *)(a1 + 4 * j + 544);
    if ( v6 )
    {
      break;
    }
    j = (unsigned int)(j - 1);
    v8 = Crashdump_UsbDevice_SuspendPort((_QWORD *)(*(_QWORD *)(a1 + 568) + 376LL * (unsigned int)j), v9);
    if ( v8 < 0 )
    {
      DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_UsbDevice_SuspendPort failed with error 0x%X\n", v8);
    }
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Register_SuspendPort: begin: port %u\n", v9);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16 * ((unsigned int)(v9 - 1) + 64LL)) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16 * ((unsigned int)(v9 - 1) + 64LL)) & 0xE00C200 | 0x60;
  _InterlockedOr(v15, 0);
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Register_SuspendPort: end 0x%X\n", 0);
  v10 = Crashdump_Command_Stop(a1 + 328, 1);
  if ( v10 < 0 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_Command_Stop failed with error 0x%X\n", v10);
  }
  v11 = Crashdump_Register_StopController(a1);
  if ( v11 >= 0 && *(_BYTE *)(a1 + 625) )
  {
    v12 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 616) + 128LL) + 32LL);
    *(_QWORD *)(v12 + 152) = *(_QWORD *)(a1 + 272);
    *(_DWORD *)(v12 + 128) = *(_DWORD *)(a1 + 280);
    *(_DWORD *)(v12 + 132) = *(_DWORD *)(a1 + 284);
    *(_DWORD *)(v12 + 136) = *(_DWORD *)(a1 + 288);
    *(_DWORD *)(v12 + 140) = *(_DWORD *)(a1 + 292);
    *(_DWORD *)(v12 + 144) = *(_DWORD *)(a1 + 296);
    *(_QWORD *)(v12 + 160) = *(_QWORD *)(a1 + 304);
    *(_OWORD *)(v12 + 176) = *(_OWORD *)(a1 + 312);
    v13 = Crashdump_Register_SaveStateForHybridSleep(a1);
    v11 = v13;
    if ( v13 >= 0 )
    {
      DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Register_SaveStateForHybridSleep succeeded.\n");
    }
    else
    {
      DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_Register_SaveStateForHybridSleep failed with error 0x%X\n", v13);
    }
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Cleanup: end\n");
  return (unsigned int)v11;
}
