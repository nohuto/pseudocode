/*
 * XREFs of ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x180352274
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x1803528B4 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180126C10 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180145368 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18017F22C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180219964 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1802BEF78 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _CopyPropertyIfPresent(
        const struct _tagpropertykey *a1,
        __int16 a2,
        struct IPropertyStore *a3,
        struct IPropertyStore *a4,
        bool a5)
{
  int FailIf; // esi
  __int64 v9; // rbx
  VARTYPE v10; // r15
  int v11; // eax
  char v12; // r15
  bool v13; // r12
  LARGE_INTEGER v15; // [rsp+20h] [rbp-60h] BYREF
  __int64 v16; // [rsp+28h] [rbp-58h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-50h] BYREF
  DWORD pid; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v16, (__int64)a3);
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v19, (__int64)a4);
  FailIf = 1;
  v9 = v19;
  if ( a2 == 11 )
  {
    v13 = 0;
    pvar.vt = 0;
    fmtid = a1->fmtid;
    pid = a1->pid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v16, (__int64)&fmtid, &pvar);
    if ( FailIf >= 0 )
    {
      if ( pvar.vt == 11 )
        v13 = pvar.iVal == 0xFFFF;
      else
        FailIf = -2147352571;
    }
    PropVariantClear(&pvar);
    if ( FailIf >= 0 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
      if ( !v13 )
        pvar.iVal = 0;
      goto LABEL_8;
    }
    goto LABEL_13;
  }
  v10 = 19;
  if ( a2 == 19 )
  {
    v15.LowPart = 0;
    fmtid = a1->fmtid;
    pid = a1->pid;
    FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v16,
               (__int128 *)&fmtid,
               (LONG *)&v15);
    if ( FailIf >= 0 )
    {
      pvar.lVal = v15.LowPart;
      goto LABEL_7;
    }
LABEL_13:
    if ( FailIf != -2147023728 )
      goto LABEL_26;
    if ( !a5 )
    {
      FailIf = 0;
      goto LABEL_26;
    }
    pvar.vt = 0;
    goto LABEL_8;
  }
  if ( a2 == 31 )
  {
    memset(&pvar, 0, sizeof(pvar));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
    pvar.hVal.QuadPart = -1LL;
    pvar.bstrblobVal.pData = (BYTE *)-1LL;
    fmtid = a1->fmtid;
    pid = a1->pid;
    v11 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &v16,
            (__int128 *)&fmtid,
            (unsigned __int16 **)&pvar);
    if ( v11 >= 0 )
    {
      v12 = 0;
      LOWORD(fmtid.Data1) = 31;
      *(_QWORD *)fmtid.Data4 = *(_QWORD *)&pvar.vt;
      v11 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, GUID *))(*(_QWORD *)v9 + 48LL))(
              v9,
              a1,
              &fmtid);
    }
    else
    {
      v12 = 1;
    }
    FailIf = v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
    if ( v12 )
      goto LABEL_13;
  }
  else
  {
    v10 = 64;
    if ( a2 == 64 )
    {
      v15.QuadPart = 0LL;
      fmtid = a1->fmtid;
      pid = a1->pid;
      FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v16, (__int128 *)&fmtid, &v15);
      if ( FailIf >= 0 )
      {
        pvar.hVal = v15;
LABEL_7:
        pvar.vt = v10;
LABEL_8:
        FailIf = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v9 + 48LL))(
                   v9,
                   a1,
                   &pvar);
        goto LABEL_26;
      }
      goto LABEL_13;
    }
  }
LABEL_26:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v19);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v16);
  return (unsigned int)FailIf;
}
