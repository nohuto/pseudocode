/*
 * XREFs of DpiInitializeBlockList
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     _guard_dispatch_icall
 *     DpiDestroyBlockList
 *     DxgkInitializeBlockList
 */

__int64 __fastcall DpiInitializeBlockList(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  __int64 v3; // rcx
  int v4; // edi
  _DWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  int *v7; // [rsp+28h] [rbp-28h]
  int v8; // [rsp+30h] [rbp-20h]
  int v9; // [rsp+34h] [rbp-1Ch]
  char *v10; // [rsp+38h] [rbp-18h]
  int v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+44h] [rbp-Ch]
  int v13; // [rsp+4Ch] [rbp-4h]
  int v14; // [rsp+70h] [rbp+20h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v3 = *((_QWORD *)DeviceExtension + 5);
  if ( *(_DWORD *)(v3 + 28) < 0xB001u )
  {
    return 0LL;
  }
  v6[1] = 0;
  v9 = 0;
  v12 = 0LL;
  v13 = 0;
  v6[0] = 29;
  v14 = *((_DWORD *)DeviceExtension + 687);
  v7 = &v14;
  v8 = 4;
  v11 = 4;
  v10 = DeviceExtension + 5852;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(v3 + 272))(*((_QWORD *)DeviceExtension + 6), v6);
  if ( v4 < 0 )
  {
    return 0LL;
  }
  if ( (int)DxgkInitializeBlockList((__int64)a1, *((_DWORD *)DeviceExtension + 1463), 0LL) < 0 )
  {
    DpiDestroyBlockList((__int64)DeviceExtension);
  }
  return (unsigned int)v4;
}
