/*
 * XREFs of Crashdump_UsbDevice_ReConfigureOnControllerReset
 * Callers:
 *     Crashdump_InitializeWithControllerReset
 * Callees:
 *     Crashdump_UsbDevice_Configure
 *     Crashdump_UsbDevice_SendEnableSlotCommand
 */

__int64 __fastcall Crashdump_UsbDevice_ReConfigureOnControllerReset(__int64 a1, int a2)
{
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_UsbDevice_ReConfigureOnControllerReset: begin\n");
  v4 = Crashdump_UsbDevice_SendEnableSlotCommand(a1);
  if ( v4 >= 0 )
  {
    v5 = 1LL;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 424LL) + 8LL * *(unsigned __int8 *)(a1 + 56)) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 40);
    do
    {
      v6 = *(_QWORD *)(a1 + 8 * v5 + 112);
      if ( v6 )
      {
        if ( ((*(_DWORD *)(*(_QWORD *)a1 + 584LL) - 1) & 0xFFFFFFFB) == 0 )
        {
          PoSetHiberRange(0LL, 0x10000u, (PVOID)v6, 0xC8uLL, 'CCHX');
        }
        v7 = *(_QWORD *)(v6 + 8);
        v8 = *(_DWORD *)(v6 + 32);
        *(_QWORD *)(v6 + 168) = 1LL;
        v9 = (unsigned int)(v8 - 1);
        *(_DWORD *)(v6 + 160) = 0;
        v10 = *(_QWORD *)(a1 + 64);
        if ( (*(_DWORD *)(*(_QWORD *)v7 + 104LL) & 4) != 0 )
        {
          v11 = v9 << 6;
          v12 = v10 + 64;
        }
        else
        {
          v11 = 32 * v9;
          v12 = v10 + 32;
        }
        *(_QWORD *)(v6 + 40) = v11 + v12;
      }
      ++v5;
    }
    while ( v5 != 32 );
    v4 = Crashdump_UsbDevice_Configure(a1, a2);
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_UsbDevice_ReConfigureOnControllerReset: end 0x%X\n", v4);
  return (unsigned int)v4;
}
