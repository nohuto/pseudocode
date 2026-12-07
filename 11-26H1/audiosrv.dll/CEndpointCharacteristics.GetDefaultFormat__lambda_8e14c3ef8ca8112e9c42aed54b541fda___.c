/*
 * XREFs of CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callers:
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetOffloadDeviceFormat@CEndpointCharacteristics@@QEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 *     CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
        CEndpointCharacteristics *a1,
        int a2,
        int a3,
        __int64 a4,
        struct tWAVEFORMATEX **a5)
{
  int v9; // eax
  unsigned int ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda; // ebx
  __int64 result; // rax
  unsigned __int16 **v12; // rsi
  int OffloadDeviceFormat; // eax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // eax
  __int128 v17; // [rsp+20h] [rbp-31h] BYREF
  __int64 v18; // [rsp+30h] [rbp-21h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-19h] BYREF
  _OWORD v20[4]; // [rsp+50h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]
  bool v22; // [rsp+B0h] [rbp+5Fh] BYREF

  *(_QWORD *)&v17 = a1;
  BYTE8(v17) = 1;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD *, void *, PROPVARIANT *))(**((_QWORD **)a1 + 9) + 40LL))(
         *((_QWORD **)a1 + 9),
         &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
         &pvar) >= 0
    && pvar.vt == 65
    && pvar.lVal >= 0x12u
    && pvar.ulVal == *((unsigned __int16 *)pvar.bstrblobVal.pData + 8) + 18LL
    && (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) >= 0 )
  {
    v22 = 0;
    lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()((__int64 ****)a4, pvar.caui.pElems, &v22);
    if ( v22 )
    {
      v9 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a5);
      ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6498LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v9);
        PropVariantClear(&pvar);
        v17 = 0LL;
        v18 = 0LL;
        (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
          *((_QWORD **)a1 + 9),
          &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
          &v17);
        return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
      }
      PropVariantClear(&pvar);
      v17 = 0LL;
      v18 = 0LL;
      (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
        *((_QWORD **)a1 + 9),
        &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
        &v17);
      return 0LL;
    }
  }
  PropVariantClear(&pvar);
  v17 = 0LL;
  v18 = 0LL;
  (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
    *((_QWORD **)a1 + 9),
    &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
    &v17);
  if ( a2 )
  {
    v12 = (unsigned __int16 **)a5;
    OffloadDeviceFormat = CEndpointCharacteristics::GetOffloadDeviceFormat(a1, a5);
    v14 = OffloadDeviceFormat;
    if ( OffloadDeviceFormat < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6509LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)OffloadDeviceFormat);
      return v14;
    }
    lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()((__int64 ****)a4, *v12, &v22);
    return 0LL;
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD *, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)a1 + 9) + 40LL))(
         *((_QWORD **)a1 + 9),
         &PKEY_AudioEngine_OEMFormat,
         &pvar) >= 0
    && pvar.vt == 65 )
  {
    LOBYTE(v15) = IsValidWfxBlob(&pvar);
    if ( v15 )
    {
      if ( (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) >= 0 )
      {
        v22 = 0;
        lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()((__int64 ****)a4, pvar.caui.pElems, &v22);
        if ( v22 )
        {
          v16 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a5);
          ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v16;
          if ( v16 >= 0 )
          {
            ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              6526LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v16);
          }
          PropVariantClear(&pvar);
          return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
        }
      }
    }
  }
  PropVariantClear(&pvar);
  v20[0] = *(_OWORD *)a4;
  v20[1] = *(_OWORD *)(a4 + 16);
  v20[2] = *(_OWORD *)(a4 + 32);
  v20[3] = *(_OWORD *)(a4 + 48);
  ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                                     (__int64)a1,
                                                                     a3,
                                                                     v20,
                                                                     a5);
  if ( (ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda & 0x80000000) == 0 )
  {
    return 0LL;
  }
  result = 2290679812LL;
  if ( ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda != -2004287484 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6533LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda);
    return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
  }
  return result;
}
