/*
 * XREFs of ??1CConfirmationDlgBase@@QEAA@XZ @ 0x18033D7AC
 * Callers:
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x18033D888 (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ??1MessageBoxConfirmation@@QEAA@XZ @ 0x1804B0B50 (--1MessageBoxConfirmation@@QEAA@XZ.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$1 @ 0x180606904 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18011336C (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

void __fastcall CConfirmationDlgBase::~CConfirmationDlgBase(CConfirmationDlgBase *this)
{
  if ( *((_BYTE *)this + 64) )
    DisableTextScalingForCurrentProcess();
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 32);
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)this + 2);
}
