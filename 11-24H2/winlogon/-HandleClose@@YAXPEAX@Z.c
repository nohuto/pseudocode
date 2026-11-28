/*
 * XREFs of ?HandleClose@@YAXPEAX@Z @ 0x14006580C
 * Callers:
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x140044864 (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HandleClose(void *a1)
{
  if ( a1 )
    CloseHandle(a1);
}
