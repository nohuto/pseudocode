/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this, struct IPropertyStore *a2)
{
  __int64 *v3; // r14
  HRESULT MFURank; // ebx
  bool v5; // zf
  unsigned __int64 v6; // rdi
  const unsigned __int16 *v7; // rdx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, GUID *, __int64 *); // rdi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR psz; // [rsp+78h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    v3 = (__int64 *)((char *)this + 48);
    MFURank = 0;
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&ppv, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( MFURank >= 0 )
      {
        v5 = (*((_BYTE *)this + 576) & 1) == 0;
        ppropvar.iVal = -1;
        ppropvar.vt = 11;
        if ( v5 )
        {
          ppropvar.iVal = 0;
        }
        MFURank = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_AppContract_Pinned,
                    &ppropvar);
        if ( MFURank >= 0 )
        {
          v5 = (*((_BYTE *)this + 576) & 2) == 0;
          ppropvar.vt = 11;
          ppropvar.iVal = -1;
          if ( v5 )
          {
            ppropvar.iVal = 0;
          }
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
                ppropvar.hVal.QuadPart = (LONGLONG)psz;
                ppropvar.vt = 5;
                MFURank = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                            ppv,
                            &PKEY_AppContract_Relevance,
                            &ppropvar);
                if ( MFURank >= 0 )
                {
                  v6 = 0LL;
                  while ( v6 < 8 )
                  {
                    v7 = (&off_180421620)[v6];
                    psz = 0LL;
                    if ( (int)CExtensionListItem::_GetCustomStringProperty(this, v7, (char **)&psz) >= 0 )
                    {
                      memset(&ppropvar, 0, sizeof(ppropvar));
                      MFURank = InitPropVariantFromStringAsVector(psz, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    *(&off_180421620 + v6 + 1),
                                    &ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&psz);
                    v6 += 2LL;
                    if ( MFURank < 0 )
                    {
                      goto LABEL_22;
                    }
                  }
                  v8 = ppv;
                  v9 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
                  MFURank = v9(v8, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v3);
                  *((_BYTE *)this + 584) = 0;
                }
              }
            }
          }
        }
      }
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
