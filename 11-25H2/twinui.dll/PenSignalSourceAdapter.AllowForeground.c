/*
 * XREFs of ?AllowForeground@PenSignalSourceAdapter@@CAXXZ
 * Callers:
 *     ?OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@3456@@Z
 *     ?OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@3456@@Z
 * Callees:
 *     <none>
 */

void PenSignalSourceAdapter::AllowForeground(void)
{
  tagINPUT v0; // [rsp+20h] [rbp-38h] BYREF

  memset(&v0, 0, sizeof(v0));
  SendInput(1u, &v0, 40);
}
