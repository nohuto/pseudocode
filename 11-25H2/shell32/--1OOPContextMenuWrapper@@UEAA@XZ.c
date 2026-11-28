/*
 * XREFs of ??1OOPContextMenuWrapper@@UEAA@XZ @ 0x180266418
 * Callers:
 *     ??_GOOPContextMenuWrapper@@UEAAPEAXI@Z @ 0x1802671B0 (--_GOOPContextMenuWrapper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$_Hash@V?$_Uset_traits@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$_Uhash_compare@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$hash@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@U?$equal_to@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@@std@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x180266254 (--1-$_Hash@V-$_Uset_traits@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P.c)
 */

void __fastcall OOPContextMenuWrapper::~OOPContextMenuWrapper(OOPContextMenuWrapper *this)
{
  __1___Hash_V___Uset_traits_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil__V___Uhash_compare_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil__U__hash_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___std__U__equal_to_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___4__std__V__allocator_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___4__0A__std___std__QEAA_XZ((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
}
