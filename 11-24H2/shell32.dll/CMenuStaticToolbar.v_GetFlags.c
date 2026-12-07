/*
 * XREFs of ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z
 * Callers:
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z
 * Callees:
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z
 */

struct CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::v_GetFlags(CMenuStaticToolbar *this, int a2)
{
  struct CMenuStaticToolbar::CMenuStaticData *result; // rax

  result = CMenuStaticToolbar::_IDToData(this, a2);
  if ( result )
  {
    return (struct CMenuStaticToolbar::CMenuStaticData *)*((unsigned int *)result + 2);
  }
  return result;
}
