/*
 * XREFs of ?DrvCleanupGraphicsDeviceList@@YAXPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 * Callees:
 *     ?DrvRemoveAdapterLuid@@YAJU_LUID@@@Z
 *     DrvCleanupOneGraphicsDevice
 */

void __fastcall DrvCleanupGraphicsDeviceList(char *Buffer, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  char *v5; // rdi

  if ( Buffer )
  {
    v4 = Buffer;
    do
    {
      v5 = (char *)*((_QWORD *)v4 + 16);
      if ( (*((_DWORD *)v4 + 40) & 0x800000) != 0 )
      {
        DrvRemoveAdapterLuid(*(struct _LUID *)(v4 + 240), a2, a3, a4);
      }
      DrvCleanupOneGraphicsDevice((__int64)v4);
      v4 = v5;
    }
    while ( v5 );
  }
}
