/*
 * XREFs of ?GetControllableSystemEffectsList@CSystemEffectWrapper@@UEAAJPEAPEAUAUDIO_SYSTEMEFFECT@@PEAIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemEffectWrapper::GetControllableSystemEffectsList(
        CSystemEffectWrapper *this,
        struct AUDIO_SYSTEMEFFECT **a2,
        unsigned int *a3,
        void *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct AUDIO_SYSTEMEFFECT **, unsigned int *, void *))(**((_QWORD **)this + 23)
                                                                                                 + 32LL))(
           *((_QWORD *)this + 23),
           a2,
           a3,
           a4);
}
