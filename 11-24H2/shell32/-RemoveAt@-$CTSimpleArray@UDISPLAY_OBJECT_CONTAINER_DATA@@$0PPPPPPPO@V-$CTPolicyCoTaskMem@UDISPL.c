/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K@Z @ 0x1802FC3C4
 * Callers:
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x1801DCF8C (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::RemoveAt(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8

  v2 = qword_180745990;
  if ( a2 >= qword_180745990 )
    return 2147650721LL;
  if ( a2 != qword_180745990 - 1 )
  {
    memmove_0(
      (char *)CDeviceEventHandler::s_saDOCD + 536 * a2,
      (char *)CDeviceEventHandler::s_saDOCD + 536 * a2 + 536,
      536 * (qword_180745990 - a2) - 536);
    v2 = qword_180745990;
  }
  qword_180745990 = v2 - 1;
  return 0LL;
}
