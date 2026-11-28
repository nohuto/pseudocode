/*
 * XREFs of IPsecSerializeIPv4AddressEventParam @ 0x14018D874
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x14026BF2C (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x14026C0AC (IPsecFwdStateLogNew.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecSerializeIPv4AddressEventParam(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = 4;
}
