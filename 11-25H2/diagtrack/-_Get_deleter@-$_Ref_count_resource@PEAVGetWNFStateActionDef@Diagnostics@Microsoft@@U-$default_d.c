/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVGetWNFStateActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetWNFStateActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18028B680
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x18028A718 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::GetWNFStateActionDef *,std::default_delete<Microsoft::Diagnostics::GetWNFStateActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 16) & -(__int64)type_info::operator==(
                                 a2,
                                 (__int64)&std::default_delete<Microsoft::Diagnostics::GetWNFStateActionDef> `RTTI Type Descriptor');
}
