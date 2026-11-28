/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801C8058
 * Callers:
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1802A5CD0 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x180358260 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x180523904 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18052B7E0 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180578550 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180147800 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CMarshalInterfaceOnce<IUnknown>::Unmarshal(CMarshaledInterface *a1, void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)a1 )
    return CMarshaledInterface::_Unmarshal(a1, &GUID_00000000_0000_0000_c000_000000000046, a2, 1);
  return result;
}
