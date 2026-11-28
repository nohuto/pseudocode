/*
 * XREFs of ?HandleClose@@YAXPEAX@Z @ 0x140065A8C
 * Callers:
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x140044AF4 (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HandleClose(void *a1)
{
  if ( a1 )
    CloseHandle(a1);
}
