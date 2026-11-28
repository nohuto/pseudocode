/*
 * XREFs of ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1801685FC
 * Callers:
 *     ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801A99B0 (-GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802ACCA0 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z @ 0x1803589A0 (-GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E40B0 (-_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180451C84 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180451DE8 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D1EF0 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D2020 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804D37CC (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180514550 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x1800A6EE8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IUnknown_GetParentWindow(struct IUnknown *a1, HWND *a2)
{
  HRESULT Window; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  punk = a1;
  v5 = 0LL;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window < 0 && IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk) >= 0 )
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v5, (__int64)punk);
    a1 = punk;
  }
  while ( punk && Window < 0 );
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)Window;
}
