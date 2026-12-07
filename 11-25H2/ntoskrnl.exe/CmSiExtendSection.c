/*
 * XREFs of CmSiExtendSection
 * Callers:
 *     HvpViewMapExtendStorage
 * Callees:
 *     ZwExtendSection
 */

NTSTATUS __fastcall CmSiExtendSection(void *a1, LARGE_INTEGER a2)
{
  LARGE_INTEGER NewSectionSize; // [rsp+38h] [rbp+10h] BYREF

  NewSectionSize = a2;
  return ZwExtendSection(a1, &NewSectionSize);
}
