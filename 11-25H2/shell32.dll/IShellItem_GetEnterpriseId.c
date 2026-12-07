/*
 * XREFs of ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z
 * Callers:
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall IShellItem_GetEnterpriseId(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int String; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  String = IShellItem_GetString(a1, &PKEY_Security_EncryptionOwners, a2);
  if ( (int)(String + 0x80000000) < 0 || String == -2147023728 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    473LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)String);
  return String;
}
