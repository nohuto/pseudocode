/*
 * XREFs of ??_4INTERLOCKEDTIFLAGS@@QEAAXW4_TIFLAGS@@@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     <none>
 */

void __fastcall INTERLOCKEDTIFLAGS::operator&=(volatile signed __int32 *a1, unsigned int a2)
{
  _InterlockedAnd(a1, a2);
}
