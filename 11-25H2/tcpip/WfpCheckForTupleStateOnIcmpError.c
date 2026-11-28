/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x140101920
 * Callers:
 *     WfpGetConnectionContext @ 0x14006D200 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x140101ADC (WfpAleGetTupleStateEntry.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x14012FB5C (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpCheckForTupleStateOnIcmpError(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  struct _NET_BUFFER *v6; // rcx
  char v8; // cl
  __int16 v9; // r8
  char v10; // cl
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v14[40]; // [rsp+38h] [rbp-51h] BYREF
  _OWORD Storage[2]; // [rsp+60h] [rbp-29h] BYREF
  int v16; // [rsp+80h] [rbp-9h]
  _OWORD v17[3]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+2Fh]

  result = a1;
  v6 = *(struct _NET_BUFFER **)(a2 + 8);
  v13 = 0LL;
  v16 = 0;
  v18 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  memset(v17, 0, sizeof(v17));
  memset(v14, 0, sizeof(v14));
  if ( (_WORD)result == 2 )
  {
    if ( v6->DataLength < 0x24 )
      return result;
    result = (__int64)NdisGetDataBuffer(v6, 0x24u, Storage, 4u, 0);
    if ( !result )
      return result;
    if ( (*(_BYTE *)(result + 8) & 0xF) != 5 )
      return result;
    v8 = *(_BYTE *)(result + 17);
    if ( v8 != 17 && v8 != 6 )
      return result;
    v9 = *(_WORD *)(result + 28);
    *(_DWORD *)&v14[2] = *(_DWORD *)(result + 24);
    *(_DWORD *)&v14[18] = *(_DWORD *)(result + 20);
    *(_WORD *)&v14[34] = *(_WORD *)(result + 30);
    *(_WORD *)v14 = 4;
    v14[38] = 6;
    if ( v8 != 6 )
      v14[38] = 17;
  }
  else
  {
    if ( (_WORD)result != 23 )
      return result;
    if ( v6->DataLength < 0x38 )
      return result;
    result = (__int64)NdisGetDataBuffer(v6, 0x38u, v17, 4u, 0);
    if ( !result )
      return result;
    v10 = *(_BYTE *)(result + 14);
    if ( v10 != 17 && v10 != 6 )
      return result;
    v11 = *(_OWORD *)(result + 32);
    v9 = *(_WORD *)(result + 48);
    v12 = *(_OWORD *)(result + 16);
    *(_WORD *)v14 = 16;
    *(_WORD *)&v14[34] = *(_WORD *)(result + 50);
    *(_OWORD *)&v14[2] = v11;
    *(_OWORD *)&v14[18] = v12;
  }
  *(_WORD *)&v14[36] = v9;
  result = WfpAleGetTupleStateEntry(v14, 1LL, 0LL, &v13);
  if ( !result )
  {
    if ( v13 )
      return WfpHandOffTupleStateToTemporaryAleEntry(v13, a3, a4);
  }
  return result;
}
