/*
 * XREFs of Crashdump_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     Crashdump_InitializeWithControllerReset
 *     Crashdump_InitializeWithoutControllerReset
 *     Crashdump_Register_BiosHandoff
 *     Crashdump_Register_LogRHPortInfo
 *     memset
 */

__int64 __fastcall Crashdump_Initialize(char *Address)
{
  unsigned int v2; // ebx
  __int128 v3; // xmm0
  unsigned int v4; // edi
  int v5; // ebp
  unsigned int v6; // ebx
  const char *v7; // r9
  bool v8; // zf
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // eax
  __int64 **v17; // rbx
  int v18; // eax
  int v19; // eax
  char v20; // al
  _OWORD v22[4]; // [rsp+40h] [rbp-48h]

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Initialize: Begin\n");
  v2 = **(_DWORD **)(*(_QWORD *)Address + 24LL);
  v3 = *(_OWORD *)(Address + 8);
  Address[624] = 0;
  v4 = HIBYTE(v2);
  v5 = 2;
  v6 = HIWORD(v2);
  v7 = "HS";
  v8 = *((_DWORD *)Address + 131) == 2;
  Address[627] = v4;
  if ( !v8 )
  {
    v7 = "SS";
  }
  Address[628] = v6;
  v9 = *((_DWORD *)Address + 136);
  v22[0] = v3;
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Device speed: %s, RootHub port #: %u\n", v7, v9);
  DbgPrintEx(
    0x93u,
    3u,
    "XHCIDUMP: xHCI version: 0x%x.0x%x, ContextSize: %u, ScratchpadBuffers: %u, DeviceSlots: %u\n",
    v4,
    (unsigned __int8)v6,
    (*(_DWORD *)(*(_QWORD *)Address + 104LL) >> 2) & 1,
    *((_DWORD *)Address + 7),
    *((_DWORD *)Address + 6));
  v10 = 0LL;
  do
  {
    DbgPrintEx(0x93u, 3u, "XHCIDUMP: Device Flag[%d]:  0x%I64X\n", v10, *((_QWORD *)v22 + v10));
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (unsigned int)v10 < 2 );
  v11 = *((_DWORD *)Address + 146);
  if ( v11 == 2 )
  {
    *((_DWORD *)Address + 146) = 3;
  }
  else if ( ((v11 - 1) & 0xFFFFFFFB) == 0 )
  {
    Address[626] = 1;
    v12 = Crashdump_InitializeWithoutControllerReset((__int64)Address);
    if ( v12 < 0 )
    {
      DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_InitializeWithoutControllerReset failed with error 0x%X\n", v12);
      v13 = Crashdump_InitializeWithControllerReset((__int64)Address);
      v14 = v13;
      if ( v13 < 0 )
      {
LABEL_25:
        DbgPrintEx(
          0x93u,
          1u,
          "XHCIDUMP: Crashdump_InitializeWithControllerReset failed with error 0x%X\n",
          (unsigned int)v13);
        goto LABEL_26;
      }
    }
  }
  v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)Address + 32LL) + 4LL);
  if ( (v15 & 0x800) != 0 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: xHC is not ready, cannot continue.\n");
LABEL_16:
    v14 = -1073741823;
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_Register_VerifyRegisterState failed with error 0x%X\n", 3221225473LL);
    goto LABEL_26;
  }
  if ( (v15 & 4) != 0 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Host System Error bit is set, cannot continue.\n");
    goto LABEL_16;
  }
  if ( (v15 & 0x1000) != 0 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: xHC is in an error state, cannot continue.\n");
    goto LABEL_16;
  }
  v16 = *((_DWORD *)Address + 146);
  if ( !v16 || (v14 = 0, v16 == 3) )
  {
    Crashdump_Register_LogRHPortInfo((__int64)Address, *((_DWORD *)Address + 136));
    if ( *((_DWORD *)Address + 146) == 3 )
    {
      v17 = (__int64 **)*((_QWORD *)Address + 62);
      if ( *v17 != (__int64 *)v17 )
      {
        do
        {
          memset(v17[2], 0, *((unsigned int *)v17 + 10));
          v17 = (__int64 **)*v17;
        }
        while ( *v17 != *((__int64 **)Address + 62) );
      }
      v18 = Crashdump_Register_BiosHandoff((__int64)Address);
      if ( v18 < 0 )
      {
        DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_Register_BiosHandoff failed with error 0x%X\n", v18);
      }
    }
    v13 = Crashdump_InitializeWithControllerReset((__int64)Address);
    v14 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_25;
    }
  }
LABEL_26:
  v19 = *((_DWORD *)Address + 146);
  Address[625] = 0;
  if ( v19 == 1 )
  {
    *((_DWORD *)Address + 146) = 2;
    goto LABEL_33;
  }
  if ( v19 != 5 )
  {
    v5 = v19;
LABEL_33:
    if ( v5 == 3 )
    {
      *((_DWORD *)Address + 146) = 4;
    }
    goto LABEL_35;
  }
  v20 = LOBYTE(v22[0]) >> 1;
  *((_DWORD *)Address + 146) = 2;
  if ( (v20 & 1) == 0 && !Address[624] )
  {
    Address[625] = 1;
  }
LABEL_35:
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Initialize: End 0x%X\n", v14);
  return v14;
}
