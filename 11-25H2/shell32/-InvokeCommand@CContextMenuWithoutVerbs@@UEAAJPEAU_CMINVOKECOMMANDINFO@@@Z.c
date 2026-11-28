/*
 * XREFs of ?InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180544130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContextMenuWithoutVerbs::InvokeCommand(CContextMenuForwarder *this, __int64 a2)
{
  return CContextMenuForwarder::SetMenuRestrictions(this, a2);
}
