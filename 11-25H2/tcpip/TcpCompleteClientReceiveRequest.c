/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1400A70E0
 * Callers:
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1400A6018 (TcpSatisfyReceiveRequests.c)
 *     TcpPushRequestReceive @ 0x1401408F0 (TcpPushRequestReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v6)(_QWORD, _DWORD *, __int64, _QWORD); // rsi
  _QWORD *v7; // rax
  __int16 v8; // r12
  __int16 v9; // r13
  _DWORD *v10; // r14
  _DWORD **v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // edi
  _DWORD *v14; // r15
  struct _KPROCESS *v15; // rcx
  _DWORD *v16; // rdx
  __int64 v17; // r8
  int v18; // [rsp+30h] [rbp-49h]
  _DWORD v19[4]; // [rsp+38h] [rbp-41h] BYREF
  __int16 v20; // [rsp+48h] [rbp-31h]
  __int16 v21; // [rsp+4Ah] [rbp-2Fh]
  __int64 v22; // [rsp+4Ch] [rbp-2Dh]
  _DWORD v23[10]; // [rsp+58h] [rbp-21h] BYREF
  __int16 v24; // [rsp+80h] [rbp+7h]
  __int16 v25; // [rsp+82h] [rbp+9h]
  __int64 v26; // [rsp+84h] [rbp+Bh]

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
             *(_QWORD *)(a1 + 8),
             a2,
             *(_QWORD *)(a1 + 48),
             *(_QWORD *)(a1 + 56));
  v6 = (__int64 (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1402334A0;
  if ( qword_1402334A0 )
  {
    v7 = *(_QWORD **)(a3 + 32);
    v8 = *(_WORD *)(a3 + 118);
    v9 = *(_WORD *)(a3 + 116);
    v10 = (_DWORD *)v7[2];
    v11 = *(_DWORD ***)(*v7 + 16LL);
    v12 = *(_QWORD *)(a1 + 48);
    v13 = 1547;
    v18 = v12;
    v14 = *v11;
    v15 = *(struct _KPROCESS **)(a3 + 848);
    if ( *(_WORD *)(a3 + 818) == 2 )
    {
      if ( v15 )
      {
        v19[0] = (unsigned int)PsGetProcessId(v15);
        LODWORD(v12) = v18;
      }
      else
      {
        v19[0] = 0;
      }
      v16 = v19;
      v19[3] = *v14;
      v17 = 28LL;
      v19[2] = *v10;
      v19[1] = v12;
      v21 = v9;
      v20 = v8;
      v22 = 0LL;
    }
    else
    {
      if ( dword_140233150 == 6 )
        v13 = 1563;
      if ( v15 )
      {
        v23[0] = (unsigned int)PsGetProcessId(v15);
        LODWORD(v12) = v18;
      }
      else
      {
        v23[0] = 0;
      }
      v23[1] = v12;
      v16 = v23;
      v17 = 52LL;
      v23[6] = *v14;
      v23[2] = *v10;
      v23[7] = v14[1];
      v23[3] = v10[1];
      v23[8] = v14[2];
      v23[4] = v10[2];
      v23[9] = v14[3];
      v23[5] = v10[3];
      v25 = v9;
      v24 = v8;
      v26 = 0LL;
    }
    return v6(v13, v16, v17, 0LL);
  }
  return result;
}
