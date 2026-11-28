/*
 * XREFs of PciGetDriverParameterDword @ 0x1400328BC
 * Callers:
 *     PciKsrInitialize @ 0x1400899B0 (PciKsrInitialize.c)
 * Callees:
 *     PciGetRegistryValue @ 0x14007356C (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetDriverParameterDword(__int64 a1, _DWORD *a2)
{
  void *v2; // rbx
  int v4; // edi
  int RegistryValue; // eax
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v8 = HIDWORD(a1);
  v7 = 0;
  v2 = 0LL;
  Handle = 0LL;
  v9 = 0LL;
  v4 = IoOpenDriverRegistryKey(PciDriverObject, 0LL, 131097LL, 0LL, &Handle);
  if ( v4 >= 0 )
  {
    RegistryValue = PciGetRegistryValue(L"KsrPriorityEnumerationEnabled", (__int64)&v9, (__int64)&v7);
    v2 = (void *)v9;
    v4 = RegistryValue;
    if ( RegistryValue >= 0 )
    {
      if ( v9 && v7 == 4 )
        *a2 = *(_DWORD *)v9;
      else
        *a2 = 0;
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  return (unsigned int)v4;
}
