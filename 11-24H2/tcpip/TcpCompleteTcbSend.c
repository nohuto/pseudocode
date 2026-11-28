/*
 * XREFs of TcpCompleteTcbSend @ 0x14002B830
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x140022690 (TcpTcbSendDatagramsComplete.c)
 *     TcpFlushTcbSend @ 0x140105950 (TcpFlushTcbSend.c)
 * Callees:
 *     TcpFreeSendCompletions @ 0x140027780 (TcpFreeSendCompletions.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x1400F4694 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpCompleteTcbSend(_QWORD *Entry)
{
  _QWORD *v1; // r12
  _QWORD *v2; // r14
  __int64 (__fastcall *v3)(PVOID); // r15
  _QWORD *v5; // rbx
  unsigned __int64 v6; // r9
  char *v7; // rsi
  const wchar_t *v8; // rdx
  _QWORD *v9; // rbp
  __int64 (__fastcall *v10)(PVOID); // r9
  __int64 v11; // r8
  volatile signed __int32 *v12; // r14
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  _DWORD *v16; // rsi
  unsigned __int64 v17; // rbx
  char v18; // [rsp+28h] [rbp-60h]
  int v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  _QWORD *v21; // [rsp+40h] [rbp-48h] BYREF
  __int128 v22; // [rsp+48h] [rbp-40h] BYREF

  v1 = &v21;
  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v5 = Entry + 10;
    v6 = Entry[10];
    v7 = (char *)Entry;
    v8 = L"normal";
    v9 = Entry;
    Entry = (_QWORD *)*Entry;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v6 + 804) < 0) )
    {
      v22 = 0LL;
      if ( (byte_1402339C2 & 0x40) != 0 )
      {
        v20 = *((_QWORD *)v7 + 12);
        v19 = *((_DWORD *)v7 + 23);
        v18 = v7[64] - v7[24];
        v22 = v6;
        McTemplateK0pzqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)L"normal",
          (unsigned int)&v22,
          v6,
          (__int64)L"normal",
          v18,
          v19,
          v20);
      }
    }
    v10 = (__int64 (__fastcall *)(PVOID))v9[4];
    if ( (*((_DWORD *)v7 + 18) & 8) != 0 )
    {
      if ( v3 != v10 )
      {
        if ( v2 )
        {
          *v1 = 0LL;
          ((void (__fastcall *)(_QWORD *, const wchar_t *))v3)(v21, v8);
          TcpFreeSendCompletions(v21);
          v21 = 0LL;
          v1 = &v21;
        }
        v3 = (__int64 (__fastcall *)(PVOID))v9[4];
      }
      *((_QWORD *)v7 + 8) -= *((_QWORD *)v7 + 3);
      *v1 = v7 + 40;
      v1 = v7 + 40;
    }
    else
    {
      v11 = *((_QWORD *)v7 + 8) - *((_QWORD *)v7 + 3);
      v12 = (volatile signed __int32 *)*((_QWORD *)v7 + 6);
      if ( v10 == TcpDisconnectTcbSendRequestComplete )
      {
        *((_QWORD *)v12 + 3) = v11;
        if ( _InterlockedExchangeAdd(v12 + 4, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v12)(
            *((_QWORD *)v12 + 1),
            *((unsigned int *)v12 + 5),
            *((_QWORD *)v12 + 3));
          ExFreePoolWithTag((PVOID)v12, 0x52446354u);
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD, __int64))v9[4])(*((_QWORD *)v7 + 6), *((unsigned int *)v7 + 14), v11);
      }
      TcpDereferenceTcb(*v5);
      v13 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 26) + 1) << 7);
      if ( !*(_BYTE *)(v13 + 176) )
        PplpLazyInitializeLookasideList(TcpSendRequestPool, v13 + 64);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 64), v7);
    }
    if ( !Entry )
      break;
    v2 = v21;
  }
  if ( v21 )
  {
    *v1 = 0LL;
    v14 = v21;
    v3(v21);
    do
    {
      v15 = v14[5];
      v16 = v14 - 5;
      v14 = (_QWORD *)*v14;
      TcpDereferenceTcb(v15);
      v17 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v16[26] + 1) << 7);
      if ( !*(_BYTE *)(v17 + 176) )
        PplpLazyInitializeLookasideList(TcpSendRequestPool, v17 + 64);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v17 + 64), v16);
    }
    while ( v14 );
  }
}
