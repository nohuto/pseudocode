/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVDelayActionDef@Diagnostics@Microsoft@@U?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x1802C6140
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x1802C5388 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::DelayActionDef *,std::default_delete<Microsoft::Diagnostics::DelayActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 16) & -(__int64)type_info::operator==(
                                 a2,
                                 (__int64)&std::default_delete<Microsoft::Diagnostics::DelayActionDef> `RTTI Type Descriptor');
}
