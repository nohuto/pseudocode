/*
 * XREFs of ?AreAllMonitorsAtLeast@@YAHH@Z @ 0x180227A9C
 * Callers:
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801DD30C (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall AreAllMonitorsAtLeast()
{
  unsigned int v0; // esi
  signed int v1; // edi
  HDC DCW; // rax
  HDC v3; // rbp
  int DeviceCaps; // ebx
  unsigned int v5; // ecx
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+20h] [rbp-368h] BYREF

  v0 = 1;
  v1 = 0;
  do
  {
    if ( v1 >= 16 )
      break;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    DisplayDevice.cb = 840;
    if ( EnumDisplayDevicesW(0LL, v1, &DisplayDevice, 0) )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 )
      {
        DCW = CreateDCW(0LL, DisplayDevice.DeviceName, 0LL, 0LL);
        v3 = DCW;
        if ( DCW )
        {
          DeviceCaps = GetDeviceCaps(DCW, 12);
          DeleteDC(v3);
          v5 = 0;
          if ( DeviceCaps >= 16 )
            v5 = v0;
          v0 = v5;
        }
      }
    }
    ++v1;
  }
  while ( v0 );
  return v0;
}
