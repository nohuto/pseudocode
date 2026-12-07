/*
 * XREFs of ?ivrIVBroadcast@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?BroadcastAsyncKeyState@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@GH@Z
 *     ?SendPnP@Detail@PnP@IVRootDeliver@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ivrIVBroadcast(const struct CIVSerializer *a1, __int64 a2, const struct CONTAINER_ID *a3)
{
  unsigned int v4; // esi
  __int64 (__fastcall *v6)(_QWORD, _QWORD, struct _KTHREAD *, _QWORD, const struct CONTAINER_ID *); // rax

  v4 = a2;
  v6 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct _KTHREAD *, _QWORD, const struct CONTAINER_ID *))(W32GetUserSessionState(a1, a2, a3) + 20768);
  if ( v6 )
  {
    return v6(*((_QWORD *)a1 + 3), *((unsigned int *)a1 + 8), KeGetCurrentThread(), v4, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
