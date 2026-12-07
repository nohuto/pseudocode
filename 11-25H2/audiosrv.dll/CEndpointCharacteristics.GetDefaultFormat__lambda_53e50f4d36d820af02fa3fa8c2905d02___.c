/*
 * XREFs of CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callers:
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetOffloadDeviceFormat@CEndpointCharacteristics@@QEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()
 *     CEndpointCharacteristics::GetComputedDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
        CEndpointCharacteristics *a1,
        int a2,
        int a3,
        __int64 a4,
        struct tWAVEFORMATEX **a5)
{
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  __int64 result; // rax
  int OffloadDeviceFormat; // ebx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h]
  _BYTE pvar[32]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_QWORD *)&v17 = a1;
  BYTE8(v17) = 1;
  memset(pvar, 0, 24);
  if ( (*(int (__fastcall **)(_QWORD *, void *, _BYTE *))(**((_QWORD **)a1 + 9) + 40LL))(
         *((_QWORD **)a1 + 9),
         &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
         pvar) >= 0
    && *(_WORD *)pvar == 65 )
  {
    LOBYTE(v9) = IsValidWfxBlob((struct tagPROPVARIANT *)pvar);
    if ( v9 )
    {
      if ( (int)ValidateWaveFormatEx(*(const struct tWAVEFORMATEX **)&pvar[16]) >= 0
        && lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()(
             (__int64 *)a4,
             *(const struct tWAVEFORMATEX **)&pvar[16]) )
      {
        v10 = CloneWaveFormat(*(const struct tWAVEFORMATEX **)&pvar[16], a5);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6566LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v10);
          PropVariantClear((PROPVARIANT *)pvar);
          v17 = 0LL;
          v18 = 0LL;
          (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
            *((_QWORD **)a1 + 9),
            &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
            &v17);
          return v11;
        }
        PropVariantClear((PROPVARIANT *)pvar);
        v17 = 0LL;
        v18 = 0LL;
        (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
          *((_QWORD **)a1 + 9),
          &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
          &v17);
        return 0LL;
      }
    }
  }
  PropVariantClear((PROPVARIANT *)pvar);
  v17 = 0LL;
  v18 = 0LL;
  (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
    *((_QWORD **)a1 + 9),
    &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
    &v17);
  if ( a2 )
  {
    OffloadDeviceFormat = CEndpointCharacteristics::GetOffloadDeviceFormat(a1, a5);
    if ( OffloadDeviceFormat < 0 )
    {
      v14 = 6577LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)OffloadDeviceFormat);
      return (unsigned int)OffloadDeviceFormat;
    }
    lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()((__int64 *)a4, *a5);
    return 0LL;
  }
  memset(pvar, 0, 24);
  if ( (*(int (__fastcall **)(_QWORD *, const PROPERTYKEY *, _BYTE *))(**((_QWORD **)a1 + 9) + 40LL))(
         *((_QWORD **)a1 + 9),
         &PKEY_AudioEngine_OEMFormat,
         pvar) >= 0
    && *(_WORD *)pvar == 65 )
  {
    LOBYTE(v15) = IsValidWfxBlob((struct tagPROPVARIANT *)pvar);
    if ( v15 )
    {
      if ( (int)ValidateWaveFormatEx(*(const struct tWAVEFORMATEX **)&pvar[16]) >= 0
        && lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()(
             (__int64 *)a4,
             *(const struct tWAVEFORMATEX **)&pvar[16]) )
      {
        v16 = CloneWaveFormat(*(const struct tWAVEFORMATEX **)&pvar[16], a5);
        OffloadDeviceFormat = v16;
        if ( v16 >= 0 )
        {
          OffloadDeviceFormat = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6594LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v16);
        }
        PropVariantClear((PROPVARIANT *)pvar);
        return (unsigned int)OffloadDeviceFormat;
      }
    }
  }
  PropVariantClear((PROPVARIANT *)pvar);
  *(_OWORD *)pvar = *(_OWORD *)a4;
  *(_OWORD *)&pvar[16] = *(_OWORD *)(a4 + 16);
  OffloadDeviceFormat = CEndpointCharacteristics::GetComputedDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                          (__int64)a1,
                          a3,
                          pvar,
                          a5);
  if ( OffloadDeviceFormat >= 0 )
  {
    return 0LL;
  }
  result = 2290679812LL;
  if ( OffloadDeviceFormat != -2004287484 )
  {
    v14 = 6601LL;
    goto LABEL_14;
  }
  return result;
}
