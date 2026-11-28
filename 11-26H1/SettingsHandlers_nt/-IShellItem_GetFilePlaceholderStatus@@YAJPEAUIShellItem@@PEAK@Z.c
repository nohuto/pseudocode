/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x180224570
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180224294 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x180119DB0 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18022390C (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ @ 0x180223A48 (--R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180224698 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  struct IPropertyStore *v4; // rdx
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  int AsUInt32With; // eax
  PROPERTYKEY v10; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF
  bool *v13; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 7;
  LOBYTE(v12) = 1;
  v13 = (bool *)&v12;
  _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()(&v13, (const unsigned __int16 **)a2);
  if ( (_BYTE)v12 )
  {
    LODWORD(v12) = 0;
    if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a1->lpVtbl->GetAttributes)(
            a1,
            0x40000000LL,
            &v12) )
    {
      wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v12, v4);
      v5 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v12, a1, 8LL, &PKEY_FilePlaceholderStatus);
      v7 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCA,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
          (const char *)(unsigned int)v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        return v7;
      }
      v10 = PKEY_FilePlaceholderStatus;
      AsUInt32With = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                       &v12,
                       (__int128 *)&v10,
                       v6,
                       a2);
      v7 = AsUInt32With;
      if ( AsUInt32With < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
          (const char *)(unsigned int)AsUInt32With);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        return v7;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  return 0LL;
}
