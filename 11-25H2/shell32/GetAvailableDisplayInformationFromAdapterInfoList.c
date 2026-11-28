/*
 * XREFs of GetAvailableDisplayInformationFromAdapterInfoList @ 0x1805A1010
 * Callers:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1805A118C (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18021B048 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall GetAvailableDisplayInformationFromAdapterInfoList(
        struct _DSA **a1,
        bool *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  int v6; // esi
  struct _DSA *v7; // rcx
  int v8; // eax
  int v9; // edi
  int v10; // r14d
  PVOID ItemPtr; // r12
  struct _DSA *v12; // rcx
  int v13; // edx
  UINT32 *v14; // rax
  LUID v15; // rcx
  UINT32 *v16; // rbx
  LONG DeviceInfo; // eax
  bool v18; // sf
  struct _DSA **v22; // [rsp+38h] [rbp-39h]
  _QWORD v23[3]; // [rsp+40h] [rbp-31h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+58h] [rbp-19h] BYREF
  int v25; // [rsp+6Ch] [rbp-5h]

  *a2 = 0;
  v6 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v22 = a1;
  memset(v23, 0, sizeof(v23));
  while ( 1 )
  {
    v7 = *a1;
    v8 = v7 ? *(_DWORD *)v7 : 0;
    if ( v6 >= v8 )
      return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>((__int64)v23);
    v9 = 0;
    v10 = 0;
    ItemPtr = DSA_GetItemPtr(v7, v6);
    while ( 1 )
    {
      v12 = (struct _DSA *)*((_QWORD *)ItemPtr + 2);
      v13 = v12 ? *(_DWORD *)v12 : 0;
      if ( v10 >= v13 )
        break;
      v14 = (UINT32 *)DSA_GetItemPtr(v12, v10);
      v15 = *(LUID *)ItemPtr;
      v16 = v14;
      v25 = 0;
      requestPacket.adapterId = v15;
      requestPacket.id = *v14;
      requestPacket.size = 24;
      requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_BASE_TYPE;
      DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
      v18 = DeviceInfo < 0;
      if ( DeviceInfo > 0 )
        v18 = 1;
      if ( !v18 && v25 == 15 )
      {
        *a3 = *((_BYTE *)v16 + 16);
        *a4 = *((_BYTE *)v16 + 8);
        goto LABEL_22;
      }
      if ( *((_BYTE *)v16 + 8) )
      {
LABEL_19:
        *a2 = ++v9 > 1;
        goto LABEL_22;
      }
      if ( *((_BYTE *)v16 + 16) )
      {
        if ( !*((_BYTE *)v16 + 17) )
          goto LABEL_19;
      }
      else if ( !*((_BYTE *)v16 + 17) )
      {
        goto LABEL_22;
      }
      *a5 = 1;
LABEL_22:
      ++v10;
    }
    a1 = v22;
    ++v6;
  }
}
