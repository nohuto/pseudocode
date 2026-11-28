/*
 * XREFs of HidpCleanUpFdo @ 0x180040CE0
 * Callers:
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x18001865C (DequeueFdoExt.c)
 *     HidpFdoFreeDeviceResources @ 0x180040DFC (HidpFdoFreeDeviceResources.c)
 *     HidpDeleteDeviceObjects @ 0x180040F68 (HidpDeleteDeviceObjects.c)
 */

__int64 __fastcall HidpCleanUpFdo(__int64 a1)
{
  __int64 v2; // rax
  struct _IO_WORKITEM *v3; // rcx

  DequeueFdoExt(a1);
  HidpFdoFreeDeviceResources(a1);
  if ( *(_QWORD *)(a1 + 680) != *(_QWORD *)(a1 + 672) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 688) != *(_QWORD *)(a1 + 672) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  if ( g_RecorderLog != *(_QWORD *)(a1 + 672) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    v2 = *(_QWORD *)(a1 + 672);
    if ( *(_QWORD *)(a1 + 680) == v2 )
      *(_QWORD *)(a1 + 680) = 0LL;
    if ( *(_QWORD *)(a1 + 688) == v2 )
      *(_QWORD *)(a1 + 688) = 0LL;
    *(_QWORD *)(a1 + 672) = 0LL;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 256));
  v3 = *(struct _IO_WORKITEM **)(a1 + 1688);
  if ( v3 )
  {
    IoFreeWorkItem(v3);
    *(_QWORD *)(a1 + 1688) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
