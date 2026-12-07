/*
 * XREFs of ??1?$OutOfProcModuleBase@VSvcHostModule@Internal@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??1SvcHostModule@Internal@Windows@@UEAA@XZ
 *     ??_E?$OutOfProcModuleBase@VSvcHostModule@Internal@Windows@@@Details@WRL@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$Module@$00VSvcHostModule@Internal@Windows@@@WRL@Microsoft@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall Microsoft::WRL::Details::OutOfProcModuleBase<Windows::Internal::SvcHostModule>::~OutOfProcModuleBase<Windows::Internal::SvcHostModule>(
        Microsoft::WRL::Details *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = &Microsoft::WRL::Details::OutOfProcModuleBase<Windows::Internal::SvcHostModule>::`vftable';
  v4 = *((_QWORD *)a1 + 1);
  if ( v4 )
  {
    if ( *(_BYTE *)(v4 + 8) )
    {
      (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return Microsoft::WRL::Module<1,Windows::Internal::SvcHostModule>::~Module<1,Windows::Internal::SvcHostModule>(
           a1,
           a2,
           a3);
}
