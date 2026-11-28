/*
 * XREFs of K32GetDeviceDriverFileNameW @ 0x1800EEA50
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     K32GetDeviceDriverFileNameA @ 0x1800EEB50 (K32GetDeviceDriverFileNameA.c)
 */

DWORD __stdcall K32GetDeviceDriverFileNameW(LPVOID ImageBase, LPWSTR lpFilename, DWORD nSize)
{
  CHAR *v6; // rax
  CHAR *v7; // rdi
  DWORD DeviceDriverFileNameA; // eax
  int v9; // r9d
  DWORD v10; // ebx

  v6 = (CHAR *)LocalAlloc(0, nSize);
  v7 = v6;
  if ( v6 )
  {
    DeviceDriverFileNameA = K32GetDeviceDriverFileNameA(ImageBase, v6, nSize);
    if ( DeviceDriverFileNameA )
    {
      v9 = DeviceDriverFileNameA + 1;
      if ( DeviceDriverFileNameA >= nSize )
        v9 = DeviceDriverFileNameA;
      v10 = MultiByteToWideChar(0, 0, v7, v9, lpFilename, nSize) != 0 ? DeviceDriverFileNameA : 0;
    }
    else
    {
      v10 = 0;
    }
    LocalFree(v7);
    LODWORD(v6) = v10;
  }
  return (unsigned int)v6;
}
