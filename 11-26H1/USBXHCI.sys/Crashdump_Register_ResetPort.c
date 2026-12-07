/*
 * XREFs of Crashdump_Register_ResetPort
 * Callers:
 *     Crashdump_InitializeWithControllerReset
 *     Crashdump_ResetDevice
 * Callees:
 *     Crashdump_Register_LogRHPortInfo
 */

__int64 __fastcall Crashdump_Register_ResetPort(__int64 a1, int a2, int a3)
{
  int *v6; // r14
  int v7; // esi
  int v8; // ebx
  unsigned int v9; // ebx
  int v10; // esi
  unsigned int v11; // ebx
  int v12; // esi
  unsigned int i; // esi
  int v14; // ebx
  int v15; // ebx
  int v16; // eax
  signed __int32 v18[8]; // [rsp+0h] [rbp-68h] BYREF

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Register_ResetPort: begin: port %u\n", a2);
  v6 = (int *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16 * ((unsigned int)(a2 - 1) + 64LL));
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Polling port %u for device presence\n", a2);
  v7 = 0;
  while ( 1 )
  {
    v8 = *v6;
    if ( (*v6 & 1) != 0 || a3 == 30 && ((*v6 & 0x1E0) == 0x140 || (*v6 & 0x1E0) == 0xC0) )
    {
      break;
    }
    KeStallExecutionProcessor(0xC8u);
    if ( (unsigned int)++v7 >= 0x4E20 )
    {
      if ( v7 == 20000 )
      {
        DbgPrintEx(0x93u, 1u, "XHCIDUMP: Unable to detect a device on port %u in %u ms\n", a2, 4000);
        v9 = -1073741632;
        goto LABEL_24;
      }
      break;
    }
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Device found present on port %u\n", a2);
  *v6 = v8 & 0xE00C200 | 0x20000;
  _InterlockedOr(v18, 0);
  v10 = *v6;
  v11 = 16;
  if ( (*v6 & 0x10) != 0 )
  {
    DbgPrintEx(0x93u, 3u, "XHCIDUMP: Port reset is underway on port %u.\n", a2);
  }
  else
  {
    DbgPrintEx(0x93u, 3u, "XHCIDUMP: Issuing port reset on port %u.\n", a2);
    v12 = v10 & 0xE00C200;
    if ( a3 != 20 )
    {
      v11 = 0x80000000;
    }
    *v6 = v12 | v11;
    _InterlockedOr(v18, 0);
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Checking port %u for reset completion.\n", a2);
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x3E8 )
    {
      DbgPrintEx(0x93u, 1u, "XHCIDUMP: Port %u failed to reset in %u ms\n", a2, 500 * i / 0x3E8);
      v9 = -1073741630;
      goto LABEL_24;
    }
    v14 = *v6;
    if ( (*v6 & 0x2001F3) == 0x200003 && (*v6 & 0x3C00) != 0x400 && (*v6 & 0x3C00) != 0x800 )
    {
      break;
    }
    KeStallExecutionProcessor(0x1F4u);
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Port %u is correctly reset in %u ms\n", a2, 500 * i / 0x3E8);
  v15 = v14 & 0xE00C200;
  v16 = v15 | 0x80000;
  if ( a3 != 30 )
  {
    v16 = v15;
  }
  *v6 = v16 | 0x200000;
  _InterlockedOr(v18, 0);
  v9 = 0;
LABEL_24:
  Crashdump_Register_LogRHPortInfo(a1, a2);
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Register_ResetPort: end 0x%X\n", v9);
  return v9;
}
