/*
 * XREFs of IopConnectInterruptFullySpecified
 * Callers:
 *     IoConnectInterrupt
 *     IoConnectInterruptEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalGetVectorInput
 *     IopConnectInterrupt
 *     KeVerifyGroupAffinity
 *     memset_0
 */

__int64 __fastcall IopConnectInterruptFullySpecified(
        _QWORD *a1,
        ULONG_PTR a2,
        __int64 (__fastcall *a3)(struct _KINTERRUPT *a1, void *a2),
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        char a10,
        __int128 *a11)
{
  char v15; // bl
  __int128 v16; // xmm0
  char v17; // di
  __int64 result; // rax
  __int64 v19; // [rsp+48h] [rbp-91h]
  __int64 v20; // [rsp+68h] [rbp-71h] BYREF
  _DWORD v21[4]; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int8 v22; // [rsp+80h] [rbp-59h]
  int v23; // [rsp+84h] [rbp-55h]
  int v24; // [rsp+88h] [rbp-51h]
  __int128 v25; // [rsp+90h] [rbp-49h]
  int v26; // [rsp+B0h] [rbp-29h]
  char v27; // [rsp+B4h] [rbp-25h]

  v21[1] = 0;
  memset_0(v21, 0, 0x5CuLL);
  v20 = 0LL;
  if ( !a3 || !KeVerifyGroupAffinity((__int64)a11, 0) )
  {
    return 3221225485LL;
  }
  v15 = a8;
  if ( !a8 )
  {
    v15 = a7;
    goto LABEL_6;
  }
  if ( a8 < a7 )
  {
    return 3221225485LL;
  }
LABEL_6:
  v16 = *a11;
  v21[2] = 0;
  v22 = a7;
  v17 = 1;
  v24 = a9;
  v21[0] = 1;
  v21[3] = a6;
  v25 = v16;
  result = HalGetVectorInput(a6);
  if ( (int)result >= 0 )
  {
    guard_dispatch_icall_no_overrides(0LL);
    *a1 = 0LL;
    v26 = 0;
    if ( (v27 & 1) == 0 )
    {
      v17 = a10;
    }
    v23 = 0;
    result = IopConnectInterrupt(&v20, a2, a3, 0LL, a4, 0, a5, v15, v17, v19, (__int64)v21);
    if ( (int)result >= 0 )
    {
      *a1 = v20 + 112;
    }
  }
  return result;
}
