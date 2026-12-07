/*
 * XREFs of _CmQueryDevicePanelPldProperty
 * Callers:
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmQueryDevicePanelPldProperty(
        _QWORD *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        char *a4,
        __int64 a5,
        void **a6,
        ULONG *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  int ObjectProperty; // eax
  unsigned int v14; // ecx
  int v16; // edx
  _BYTE *v17; // r8
  unsigned int v18; // eax
  ULONG v19; // eax
  PVOID Pool2; // rax
  SIZE_T NumberOfBytes[2]; // [rsp+60h] [rbp-38h] BYREF

  *a8 = 0LL;
  *a9 = 0;
  NumberOfBytes[0] = 0LL;
  while ( 1 )
  {
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       a2,
                       a3,
                       a4,
                       0LL,
                       a5,
                       (_DWORD *)NumberOfBytes + 1,
                       *a6,
                       *a7,
                       (__int64)NumberOfBytes,
                       0);
    v14 = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    v19 = NumberOfBytes[0];
    if ( LODWORD(NumberOfBytes[0]) <= *a7 )
    {
      return (unsigned int)-1073741823;
    }
    if ( *a6 )
    {
      ExFreePoolWithTag(*a6, 0);
      v19 = NumberOfBytes[0];
    }
    *a7 = v19;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'RPNP');
    *a6 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
  }
  if ( ObjectProperty < 0 )
  {
    return v14;
  }
  if ( HIDWORD(NumberOfBytes[0]) != 4099 )
  {
    return (unsigned int)-1073741823;
  }
  v16 = NumberOfBytes[0];
  if ( !LODWORD(NumberOfBytes[0]) )
  {
    return (unsigned int)-1073741823;
  }
  v17 = *a6;
  v18 = *(_DWORD *)*a6 & 0x7F;
  if ( !v18
    || v18 == 1 && LODWORD(NumberOfBytes[0]) < 0x10
    || v18 >= 2 && LODWORD(NumberOfBytes[0]) < 0x14
    || (v17[8] & 0x38u) >= 0x30 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    *a8 = v17;
    *a9 = v16;
  }
  return v14;
}
