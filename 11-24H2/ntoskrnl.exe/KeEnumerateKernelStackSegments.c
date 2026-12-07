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
  __int128 v9; // [rsp+20h] [rbp-59h]
  __int128 v10; // [rsp+30h] [rbp-49h]
  __int128 v11; // [rsp+40h] [rbp-39h]
  __int128 v12; // [rsp+50h] [rbp-29h]
  _OWORD v13[4]; // [rsp+60h] [rbp-19h] BYREF

  *(_QWORD *)&v9 = *(_QWORD *)(a1 + 56);
  *((_QWORD *)&v9 + 1) = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v10 = v6;
  v11 = *(_OWORD *)(a1 + 1048);
  v12 = *(_OWORD *)(a1 + 1032);
  for ( *((_QWORD *)&v10 + 1) = v7; ; v7 = *((_QWORD *)&v10 + 1) )
  {
    v13[0] = v9;
    v13[1] = v10;
    v13[2] = v11;
    v13[3] = v12;
    v8 = *(_QWORD *)(v7 + 16);
    if ( v8 )
    {
      v9 = *(_OWORD *)(v7 + 16);
      v10 = *(_OWORD *)(v7 + 32);
      v11 = *(_OWORD *)(v7 + 48);
      v12 = *(_OWORD *)(v7 + 64);
    }
    if ( (char *)a2 == (char *)PspDeleteKernelStack )
    {
      PspDeleteKernelStack(a1, (__int64 *)v13, a3);
    }
    else if ( a2 == MiOutPageSingleKernelStack )
    {
      MiOutPageSingleKernelStack(a1, v13, a3);
    }
    else
    {
      guard_dispatch_icall_no_overrides(a1);
    }
    if ( !v8 )
    {
      break;
    }
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) != 0 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
}
