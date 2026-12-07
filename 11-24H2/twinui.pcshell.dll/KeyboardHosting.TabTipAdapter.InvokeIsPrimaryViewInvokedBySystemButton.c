/*
 * XREFs of ?InvokeIsPrimaryViewInvokedBySystemButton@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 * Callers:
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 *     ?PublishInvocationMethod@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewInvokedBySystemButton(
        KeyboardHosting::TabTipAdapter *this)
{
  __int64 v1; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 16);
  v3 = 0;
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 208LL))(v1, &v3);
  return v3 != 0;
}
