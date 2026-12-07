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
  char v19; // al
  int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // [rsp+48h] [rbp-91h]
  unsigned int v23; // [rsp+60h] [rbp-79h] BYREF
  int v24; // [rsp+64h] [rbp-75h] BYREF
  __int64 v25; // [rsp+68h] [rbp-71h] BYREF
  _DWORD v26[4]; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int8 v27; // [rsp+80h] [rbp-59h]
  int v28; // [rsp+84h] [rbp-55h]
  int v29; // [rsp+88h] [rbp-51h]
  __int128 v30; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v31[16]; // [rsp+A0h] [rbp-39h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp-29h]
  char v33; // [rsp+B4h] [rbp-25h]

  v26[1] = 0;
  memset_0(v26, 0, 0x5CuLL);
  v23 = 0;
  v25 = 0LL;
  v24 = 0;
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
  v26[2] = 0;
  v27 = a7;
  v17 = 1;
  v29 = a9;
  v26[0] = 1;
  v26[3] = a6;
  v30 = v16;
  result = HalGetVectorInput(a6, (__int64)&v30, (__int64)&v23, (__int64)&v24, (__int64)v31);
  if ( (int)result >= 0 )
  {
    v19 = guard_dispatch_icall_no_overrides(0LL, v23);
    v20 = v24;
    if ( v19 || (unsigned int)(v24 - 3) > 1 )
    {
      v21 = v23;
      *a1 = 0LL;
      v32 = v21;
      if ( (v33 & 1) == 0 )
      {
        v17 = a10;
      }
      v28 = v20;
      result = IopConnectInterrupt(&v25, a2, a3, 0LL, a4, 0, a5, v15, v17, v22, (__int64)v26);
      if ( (int)result >= 0 )
      {
        *a1 = v25 + 112;
      }
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
