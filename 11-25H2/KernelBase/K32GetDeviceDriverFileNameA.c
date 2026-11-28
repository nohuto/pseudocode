/*
 * XREFs of K32GetDeviceDriverFileNameA @ 0x1800ED160
 * Callers:
 *     K32GetDeviceDriverFileNameW @ 0x1800ED020 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     FindDeviceDriver @ 0x1800ED2B4 (FindDeviceDriver.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

DWORD __stdcall K32GetDeviceDriverFileNameA(LPVOID ImageBase, LPSTR lpFilename, DWORD nSize)
{
  __int64 v6; // rdi
  DWORD v7; // edi
  DWORD v8; // ebx
  DWORD result; // eax
  _BYTE v10[40]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE Src[264]; // [rsp+48h] [rbp-110h] BYREF

  memset_0(v10, 0, 0x128uLL);
  if ( !(unsigned int)FindDeviceDriver(ImageBase, v10) )
    return 0;
  v6 = -1LL;
  do
    ++v6;
  while ( Src[v6] );
  v7 = v6 + 1;
  v8 = v7;
  if ( nSize < v7 )
    v8 = nSize;
  memcpy_0(lpFilename, Src, v8);
  result = v8 - 1;
  if ( v8 != v7 )
    return v8;
  return result;
}
