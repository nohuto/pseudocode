/*
 * XREFs of ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1804DCB3C
 * Callers:
 *     ?EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804DCD00 (-EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x180066164 (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ??0CAutoDestItemsList@@QEAA@XZ @ 0x18021EA20 (--0CAutoDestItemsList@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x1804DE310 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAut.c)
 *     ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x1804DE3E0 (-Release@CCopyMoveToEnumeration@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCopyMoveToEnumeration_CreateInstance(char a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // esi
  _DWORD *v6; // rdi
  _BYTE v8[8]; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v9[14]; // [rsp+30h] [rbp-78h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCopyMoveToEnumeration::`vftable';
    v6[2] = 1;
    *((_BYTE *)v6 + 12) = a1;
    CAutoDestItemsList::CAutoDestItemsList((CAutoDestItemsList *)(v6 + 4));
    v6[22] = 0;
    v9[0] = &wistd::__function::__func<_lambda_511aadf3ff2e26a6e3eda102e6e06682_,long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::`vftable';
    v9[1] = v6 + 4;
    v9[13] = v9;
    CAutoDestItemsList::Refresh(v6 + 4, v8);
    wistd::function<bool (void)>::~function<bool (void)>((__int64)v8);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(
           v6,
           &`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a3);
    CCopyMoveToEnumeration::Release((CCopyMoveToEnumeration *)v6);
  }
  return v5;
}
