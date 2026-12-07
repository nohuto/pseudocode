/*
 * XREFs of ?DeleteSidString@@YAXPEAG@Z
 * Callers:
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall DeleteSidString(unsigned __int16 *a1)
{
  if ( a1 )
  {
    LocalFree(a1);
  }
}
