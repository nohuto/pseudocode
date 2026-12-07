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
  __int64 (__fastcall *v3)(PVOID); // r15
  __int64 *v5; // rbx
  __int64 v6; // r9
  __int64 *v7; // rsi
  const wchar_t *v8; // rdx
  __int64 *v9; // rbp
  __int64 (__fastcall *v10)(PVOID); // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  volatile signed __int32 *v13; // r14
  unsigned __int64 v14; // rbx
  _QWORD *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  _DWORD *v18; // rsi
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int128 v22; // [rsp+48h] [rbp-40h] BYREF

  v1 = &v21;
  v2 = 0LL;
  v21 = 0LL;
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
      v22 = 0LL;
      if ( (unk_1402339C2 & 0x40) != 0 )
      {
        v22 = (unsigned __int64)v6;
        McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"normal", (const GUID *)&v22);
      }
    }
    v10 = (__int64 (__fastcall *)(PVOID))v9[4];
    if ( (v7[9] & 8) != 0 )
    {
      if ( v3 != v10 )
      {
        if ( v2 )
        {
          *v1 = 0LL;
          ((void (__fastcall *)(_QWORD *, const wchar_t *))v3)(v21, v8);
          TcpFreeSendCompletions(v21, v20);
          v21 = 0LL;
          v1 = &v21;
        }
        v3 = (__int64 (__fastcall *)(PVOID))v9[4];
      }
      v7[8] -= v7[3];
      *v1 = v7 + 5;
      v1 = v7 + 5;
    }
    else
    {
      v11 = v7[8] - v7[3];
      v12 = *((unsigned int *)v7 + 14);
      v13 = (volatile signed __int32 *)v7[6];
      if ( v10 == TcpDisconnectTcbSendRequestComplete )
      {
        *((_QWORD *)v13 + 3) = v11;
        if ( _InterlockedExchangeAdd(v13 + 4, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v13)(
            *((_QWORD *)v13 + 1),
            *((unsigned int *)v13 + 5),
            *((_QWORD *)v13 + 3));
          ExFreePoolWithTag((PVOID)v13, 'RDcT');
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64, __int64))v9[4])(v7[6], v12, v11);
      }
      TcpDereferenceTcb(*v5, v12);
      v14 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 26) + 1) << 7);
      if ( !*(_BYTE *)(v14 + 176) )
      {
        PplpLazyInitializeLookasideList(TcpSendRequestPool, v14 + 64);
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64), v7);
    }
    if ( !Entry )
    {
      break;
    }
    v2 = v21;
  }
  if ( v21 )
  {
    *v1 = 0LL;
    v15 = v21;
    v3(v21);
    do
    {
      v17 = v15[5];
      v18 = v15 - 5;
      v15 = (_QWORD *)*v15;
      TcpDereferenceTcb(v17, v16);
      v19 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v18[26] + 1) << 7);
      if ( !*(_BYTE *)(v19 + 176) )
      {
        PplpLazyInitializeLookasideList(TcpSendRequestPool, v19 + 64);
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v19 + 64), v18);
    }
    while ( v15 );
  }
}
