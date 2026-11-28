/*
 * XREFs of ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1804D530C
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5460 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z @ 0x1801CA710 (-LookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@H.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionAndLookupExplorerCommandWithTable(__int64 a1)
{
  unsigned int v1; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-228h] BYREF

  propvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &PKEY_ItemType,
         &propvar) < 0 )
  {
    v1 = 40990;
  }
  else
  {
    memset_0(psz, 0, 0x208uLL);
    PropVariantToString(&propvar, psz, 0x104u);
    v1 = LookupExplorerCommandWithTable((__int64)&c_rgSendToCommandTablePairs, 5, psz, 0xA01Eu);
  }
  PropVariantClear(&propvar);
  return v1;
}
