/*
 * XREFs of ?GetApoNotificationRegistrationInfo@CSystemEffectWrapper@@UEAAJPEAPEAUAPO_NOTIFICATION_DESCRIPTOR@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemEffectWrapper::GetApoNotificationRegistrationInfo(
        CSystemEffectWrapper *this,
        struct APO_NOTIFICATION_DESCRIPTOR **a2,
        unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct APO_NOTIFICATION_DESCRIPTOR **, unsigned int *))(**((_QWORD **)this + 22)
                                                                                                  + 24LL))(
           *((_QWORD *)this + 22),
           a2,
           a3);
}
