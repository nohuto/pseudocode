/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18028D660
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x18028C2F8 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::ToggleTraceActionDef *,std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 16) & -(__int64)type_info::operator==(
                                 a2,
                                 (__int64)&std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef> `RTTI Type Descriptor');
}
