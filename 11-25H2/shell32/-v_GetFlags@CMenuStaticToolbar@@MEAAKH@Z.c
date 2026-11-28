/*
 * XREFs of ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z @ 0x1805807C0
 * Callers:
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18057F960 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x180580AA0 (-v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x18018C994 (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

struct CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::v_GetFlags(CMenuStaticToolbar *this, int a2)
{
  struct CMenuStaticToolbar::CMenuStaticData *result; // rax

  result = CMenuStaticToolbar::_IDToData(this, a2);
  if ( result )
    return (struct CMenuStaticToolbar::CMenuStaticData *)*((unsigned int *)result + 2);
  return result;
}
