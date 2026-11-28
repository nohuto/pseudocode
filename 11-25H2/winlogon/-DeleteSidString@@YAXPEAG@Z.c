/*
 * XREFs of ?DeleteSidString@@YAXPEAG@Z @ 0x140065AB0
 * Callers:
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x14004433C (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall DeleteSidString(unsigned __int16 *a1)
{
  if ( a1 )
    LocalFree(a1);
}
