/*
 * XREFs of K32GetDeviceDriverFileNameW @ 0x1800ED020
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     K32GetDeviceDriverFileNameA @ 0x1800ED160 (K32GetDeviceDriverFileNameA.c)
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
  if ( !v6 )
    return 0;
  DeviceDriverFileNameA = K32GetDeviceDriverFileNameA(ImageBase, v6, nSize);
  if ( !DeviceDriverFileNameA )
  {
    LocalFree(v7);
    return 0;
  }
  v9 = DeviceDriverFileNameA + 1;
  if ( DeviceDriverFileNameA >= nSize )
    v9 = DeviceDriverFileNameA;
  v10 = MultiByteToWideChar(0, 0, v7, v9, lpFilename, nSize) != 0 ? DeviceDriverFileNameA : 0;
  LocalFree(v7);
  return v10;
}
