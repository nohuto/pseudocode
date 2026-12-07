/*
 * XREFs of ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 *     ?SendPnP@Detail@PnP@IVRootDeliver@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ivrIVSend(const struct CIVSerializer *a1, __int64 a2, const struct CONTAINER_ID *a3)
{
  _DWORD *v3; // rbx
  __int64 v5; // rdi
  unsigned int v6; // ebp
  __int64 (__fastcall *v7)(_DWORD *, _QWORD, struct _KTHREAD *, _QWORD, const struct CONTAINER_ID *); // rax

  v3 = (_DWORD *)*((_QWORD *)a1 + 3);
  v5 = *((unsigned int *)a1 + 8);
  v6 = a2;
  if ( v5 - 16 != *v3 )
  {
    KeBugCheck(0x164u);
  }
  v7 = *(__int64 (__fastcall **)(_DWORD *, _QWORD, struct _KTHREAD *, _QWORD, const struct CONTAINER_ID *))(W32GetUserSessionState(v5 - 16, a2, a3) + 20752);
  if ( v7 )
  {
    return v7(v3, (unsigned int)v5, KeGetCurrentThread(), v6, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
