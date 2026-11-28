/*
 * XREFs of ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180307500
 * Callers:
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x180307860 (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180307908 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$_Add@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJAEBUDISPLAY_OBJECT_CONTAINER_DATA@@PEA_K@Z @ 0x1802FE3B8 (--$_Add@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PP.c)
 */

__int64 __fastcall CDeviceEventHandler::s_AddInterfaceToDXPHandledList(const struct _GUID *a1, char *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int128 v7; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(&v7, 0, 0x218uLL);
  v7 = (__int128)*a1;
  result = StringCchCopyW((char *)v8, 260LL, a2);
  if ( (int)result >= 0 )
    return CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_Add<DISPLAY_OBJECT_CONTAINER_DATA const &>(
             v5,
             &v7,
             v6);
  return result;
}
