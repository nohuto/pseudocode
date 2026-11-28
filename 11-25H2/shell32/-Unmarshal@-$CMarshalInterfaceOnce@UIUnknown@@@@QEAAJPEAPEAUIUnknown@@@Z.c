/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801C1E58
 * Callers:
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1802A75E0 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18035F7F0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x180533EC4 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18053BDA0 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180588B10 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18013F1AC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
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
