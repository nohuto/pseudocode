/*
 * XREFs of IrqTranslateRequirements
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IrqTranslateRequirements(__int64 a1, _OWORD *a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  PVOID Pool2; // rax
  _OWORD *v9; // rax

  if ( a3 != a1 )
  {
    return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'IpcA');
  *a5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *a4 = 1;
  v9 = (_OWORD *)*a5;
  *v9 = *a2;
  v9[1] = a2[1];
  return 288LL;
}
