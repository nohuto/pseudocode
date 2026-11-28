/*
 * XREFs of K32GetDeviceDriverBaseNameA @ 0x1800ED200
 * Callers:
 *     K32GetDeviceDriverBaseNameW @ 0x1800ED0C0 (K32GetDeviceDriverBaseNameW.c)
 * Callees:
 *     FindDeviceDriver @ 0x1800ED2B4 (FindDeviceDriver.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetDeviceDriverBaseNameA(LPVOID ImageBase, LPSTR lpFilename, DWORD nSize)
{
  _BYTE *v6; // rdx
  __int64 v7; // rdi
  DWORD v8; // edi
  DWORD v9; // ebx
  DWORD result; // eax
  _BYTE v11[38]; // [rsp+20h] [rbp-158h] BYREF
  unsigned __int16 v12; // [rsp+46h] [rbp-132h]
  _BYTE v13[264]; // [rsp+48h] [rbp-130h] BYREF

  memset_0(v11, 0, 0x128uLL);
  if ( !(unsigned int)FindDeviceDriver(ImageBase, v11) )
    return 0;
  v6 = &v13[v12];
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  v8 = v7 + 1;
  v9 = v8;
  if ( nSize < v8 )
    v9 = nSize;
  memcpy_0(lpFilename, v6, v9);
  result = v9 - 1;
  if ( v9 != v8 )
    return v9;
  return result;
}
