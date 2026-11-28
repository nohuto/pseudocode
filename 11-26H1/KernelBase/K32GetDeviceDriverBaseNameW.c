/*
 * XREFs of K32GetDeviceDriverBaseNameW @ 0x1800EEAD0
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     K32GetDeviceDriverBaseNameA @ 0x1800EEBE0 (K32GetDeviceDriverBaseNameA.c)
 */

DWORD __stdcall K32GetDeviceDriverBaseNameW(LPVOID ImageBase, LPWSTR lpBaseName, DWORD nSize)
{
  CHAR *v6; // rax
  CHAR *v7; // rdi
  DWORD DeviceDriverBaseNameA; // eax
  int v9; // r9d
  DWORD v10; // ebx

  v6 = (CHAR *)LocalAlloc(0, nSize);
  v7 = v6;
  if ( v6 )
  {
    DeviceDriverBaseNameA = K32GetDeviceDriverBaseNameA(ImageBase, v6, nSize);
    if ( DeviceDriverBaseNameA )
    {
      v9 = DeviceDriverBaseNameA + 1;
      if ( DeviceDriverBaseNameA >= nSize )
        v9 = DeviceDriverBaseNameA;
      v10 = MultiByteToWideChar(0, 0, v7, v9, lpBaseName, nSize) != 0 ? DeviceDriverBaseNameA : 0;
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
