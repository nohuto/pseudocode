/*
 * XREFs of TcpCompleteTcbSend
 * Callers:
 *     TcpFlushTcbSend
 *     TcpTcbSendDatagramsComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pzqqp_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 *     TcpDereferenceTcb
 *     TcpFreeSendCompletions
 */

void __fastcall TcpCompleteTcbSend(__int64 *Entry)
{
  _QWORD *v1; // r12
  _QWORD *v2; // r14
  void (__fastcall *v3)(unsigned int *, __int64, __int64); // r15
  __int64 *v5; // rbx
  __int64 v6; // r9
  __int64 *v7; // rsi
  const wchar_t *v8; // rdx
  __int64 *v9; // rbp
  void (__fastcall *v10)(unsigned int *, __int64, __int64); // r9
  __int64 v11; // r8
  volatile signed __int32 *v12; // r14
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  _DWORD *v16; // rsi
  unsigned __int64 v17; // rbx
  _QWORD *v18; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int128 v19; // [rsp+48h] [rbp-40h] BYREF

  v1 = &v18;
  v2 = 0LL;
  v18 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v5 = Entry + 10;
    v6 = Entry[10];
    v7 = Entry;
    v8 = L"normal";
    v9 = Entry;
    Entry = (__int64 *)*Entry;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v6 + 804) < 0) )
    {
      v19 = 0LL;
      if ( (unk_1402339C2 & 0x40) != 0 )
      {
        v19 = (unsigned __int64)v6;
        McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"normal", (const GUID *)&v19);
      }
    }
    v10 = (void (__fastcall *)(unsigned int *, __int64, __int64))v9[4];
    if ( (v7[9] & 8) != 0 )
    {
      if ( v3 != v10 )
      {
        if ( v2 )
        {
          *v1 = 0LL;
          ((void (__fastcall *)(_QWORD *, const wchar_t *))v3)(v18, v8);
          TcpFreeSendCompletions(v18);
          v18 = 0LL;
          v1 = &v18;
        }
        v3 = (void (__fastcall *)(unsigned int *, __int64, __int64))v9[4];
      }
      v7[8] -= v7[3];
      *v1 = v7 + 5;
      v1 = v7 + 5;
    }
    else
    {
      v11 = v7[8] - v7[3];
      v12 = (volatile signed __int32 *)v7[6];
      if ( v10 == TcpDisconnectTcbSendRequestComplete )
      {
        *((_QWORD *)v12 + 3) = v11;
        if ( _InterlockedExchangeAdd(v12 + 4, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v12)(
            *((_QWORD *)v12 + 1),
            *((unsigned int *)v12 + 5),
            *((_QWORD *)v12 + 3));
          ExFreePoolWithTag((PVOID)v12, 'RDcT');
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64))v9[4])(v7[6], *((unsigned int *)v7 + 14), v11);
      }
      TcpDereferenceTcb(*v5);
      v13 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 26) + 1) << 7);
      if ( !*(_BYTE *)(v13 + 176) )
      {
        PplpLazyInitializeLookasideList(TcpSendRequestPool, v13 + 64);
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 64), v7);
    }
    if ( !Entry )
    {
      break;
    }
    v2 = v18;
  }
  if ( v18 )
  {
    *v1 = 0LL;
    v14 = v18;
    ((void (__fastcall *)(_QWORD *))v3)(v18);
    do
    {
      v15 = v14[5];
      v16 = v14 - 5;
      v14 = (_QWORD *)*v14;
      TcpDereferenceTcb(v15);
      v17 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v16[26] + 1) << 7);
      if ( !*(_BYTE *)(v17 + 176) )
      {
        PplpLazyInitializeLookasideList(TcpSendRequestPool, v17 + 64);
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v17 + 64), v16);
    }
    while ( v14 );
  }
}
