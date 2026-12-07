/*
 * XREFs of BvgaSolidColorFill
 * Callers:
 *     <none>
 * Callees:
 *     BvgaAcquireLock
 *     BvgaReleaseLock
 *     HeadlessDispatch
 */

void __fastcall BvgaSolidColorFill(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
  __int64 v9; // [rsp+20h] [rbp-28h]
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !BvgaDisplayState )
  {
    BvgaAcquireLock();
    if ( BvgaBootDriverInstalled )
    {
      LODWORD(v9) = a5;
      VidSolidColorFill(a1, a2, a3, a4, v9);
    }
    v10[0] = 37;
    BvgaTerminalBkgdColor = 40;
    v10[1] = 40;
    HeadlessDispatch(9u, (__int64)v10, 8uLL, 0LL, 0LL);
    HeadlessDispatch(4u, 0LL, 0LL, 0LL, 0LL);
    BvgaReleaseLock();
  }
}
