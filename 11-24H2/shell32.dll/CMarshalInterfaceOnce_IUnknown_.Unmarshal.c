/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 */

__int64 __fastcall CMarshalInterfaceOnce<IUnknown>::Unmarshal(Microsoft::WRL::Details **a1, void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *a1 )
  {
    return CMarshaledInterface::_Unmarshal(a1, &GUID_00000000_0000_0000_c000_000000000046, a2, 1);
  }
  return result;
}
