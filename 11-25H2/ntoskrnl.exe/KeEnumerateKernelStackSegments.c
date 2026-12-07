/*
 * XREFs of KeEnumerateKernelStackSegments
 * Callers:
 *     DbgkpLkmdSnapKernelStack
 *     IoAddProcessThreadsToDump
 *     MmOutPageKernelStack
 *     PsDereferenceKernelStack
 *     PspReaper
 *     PspThreadDelete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     MiOutPageSingleKernelStack
 *     PspDeleteKernelStack
 */

void __fastcall KeEnumerateKernelStackSegments(
        __int64 a1,
        void (__fastcall *a2)(__int64 a1, _QWORD *a2, __int64 a3),
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r10
  __int128 v10; // [rsp+20h] [rbp-59h] BYREF
  __int128 v11; // [rsp+30h] [rbp-49h]
  __int128 v12; // [rsp+40h] [rbp-39h]
  __int128 v13; // [rsp+50h] [rbp-29h]
  _OWORD v14[4]; // [rsp+60h] [rbp-19h] BYREF

  *(_QWORD *)&v10 = *(_QWORD *)(a1 + 56);
  *((_QWORD *)&v10 + 1) = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v11 = v6;
  v12 = *(_OWORD *)(a1 + 1048);
  v13 = *(_OWORD *)(a1 + 1032);
  for ( *((_QWORD *)&v11 + 1) = v7; ; v7 = *((_QWORD *)&v11 + 1) )
  {
    v14[0] = v10;
    v14[1] = v11;
    v14[2] = v12;
    v14[3] = v13;
    v8 = *(_QWORD *)(v7 + 16);
    if ( v8 )
    {
      v10 = *(_OWORD *)(v7 + 16);
      v11 = *(_OWORD *)(v7 + 32);
      v12 = *(_OWORD *)(v7 + 48);
      v13 = *(_OWORD *)(v7 + 64);
    }
    if ( (char *)a2 == (char *)PspDeleteKernelStack )
    {
      PspDeleteKernelStack(a1, (__int64 *)v14, a3);
    }
    else if ( a2 == MiOutPageSingleKernelStack )
    {
      MiOutPageSingleKernelStack(a1, v14, a3);
    }
    else
    {
      guard_dispatch_icall_no_overrides(a1, v14, a3);
    }
    if ( !v8 )
    {
      break;
    }
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    v12 = 0uLL;
    v13 = 0uLL;
    *((_QWORD *)&v10 + 1) = v9 + (unsigned int)KeDecoupledStateSaveAreaLength - (unsigned int)KeXStateStackSize;
    *(_QWORD *)&v10 = v9 + (unsigned int)KeDecoupledStateSaveAreaLength;
    *(_QWORD *)&v11 = v9;
    *((_QWORD *)&v11 + 1) = v10;
    guard_dispatch_icall_no_overrides(a1, &v10, a3);
  }
}
