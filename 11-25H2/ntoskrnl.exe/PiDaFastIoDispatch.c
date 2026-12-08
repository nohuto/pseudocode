/*
 * XREFs of PiDaFastIoDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiCMFastIoDeviceDispatch
 */

char __fastcall PiDaFastIoDispatch(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v9; // rax
  char (__fastcall *v10)(__int64, __int64, _DWORD *, unsigned int, _QWORD *, unsigned int, int, __int64, __int64); // rax

  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 >= 5 )
  {
    return 0;
  }
  v10 = (char (__fastcall *)(__int64, __int64, _DWORD *, unsigned int, _QWORD *, unsigned int, int, __int64, __int64))qword_1400018B0[3 * v9];
  if ( !v10 )
  {
    return 0;
  }
  if ( v10 == PiCMFastIoDeviceDispatch )
  {
    return PiCMFastIoDeviceDispatch(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  }
  return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}
