/*
 * XREFs of ?ReadDevicePropertyFromRegistry@@YA_NPEBGPEAX1JPEAJ@Z
 * Callers:
 *     ?PopulatePTPProperties@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAX1@Z
 *     RIMPopulateExtendedKeyboardDeviceProperties
 *     RIMPopulateExtendedMouseDeviceProperties
 * Callees:
 *     RIMRegQueryDWordFromKey
 */

bool __fastcall ReadDevicePropertyFromRegistry(const unsigned __int16 *a1, void *a2, void *a3, int a4, int *a5)
{
  bool v7; // bl
  bool result; // al
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = a4;
  v7 = 0;
  if ( (unsigned int)RIMRegQueryDWordFromKey(a2, a1, a4, &v9) || (unsigned int)RIMRegQueryDWordFromKey(a3, a1, v9, &v9) )
  {
    v7 = 1;
  }
  result = v7;
  *a5 = v9;
  return result;
}
