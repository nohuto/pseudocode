/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18021B048
 * Callers:
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1805A1010 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2 @ 0x18060691A (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$2.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$4 @ 0x18060694C (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$4.c)
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0 @ 0x18060ACD8 (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$0.c)
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3 @ 0x18060AD0E (_ShellMRTHelper--MRTHelperBase--Resolve_--_1_--dtor$3.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18021B060 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
