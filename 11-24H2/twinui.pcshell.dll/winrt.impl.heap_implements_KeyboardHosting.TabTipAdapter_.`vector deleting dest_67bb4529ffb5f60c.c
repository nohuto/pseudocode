/*
 * XREFs of ??_E?$heap_implements@UTabTipAdapter@KeyboardHosting@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@UTabTipAdapter@KeyboardHosting@@@impl@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1TabTipAdapter@KeyboardHosting@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::TabTipAdapter *__fastcall winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::`vector deleting destructor'(
        KeyboardHosting::TabTipAdapter *a1,
        char a2)
{
  KeyboardHosting::TabTipAdapter::~TabTipAdapter(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x450);
  }
  return a1;
}
