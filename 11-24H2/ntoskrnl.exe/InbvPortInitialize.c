/*
 * XREFs of InbvPortInitialize
 * Callers:
 *     HdlspEnableTerminal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmMapIoSpaceEx
 */

char __fastcall InbvPortInitialize(
        int a1,
        unsigned int a2,
        PHYSICAL_ADDRESS a3,
        _DWORD *a4,
        char a5,
        unsigned __int8 a6)
{
  unsigned __int8 v6; // r11
  unsigned int v8; // r8d
  __int64 v11; // rbp
  PHYSICAL_ADDRESS *v12; // r14
  char v13; // di
  int v14; // eax

  v6 = a6;
  v8 = 1;
  if ( a2 )
  {
    v8 = a2;
  }
  if ( v8 > 4 )
  {
    return 0;
  }
  v11 = v8 - 1;
  v12 = (PHYSICAL_ADDRESS *)((char *)&Ports + 40 * v11);
  if ( v12->QuadPart )
  {
    return 0;
  }
  if ( a6 )
  {
    v13 = a5;
  }
  else
  {
    v13 = 0;
    if ( a3.QuadPart )
    {
      v6 = 1;
      goto LABEL_12;
    }
    a3.QuadPart = v8;
  }
  if ( !a3.QuadPart || a6 >= 0x15u )
  {
    return 0;
  }
LABEL_12:
  UartHardwareDriver = (__int64)UartHardwareDrivers[v6];
  if ( !UartHardwareDriver )
  {
    return 0;
  }
  if ( v13 )
  {
    a3.QuadPart = (LONGLONG)MmMapIoSpaceEx(a3, 0x1000uLL, 0x204u);
    if ( !a3.QuadPart )
    {
      return 0;
    }
  }
  *v12 = a3;
  v14 = 19200;
  if ( a1 )
  {
    v14 = a1;
  }
  dword_140EF01E8[10 * v11] = v14;
  *a4 = v11;
  return guard_dispatch_icall_no_overrides(0LL);
}
