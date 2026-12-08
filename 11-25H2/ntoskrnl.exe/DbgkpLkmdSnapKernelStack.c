/*
 * XREFs of DbgkpLkmdSnapKernelStack
 * Callers:
 *     DbgkpLkmdSnapThreadInContext
 * Callees:
 *     __security_check_cookie
 *     DbgkpLkmdSnapDataEx
 *     KeEnumerateKernelStackSegments
 *     memset_0
 */

__int64 __fastcall DbgkpLkmdSnapKernelStack(__int64 a1, __int64 a2, __int64 a3, char a4, _CONTEXT *a5, __int64 a6)
{
  unsigned __int64 *v6; // rsi
  unsigned __int64 Rsp; // rdi
  _CONTEXT *v11; // rbx
  _QWORD v14[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+49h] [rbp-B7h]
  __int16 v17; // [rsp+4Dh] [rbp-B3h]
  char v18; // [rsp+4Fh] [rbp-B1h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  _BYTE v20[48]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 Rbp; // [rsp+90h] [rbp-70h]
  unsigned __int64 Rip; // [rsp+98h] [rbp-68h]
  _BYTE v23[152]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v24; // [rsp+138h] [rbp+38h]
  unsigned __int64 v25; // [rsp+140h] [rbp+40h]

  v6 = (unsigned __int64 *)(a3 + 88);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( a5 )
  {
    Rsp = a5->Rsp;
  }
  else
  {
    Rsp = *v6;
    if ( a4 )
    {
      memset_0(v23, 0, 0x4D0uLL);
      v24 = Rsp;
      v25 = Rsp;
    }
  }
  v14[0] = a1;
  v14[1] = Rsp;
  v15 = a4;
  v19 = a6;
  KeEnumerateKernelStackSegments(
    a2,
    (void (__fastcall *)(__int64, _QWORD *, __int64))DbgkpLkmdSnapKernelStackSegmentCallback,
    (__int64)v14);
  if ( a4 )
  {
    v11 = (_CONTEXT *)v23;
    if ( a5 )
    {
      v11 = a5;
    }
    memset_0(v20, 0, 0x40uLL);
    Rip = v11->Rip;
    Rbp = v11->Rbp;
    DbgkpLkmdSnapDataEx(a1, (__int64)v20, 64LL, 5LL, Rsp - 64, 0LL);
    *v6 = Rsp - 64;
    *(_BYTE *)(a3 + 388) = -1;
  }
  return 0LL;
}
