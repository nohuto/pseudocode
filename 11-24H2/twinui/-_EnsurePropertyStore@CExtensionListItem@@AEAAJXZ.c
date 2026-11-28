/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180056838
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180056F30 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180057050 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1800BEBD0 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  __int64 *v2; // r14
  HRESULT MFURank; // ebx
  __int64 *v4; // rax
  unsigned __int64 v6; // rdi
  const unsigned __int16 *v7; // rdx
  bool v8; // zf
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    v2 = (__int64 *)((char *)this + 48);
    MFURank = 0;
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
      v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v12);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v4);
      if ( MFURank >= 0 )
      {
        v8 = (*((_BYTE *)this + 576) & 1) == 0;
        ppropvar.iVal = -1;
        ppropvar.vt = 11;
        if ( v8 )
          ppropvar.iVal = 0;
        MFURank = (*v12)[6](v12, &PKEY_AppContract_Pinned.fmtid, (__int64 *)&ppropvar);
        if ( MFURank >= 0 )
        {
          v8 = (*((_BYTE *)this + 576) & 2) == 0;
          ppropvar.vt = 11;
          ppropvar.iVal = -1;
          if ( v8 )
            ppropvar.iVal = 0;
          MFURank = (*v12)[6](v12, &PKEY_AppContract_Hidden.fmtid, (__int64 *)&ppropvar);
          if ( MFURank >= 0 )
          {
            ppropvar.vt = 19;
            ppropvar.lVal = *((_DWORD *)this + 145);
            MFURank = (*v12)[6](v12, (GUID *)&PKEY_AppContract_PinnedOrder, (__int64 *)&ppropvar);
            if ( MFURank >= 0 )
            {
              pv = 0LL;
              MFURank = CExtensionListItem::_GetMFURank(this, (double *)&pv);
              if ( MFURank >= 0 )
              {
                ppropvar.hVal.QuadPart = (LONGLONG)pv;
                ppropvar.vt = 5;
                MFURank = (*v12)[6](v12, &PKEY_AppContract_Relevance.fmtid, (__int64 *)&ppropvar);
                if ( MFURank >= 0 )
                {
                  v6 = 0LL;
                  while ( v6 < 8 )
                  {
                    v7 = (&off_1804CB5C0)[v6];
                    pv = 0LL;
                    if ( CExtensionListItem::_GetCustomStringProperty(this, v7, (unsigned __int16 **)&pv) >= 0 )
                    {
                      memset(&ppropvar, 0, sizeof(ppropvar));
                      MFURank = InitPropVariantFromStringAsVector((PCWSTR)pv, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*v12)[6](v12, (GUID *)*(&off_1804CB5C0 + v6 + 1), (__int64 *)&ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CoTaskMemFree(pv);
                    v6 += 2LL;
                    if ( MFURank < 0 )
                      goto LABEL_4;
                  }
                  v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
                  v10 = **v12;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
                  MFURank = v10(v9, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
                  *((_BYTE *)this + 584) = 0;
                }
              }
            }
          }
        }
      }
LABEL_4:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
