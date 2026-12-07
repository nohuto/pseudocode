/*
 * XREFs of ?IsFlicksDisabledByGroupPolicy@@YAHXZ
 * Callers:
 *     ReadPointerDeviceSettingsFull
 * Callees:
 *     GetLocalMachineRegistryDWORDValues
 */

__int64 __fastcall IsFlicksDisabledByGroupPolicy(__int64 a1)
{
  unsigned int v1; // ebx
  int LocalMachineRegistryDWORDValues; // eax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  *(_QWORD *)&v4 = L"PreventFlicks";
  *((_QWORD *)&v4 + 1) = 0LL;
  LocalMachineRegistryDWORDValues = GetLocalMachineRegistryDWORDValues(
                                      a1,
                                      (size_t)L"\\Software\\Policies\\Microsoft\\TabletPC",
                                      &v4);
  if ( HIDWORD(v4) )
  {
    return LocalMachineRegistryDWORDValues >= 0;
  }
  else if ( (unsigned int)GetDWORDSettingValues(6LL, (__int64)&v4, 1LL) )
  {
    return HIDWORD(v4) == 1;
  }
  return v1;
}
