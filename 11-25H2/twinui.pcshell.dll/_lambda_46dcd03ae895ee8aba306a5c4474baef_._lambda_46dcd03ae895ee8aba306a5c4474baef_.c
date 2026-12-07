/*
 * XREFs of _lambda_46dcd03ae895ee8aba306a5c4474baef_::_lambda_46dcd03ae895ee8aba306a5c4474baef_
 * Callers:
 *     ?FixDialogOwnershipForWindow@CApplicationManager@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_46dcd03ae895ee8aba306a5c4474baef_::_lambda_46dcd03ae895ee8aba306a5c4474baef_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rcx

  *a1 = *a2;
  v4 = *a3;
  a1[1] = *a3;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return a1;
}
