/*
 * XREFs of ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18055F4A0
 * Callers:
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1801CF9B0 (-get_Type@CFolderItem@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18019A710 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x1805603CC (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1805653E4 (-GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderItem::ExtendedProperty(CFolderItem *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT inited; // ebx
  __int64 v8; // r8
  unsigned int v9; // edx
  const struct _ITEMID_CHILD *v10; // r8
  __int64 v11; // rcx
  LONG lVal; // eax
  DWORD cchText; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY pkey; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszText[1024]; // [rsp+70h] [rbp-90h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  inited = CFolderItem::_SecurityCheck(this);
  if ( inited >= 0 )
  {
    inited = -2147467259;
    *(_OWORD *)v8 = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    if ( StrCmpICW(a2, L"infotip") )
    {
      if ( !*(_QWORD *)(*((_QWORD *)this + 11) + 112LL) )
        return 1;
      memset(&pkey, 0, sizeof(pkey));
      ppv = 0LL;
      if ( PSPropertyKeyFromString(a2, &pkey) >= 0
        || PSGetPropertyDescriptionByName(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0
        && (*(int (__fastcall **)(void *, PROPERTYKEY *))(*(_QWORD *)ppv + 24LL))(ppv, &pkey) >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, struct tagVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 11) + 112LL)
                                                                                               + 136LL))(
                   *(_QWORD *)(*((_QWORD *)this + 11) + 112LL),
                   *((_QWORD *)this + 12),
                   &pkey,
                   a3);
        if ( inited >= 0 && pkey.pid == 13 )
        {
          if ( IsEqualGUID(&PKEY_FileAttributes.fmtid, &pkey.fmtid) )
          {
            if ( a3->vt == 19 )
            {
              memset(&propvar, 0, sizeof(propvar));
              lVal = a3->lVal;
              propvar.vt = 19;
              propvar.lVal = lVal;
              inited = PSFormatForDisplay(&PKEY_FileAttributes, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
              if ( inited >= 0 )
                inited = InitVariantFromString(pwszText, a3);
            }
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    else
    {
      v10 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 12);
      if ( !v10 )
        return 1;
      v11 = *((_QWORD *)this + 11);
      if ( !v11 )
        return 1;
      GetInfoTipHelpEx(*(struct IShellFolder **)(v11 + 104), v9, v10, pwszText, cchText);
      inited = InitVariantFromString(pwszText, a3);
    }
    if ( inited < 0 )
      return 1;
  }
  return (unsigned int)inited;
}
