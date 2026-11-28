/*
 * XREFs of ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14000CC18
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400494F0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14000CD00 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x140037704 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnUnlock(
        CUser *this,
        struct _MSV1_0_INTERACTIVE_PROFILE *a2,
        const struct _FILETIME *a3,
        struct _QUOTA_LIMITS *a4)
{
  *(struct _FILETIME *)((char *)this + 252) = *a3;
  if ( a4 )
    *(struct _QUOTA_LIMITS *)((char *)this + 176) = *a4;
  *(_QWORD *)(*((_QWORD *)this + 30) + 48LL) = a2->PasswordMustChange.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 30) + 16LL) = a2->LogoffTime.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 30) + 32LL) = a2->PasswordLastSet.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) = a2->PasswordCanChange.QuadPart;
  *(_DWORD *)(*((_QWORD *)this + 30) + 152LL) = a2->UserFlags;
  if ( *((_DWORD *)this + 132) )
    CUser::UpdateUserNames(this);
  CUser::StartDeferredPostAuthenticationWork(this);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
  }
  return 0LL;
}
