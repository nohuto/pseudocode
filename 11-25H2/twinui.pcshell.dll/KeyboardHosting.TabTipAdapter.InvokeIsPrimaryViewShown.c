/*
 * XREFs of ?InvokeIsPrimaryViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 * Callees:
 *     ?IsPrimaryViewShown@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewShown(KeyboardHosting::TabTipAdapter *this)
{
  KeyboardHosting::TabTipAdapterPolicy *v1; // rcx
  __int64 (__fastcall *v2)(KeyboardHosting::TabTipAdapterPolicy *, unsigned __int8 *); // rax
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KeyboardHosting::TabTipAdapterPolicy *)*((_QWORD *)this + 16);
  v4 = 0;
  v2 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, unsigned __int8 *))(*(_QWORD *)v1 + 216LL);
  if ( v2 == KeyboardHosting::TabTipAdapterPolicy::IsPrimaryViewShown )
  {
    KeyboardHosting::TabTipAdapterPolicy::IsPrimaryViewShown(v1, &v4);
  }
  else
  {
    v2(v1, &v4);
  }
  return v4 != 0;
}
