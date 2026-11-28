/*
 * XREFs of BasepCopyFileCallbackOld @ 0x1800D6668
 * Callers:
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800D5BA0 (BasepCopySetContextAndCheckCallback.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BasepCopyFileCallbackOld(
        unsigned int a1,
        ULONG a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  HANDLE CurrentTransaction; // [rsp+80h] [rbp+18h]

  if ( !a3 || !*(_QWORD *)(a3 + 144) && !*(_QWORD *)(a3 + 152) )
    return a1;
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, int, __int64, __int64, _QWORD))(a3 + 144))(
          *(_QWORD *)a3,
          *(_QWORD *)(a3 + 8),
          *(_QWORD *)(a3 + 56),
          *(_QWORD *)(a3 + 64),
          *(_DWORD *)(a3 + 16),
          a4,
          a5,
          a6,
          *(_QWORD *)(a3 + 120));
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( !v11 )
    return 1;
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( a7 )
      *a7 = 1;
    goto LABEL_18;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_18:
    RtlSetLastWin32Error(a2);
    return 0;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    *(_QWORD *)(a3 + 144) = 0LL;
    *(_QWORD *)(a3 + 152) = 0LL;
    return 1;
  }
  if ( v14 == 2 )
  {
    a1 = 0;
    *(_DWORD *)(a3 + 104) = 1;
  }
  else if ( !a1 )
  {
    RtlSetLastWin32Error(a2);
  }
  return a1;
}
