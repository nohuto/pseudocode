/*
 * XREFs of ?DrvCleanupGraphicsDeviceList@@YAXPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 * Callees:
 *     ?DrvRemoveAdapterLuid@@YAJU_LUID@@@Z
 *     DrvCleanupOneGraphicsDevice
 */

void __fastcall DrvCleanupGraphicsDeviceList(char *Buffer)
{
  char *v1; // rbx
  char *v2; // rdi

  if ( Buffer )
  {
    v1 = Buffer;
    do
    {
      v2 = (char *)*((_QWORD *)v1 + 16);
      if ( (*((_DWORD *)v1 + 40) & 0x800000) != 0 )
      {
        DrvRemoveAdapterLuid(*(struct _LUID *)(v1 + 240));
      }
      DrvCleanupOneGraphicsDevice((__int64)v1);
      v1 = v2;
    }
    while ( v2 );
  }
}
