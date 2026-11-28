/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180375204
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18012C3C8 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ @ 0x180136C08 (--R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801B31BC (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803AFB60 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x180375BE4 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}
