/*
 * XREFs of ?IsDeviceExternal@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180593E98
 * Callers:
 *     IsDiskExternal @ 0x1805943A8 (IsDiskExternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDeviceExternal(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  unsigned int v3; // ebx
  _DWORD v6[6]; // [rsp+40h] [rbp-18h] BYREF
  char v7; // [rsp+70h] [rbp+18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v7 = 0;
  v8 = 0;
  v6[0] = 0;
  *a3 = 0;
  if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &DEVPKEY_Device_InLocalMachineContainer, &v8, &v7, 1, v6, 0) )
  {
    if ( v8 == 17 && v6[0] == 1 && v7 != -1 )
      *a3 = 1;
  }
  else
  {
    return GetLastError();
  }
  return v3;
}
