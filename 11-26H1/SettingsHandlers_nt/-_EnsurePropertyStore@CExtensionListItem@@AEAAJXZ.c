/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180232C74
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022F480 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18002E404 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x180119DB0 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180233320 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180233714 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this, struct IPropertyStore *a2)
{
  HRESULT MFURank; // ebx
  __int64 *v4; // r14
  bool v5; // zf
  unsigned __int64 v6; // rdi
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, GUID *, __int64 *); // rdi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR psz; // [rsp+78h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    MFURank = 0;
    v4 = (__int64 *)((char *)this + 48);
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&ppv, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( MFURank >= 0 )
      {
        ppropvar.vt = 11;
        v5 = (*((_BYTE *)this + 576) & 1) == 0;
        ppropvar.iVal = -1;
        if ( v5 )
          ppropvar.iVal = 0;
        MFURank = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_AppContract_Pinned,
                    &ppropvar);
        if ( MFURank >= 0 )
        {
          ppropvar.vt = 11;
          v5 = (*((_BYTE *)this + 576) & 2) == 0;
          ppropvar.iVal = -1;
          if ( v5 )
            ppropvar.iVal = 0;
          MFURank = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      &PKEY_AppContract_Hidden,
                      &ppropvar);
          if ( MFURank >= 0 )
          {
            ppropvar.vt = 19;
            ppropvar.lVal = *((_DWORD *)this + 145);
            MFURank = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                        ppv,
                        &PKEY_AppContract_PinnedOrder,
                        &ppropvar);
            if ( MFURank >= 0 )
            {
              psz = 0LL;
              MFURank = CExtensionListItem::_GetMFURank(this, (double *)&psz);
              if ( MFURank >= 0 )
              {
                ppropvar.vt = 5;
                ppropvar.hVal.QuadPart = (LONGLONG)psz;
                MFURank = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                            ppv,
                            &PKEY_AppContract_Relevance,
                            &ppropvar);
                if ( MFURank >= 0 )
                {
                  v6 = 0LL;
                  while ( v6 < 8 )
                  {
                    psz = 0LL;
                    if ( CExtensionListItem::_GetCustomStringProperty(
                           this,
                           (&off_18039D7C0)[v6],
                           (unsigned __int16 **)&psz) >= 0 )
                    {
                      memset(&ppropvar, 0, sizeof(ppropvar));
                      MFURank = InitPropVariantFromStringAsVector(psz, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    *(&off_18039D7C0 + v6 + 1),
                                    &ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&psz);
                    v6 += 2LL;
                    if ( MFURank < 0 )
                      goto LABEL_22;
                  }
                  v7 = ppv;
                  v8 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
                  MFURank = v8(v7, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v4);
                  *((_BYTE *)this + 584) = 0;
                }
              }
            }
          }
        }
      }
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
