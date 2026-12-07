/*
 * XREFs of StorEtwNvmeMiniportEventProxy
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidNtStatusToStorStatus
 *     StorEtwNvmeMiniportEvent
 */

__int64 __fastcall StorEtwNvmeMiniportEventProxy(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // r8d
  int v6; // r9d
  int v7; // r11d
  __int64 v8; // rsi
  __int64 v9; // rbp
  int v10; // r14d
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  int v13; // r15d
  __int64 v14; // r10
  __int64 v15; // rax
  NTSTATUS v16; // eax
  int v18; // [rsp+48h] [rbp-D0h]
  _QWORD v19[8]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v20[64]; // [rsp+A0h] [rbp-78h] BYREF

  memset_0(v19, 0, sizeof(v19));
  v4 = *(_QWORD *)a2;
  v5 = *(_DWORD *)(a2 + 8);
  v6 = *(_DWORD *)(a2 + 16);
  v7 = *(_DWORD *)(a2 + 24);
  v8 = *(_QWORD *)(a2 + 32);
  v9 = *(_QWORD *)(a2 + 40);
  v10 = *(_DWORD *)(a2 + 48);
  v11 = (_QWORD *)(a2 + 64);
  v12 = 0LL;
  v13 = *((_DWORD *)v11 - 2);
  v14 = 8LL;
  do
  {
    v15 = *v11;
    v11 += 2;
    v19[v12++] = v15;
    v19[v12 + 7] = *(v11 - 1);
    --v14;
  }
  while ( v14 );
  v16 = StorEtwNvmeMiniportEvent(a1, v4, v5, v6, v7, v8, v9, v10, v13, v18, (__int64)v19, (__int64)v20);
  return RaidNtStatusToStorStatus(v16);
}
