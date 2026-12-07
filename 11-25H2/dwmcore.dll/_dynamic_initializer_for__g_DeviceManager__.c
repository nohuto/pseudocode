/*
 * XREFs of _dynamic_initializer_for__g_DeviceManager__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_DeviceManager__()
{
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  InitializeCriticalSection(&CriticalSection);
  qword_18044CFC8 = 0LL;
  xmmword_18044CFD0 = 0LL;
  byte_18044CFE0 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  CDeviceManager::s_bXbox = pulDeviceFamily == 5;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_DeviceManager__);
}
