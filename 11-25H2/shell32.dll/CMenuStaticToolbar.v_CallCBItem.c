/*
 * XREFs of ?v_CallCBItem@CMenuStaticToolbar@@MEAAJHI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z
 */

// attributes: thunk
__int64 __fastcall CMenuStaticToolbar::v_CallCBItem(
        CMenuStaticToolbar *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  return CMenuStaticToolbar::CallCB(this, a2, a3, a4, a5);
}
