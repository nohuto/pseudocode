/*
 * XREFs of Crashdump_UsbDevice_ConfigureEndpoints
 * Callers:
 *     Crashdump_UsbDevice_Configure
 * Callees:
 *     Crashdump_Command_SendCommand
 *     memset
 */

__int64 __fastcall Crashdump_UsbDevice_ConfigureEndpoints(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // r9
  unsigned int v4; // r11d
  unsigned int i; // r8d
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // rcx
  int v9; // edx
  unsigned __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  int v13; // r8d
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // edi
  int v18; // r8d
  __int64 v20; // [rsp+30h] [rbp-18h] BYREF
  int v21; // [rsp+38h] [rbp-10h]
  int v22; // [rsp+3Ch] [rbp-Ch]

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_UsbDevice_ConfigureEndpoints: begin\n");
  v2 = *a1;
  memset(*(void **)(*a1 + 472), 0, *(unsigned int *)(*a1 + 480));
  v3 = *(_QWORD *)(v2 + 472);
  *(_DWORD *)(v3 + 4) |= 1u;
  v4 = 0;
  for ( i = 2; i < 0x20; ++i )
  {
    if ( i - 2 <= 0x1D )
    {
      v6 = a1[i + 14];
      if ( v6 )
      {
        v7 = (i - 1 + 2LL) << 6;
        if ( (*(_BYTE *)(*(_QWORD *)a1[1] + 104LL) & 4) == 0 )
        {
          v7 = 32 * (i - 1 + 2LL);
        }
        *(_DWORD *)(v3 + v7 + 4) ^= (*(_DWORD *)(v6 + 52) ^ *(_DWORD *)(v3 + v7 + 4)) & 0x38;
        *(_WORD *)(v3 + v7 + 6) = HIWORD(*(_DWORD *)(v6 + 52));
        *(_DWORD *)(v3 + v7 + 4) ^= (*(_DWORD *)(v6 + 52) ^ *(_DWORD *)(v3 + v7 + 4)) & 6;
        *(_BYTE *)(v3 + v7 + 5) = BYTE1(*(_DWORD *)(v6 + 52));
        *(_WORD *)(v3 + v7 + 16) = *(_WORD *)(v6 + 64);
        if ( *(_BYTE *)(v6 + 128) )
        {
          v8 = *(_QWORD *)(v6 + 136);
        }
        else
        {
          v8 = *(_QWORD *)(v6 + 24LL * *(unsigned int *)(v6 + 160) + 80);
        }
        v9 = *(_DWORD *)(v3 + v7);
        *(_QWORD *)(v3 + v7 + 8) = v8;
        if ( (*(_DWORD *)(v6 + 48) & 0x7C00) != 0 )
        {
          v10 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
          v11 = v9 & 0xFFFF03FF | 0x8400;
        }
        else
        {
          v10 = v8 | 1;
          v11 = v9 & 0xFFFF03FF;
        }
        *(_DWORD *)(v3 + v7) = v11;
        *(_QWORD *)(v3 + v7 + 8) = v10;
        v4 = i;
        *(_DWORD *)(v3 + 4) |= 1 << i;
      }
    }
  }
  v12 = a1[1];
  v21 = 0;
  v13 = *(_DWORD *)(*(_QWORD *)v12 + 104LL) & 4;
  v14 = v13 != 0 ? 0x20 : 0;
  v15 = (v4 << 27) | *(_DWORD *)(v3 + v14 + 32) & 0x7FFFFFF;
  *(_DWORD *)(v3 + v14 + 32) = v15;
  *(_DWORD *)(v3 + v14 + 32) = v15 ^ (*((_DWORD *)a1 + 20) ^ v15) & 0x4000000;
  *(_BYTE *)(v3 + v14 + 39) = HIBYTE(*((_DWORD *)a1 + 21));
  v16 = a1[2];
  v22 = (*((unsigned __int8 *)a1 + 56) << 24) | 0x3000;
  v20 = *(_QWORD *)(v2 + 464);
  v17 = Crashdump_Command_SendCommand(v16, (__int64)&v20, 0LL);
  if ( v17 >= 0 )
  {
    v18 = *(_DWORD *)(a1[9] + 12) >> 27;
    if ( v18 != 3 )
    {
      DbgPrintEx(
        0x93u,
        1u,
        "XHCIDUMP: SlotId %u: After reset device command, slot state is not configured, it is %u\n",
        *((unsigned __int8 *)a1 + 56),
        v18);
      v17 = -1073741630;
    }
  }
  else
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: SlotId %u: Configure Endpoint command failed\n", *((unsigned __int8 *)a1 + 56));
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_UsbDevice_ConfigureEndpoints: end 0x%X\n", v17);
  return (unsigned int)v17;
}
