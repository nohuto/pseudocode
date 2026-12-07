/*
 * XREFs of RaidAdapterPassiveCoolingCallback
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterSetMaxOperationalPower
 */

__int64 __fastcall RaidAdapterPassiveCoolingCallback(__int64 a1, unsigned int a2)
{
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  return RaidAdapterSetMaxOperationalPower(a1, &v3, 1, 2u);
}
