/*
 * XREFs of ExFreeAsid
 * Callers:
 *     IommuPasidDeviceCreate
 * Callees:
 *     ExpFreeAsid
 */

void __fastcall ExFreeAsid(int a1)
{
  ExpFreeAsid(a1 - 1, 0LL);
}
