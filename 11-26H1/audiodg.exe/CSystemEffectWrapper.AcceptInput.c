/*
 * XREFs of ?AcceptInput@CSystemEffectWrapper@@UEAAXKPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSystemEffectWrapper::AcceptInput(
        CSystemEffectWrapper *this,
        __int64 a2,
        const struct APO_CONNECTION_PROPERTY *a3)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 2, 1) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, const struct APO_CONNECTION_PROPERTY *))(**((_QWORD **)this + 24) + 24LL))(
      *((_QWORD *)this + 24),
      a2,
      a3);
  }
  _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 2);
}
