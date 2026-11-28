/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x180109DCC
 * Callers:
 *     DllMain @ 0x18003F3F0 (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeTLS(unsigned int *a1)
{
  if ( *a1 != -1 )
  {
    TlsFree(*a1);
    *a1 = -1;
  }
}
