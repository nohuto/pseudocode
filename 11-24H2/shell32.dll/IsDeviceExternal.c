/*
 * XREFs of ?IsDeviceExternal@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z
 * Callers:
 *     IsDiskExternal
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDeviceExternal(__int64 a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  _DWORD v8[6]; // [rsp+40h] [rbp-18h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  LODWORD(v7) = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  *a3 = 0;
  LODWORD(v6) = 1;
  if ( (unsigned int)DevObjGetDeviceProperty(
                       a1,
                       (__int64)a2,
                       (__int64)&DEVPKEY_Device_InLocalMachineContainer,
                       (__int64)&v10,
                       (__int64)&v9,
                       v6,
                       (__int64)v8,
                       v7) )
  {
    if ( v10 == 17 && v8[0] == 1 && v9 != -1 )
    {
      *a3 = 1;
    }
  }
  else
  {
    return GetLastError();
  }
  return v3;
}
