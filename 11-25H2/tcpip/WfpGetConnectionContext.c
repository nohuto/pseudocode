/*
 * XREFs of WfpGetConnectionContext @ 0x14006D200
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IsICMPError @ 0x14006A020 (IsICMPError.c)
 *     WfpAleMatchStatefulEndpoint @ 0x14006D420 (WfpAleMatchStatefulEndpoint.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x140101920 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpAleGetTupleStateEntry @ 0x140101ADC (WfpAleGetTupleStateEntry.c)
 *     GetTupleKey @ 0x1401107CC (GetTupleKey.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x14012FB5C (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpGetConnectionContext(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9,
        unsigned __int8 *a10,
        int a11,
        char a12,
        int a13,
        __int64 a14,
        __int64 a15,
        _DWORD *a16,
        _DWORD *a17,
        __int64 a18)
{
  __int64 v18; // r10
  _DWORD *v20; // r8
  __int64 result; // rax
  BOOL v24; // r9d
  __int64 v25; // [rsp+70h] [rbp-71h] BYREF
  __int64 v26; // [rsp+78h] [rbp-69h]
  __int64 v27; // [rsp+80h] [rbp-61h]
  _DWORD *v28; // [rsp+88h] [rbp-59h]
  __int64 v29; // [rsp+90h] [rbp-51h]
  __int64 v30; // [rsp+98h] [rbp-49h]
  __int64 v31; // [rsp+A0h] [rbp-41h]
  _OWORD v32[2]; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-19h]

  v18 = a7;
  v20 = a17;
  v27 = a15;
  v31 = a18;
  result = 0LL;
  v29 = a4;
  v30 = a7;
  v26 = a9;
  v28 = a17;
  v33 = 0LL;
  v25 = 0LL;
  memset(v32, 0, sizeof(v32));
  if ( a2 != 6 )
    goto LABEL_2;
  result = *a1;
  if ( !*a1 )
  {
LABEL_26:
    if ( a12 )
    {
      GetTupleKey(a3, **(_QWORD **)(a4 + 16), a7, 6, a5, a6, 0, (__int64)v32);
      result = WfpAleGetTupleStateEntry(v32, 1LL, 0LL, &v25);
      if ( !result )
      {
        if ( v25 )
          return WfpHandOffTupleStateToTemporaryAleEntry(v25, a1, a14);
      }
    }
    return result;
  }
  result = *(unsigned int *)(result + 48);
  if ( (result & 0x10) == 0 )
  {
    if ( *a1 )
      return result;
    goto LABEL_26;
  }
LABEL_2:
  *a17 = 0;
  if ( !a12 )
  {
    result = *a1;
    if ( *a1 )
    {
      result = *(unsigned int *)(result + 48);
      if ( (result & 0x10) != 0 && (*(_DWORD *)(a9 + 136) & 0x100000) != 0 )
        *a16 = 1;
    }
  }
  if ( (a2 != 1 || a3 != 2) && (a3 != 23 || a2 != 58) )
  {
    if ( !*a1 )
    {
      *a16 = 1;
      return result;
    }
    return WfpAleMatchStatefulEndpoint(*a1, a3, a2, a4, a5, v18, a6, a8, (__int64)v20, a11, a12, a13, v31, a14);
  }
  v24 = 0;
  if ( !a12 )
    v24 = a10 == 0LL;
  if ( !(unsigned int)IsICMPError(a3, a10, a9, v24, (__int64)a17) )
  {
    v20 = v28;
    LODWORD(a4) = v29;
    v18 = v30;
    return WfpAleMatchStatefulEndpoint(*a1, a3, a2, a4, a5, v18, a6, a8, (__int64)v20, a11, a12, a13, v31, a14);
  }
  if ( a12 )
    WfpCheckForTupleStateOnIcmpError(a3, v26, a1, a14);
  result = v27;
  *a16 = 1;
  *(_DWORD *)result = 1;
  return result;
}
