/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18028D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x18028C2F8 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *,std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 16) & -(__int64)type_info::operator==(
                                 a2,
                                 (__int64)&std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef> `RTTI Type Descriptor');
}
