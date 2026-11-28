/*
 * XREFs of ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C3E8
 * Callers:
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x180036ABC (-StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 *     ?StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x18003B850 (-StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x18003C338 (-StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ?StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x18003C958 (-StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ?StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x1802CCCB0 (-StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 * Callees:
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x18003C754 (-Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // rax

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v3 = v1 + 33;
    AcquireSRWLockExclusive(v3);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 272);
  v5 = QuietHoursServiceTraceProvider::Provider();
  if ( *(_DWORD *)v5 > 5u
    && (*((_QWORD *)v5 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v5 + 3) & 0x200000000000LL) == *((_QWORD *)v5 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  else
  {
    *(_OWORD *)(v4 + 8) = 0LL;
  }
  *(_DWORD *)v4 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
