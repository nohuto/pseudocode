/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18034A830
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800EFEB8 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18012D410 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18034AF68 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18034AFDC (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationTileInformation::VerifyInformation(CApplicationTileInformation *this)
{
  __int64 v2; // rcx
  int valid; // edi
  int v4; // eax
  wchar_t **v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  __int16 v8; // ax
  wchar_t *v9; // rax
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  __int64 v12; // rdx
  LONG v14[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  void *v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h]

  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(
        v2,
        (__int64)&TileManagement_AppTileInfo_VerifyInformation_Start,
        *((const wchar_t **)this + 6));
    if ( (unsigned int)(*((_DWORD *)this + 28) - 4) <= 1 )
    {
      valid = -2147024809;
    }
    else
    {
      valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
                (CApplicationTileInformation *)v2,
                (CApplicationTileInformation *)((char *)this + 72));
      if ( valid >= 0 )
      {
        v4 = *((_DWORD *)this + 28);
        v5 = &off_18063E500;
        if ( v4 )
          v5 = &off_18063E120;
        v2 = 18LL;
        if ( v4 )
          v2 = 31LL;
        v17 = v2;
        v6 = 0LL;
        v7 = 0LL;
        do
        {
          if ( v6 >= v2 )
            break;
          v8 = WORD2(v5[v7 + 1]);
          switch ( v8 )
          {
            case 19:
              v14[0] = 0;
              v11 = v5[v7 + 2];
              v15 = *(_OWORD *)v11;
              v16 = *((_DWORD *)v11 + 4);
              valid = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                        (_QWORD *)this + 9,
                        &v15,
                        v14);
              if ( valid < 0 )
                goto LABEL_24;
              break;
            case 29:
              v14[0] = 0;
              v10 = v5[v7 + 2];
              v15 = *(_OWORD *)v10;
              v16 = *((_DWORD *)v10 + 4);
              valid = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                        (_QWORD *)this + 9,
                        &v15,
                        v14);
              if ( valid >= 0 )
              {
                if ( LODWORD(v5[v7 + 3]) == 6 && (v14[0] & 4) != 0 )
                {
                  v18 = 0LL;
                  v19 = 0LL;
                  v20 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
                  v19 = -1LL;
                  v20 = -1LL;
                  v15 = PKEY_Tile_Wide310x150LogoPath;
                  v16 = 13;
                  valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                            (_QWORD *)this + 9,
                            &v15,
                            (unsigned __int16 **)&v18);
                  if ( valid < 0 )
                  {
                    valid = -2146958844;
                    *((_DWORD *)this + 32) = 10;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
                }
                break;
              }
LABEL_24:
              if ( BYTE4(v5[v7 + 3]) )
              {
                if ( !*((_DWORD *)this + 32) )
                {
                  valid = -2146958844;
                  *((_DWORD *)this + 32) = 5;
                  if ( v5[v7] )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 17);
                    *((_QWORD *)this + 18) = -1LL;
                    *((_QWORD *)this + 19) = -1LL;
                    _AllocString<CTCoAllocPolicy>(
                      LODWORD(v5[v7 + 1]),
                      v12,
                      &v5[v7][LODWORD(v5[v7 + 1])],
                      (char **)this + 17);
                  }
                }
              }
              else
              {
                valid = 0;
              }
              break;
            case 31:
              v18 = 0LL;
              v19 = 0LL;
              v20 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
              v19 = -1LL;
              v20 = -1LL;
              v9 = v5[v7 + 2];
              v15 = *(_OWORD *)v9;
              v16 = *((_DWORD *)v9 + 4);
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (_QWORD *)this + 9,
                        &v15,
                        (unsigned __int16 **)&v18);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
              if ( valid < 0 )
                goto LABEL_24;
              break;
            default:
              goto LABEL_24;
          }
          ++v6;
          v7 += 4LL;
          v2 = v17;
        }
        while ( valid >= 0 );
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        v2,
        (__int64)&TileManagement_AppTileInfo_VerifyInformation_Stop,
        (unsigned int)valid);
  }
  if ( valid < 0 && !*((_DWORD *)this + 32) )
    *((_DWORD *)this + 32) = 12;
  return (unsigned int)valid;
}
