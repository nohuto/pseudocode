/*
 * XREFs of ??_E?$heap_implements@VListenerWindow@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ListenerWindow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ListenerWindow *__fastcall winrt::impl::heap_implements<ListenerWindow>::`vector deleting destructor'(
        ListenerWindow *a1,
        char a2)
{
  ListenerWindow::~ListenerWindow(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  }
  return a1;
}
