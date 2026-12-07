/*
 * XREFs of PciGetDriverParameterDword
 * Callers:
 *     PciKsrInitialize
 * Callees:
 *     PciGetRegistryValue
 */

__int64 __fastcall PciGetDriverParameterDword(__int64 a1, _DWORD *a2)
{
  void *v2; // rbx
  NTSTATUS v4; // edi
  int RegistryValue; // eax
  ULONG v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v8 = HIDWORD(a1);
  v7 = 0;
  v2 = 0LL;
  Handle = 0LL;
  v9 = 0LL;
  v4 = IoOpenDriverRegistryKey(PciDriverObject, DriverRegKeyParameters, 0x20019u, 0, &Handle);
  if ( v4 >= 0 )
  {
    RegistryValue = PciGetRegistryValue(L"KsrPriorityEnumerationEnabled", 0LL, Handle, 4, &v9, &v7);
    v2 = (void *)v9;
    v4 = RegistryValue;
    if ( RegistryValue >= 0 )
    {
      if ( v9 && v7 == 4 )
      {
        *a2 = *(_DWORD *)v9;
      }
      else
      {
        *a2 = 0;
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'BicP');
  }
  return (unsigned int)v4;
}
