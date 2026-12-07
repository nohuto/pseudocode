/*
 * XREFs of ?AddAuxiliaryInput@CSystemEffectWrapper@@UEAAJKIPEAEPEAUAPO_CONNECTION_DESCRIPTOR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemEffectWrapper::AddAuxiliaryInput(
        CSystemEffectWrapper *this,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 *a4,
        struct APO_CONNECTION_DESCRIPTOR *a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int8 *, struct APO_CONNECTION_DESCRIPTOR *))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           a2,
           a3,
           a4,
           a5);
}
