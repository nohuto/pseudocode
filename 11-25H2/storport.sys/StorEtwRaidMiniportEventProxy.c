/*
 * XREFs of StorEtwRaidMiniportEventProxy
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidNtStatusToStorStatus
 *     StorEtwRaidMiniportEvent
 */

__int64 __fastcall StorEtwRaidMiniportEventProxy(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // r11
  int v7; // r8d
  int v8; // r9d
  _WORD *v9; // rbp
  __int64 v10; // r14
  int v11; // r15d
  int v12; // r12d
  __int64 *v13; // rbx
  __int64 v14; // r13
  unsigned int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rax
  int v19; // eax
  _QWORD v21[8]; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v22[8]; // [rsp+A0h] [rbp-88h] BYREF

  memset_0(v21, 0, sizeof(v21));
  v6 = *(_QWORD *)a3;
  v7 = *(_DWORD *)(a3 + 8);
  v8 = *(_DWORD *)(a3 + 16);
  v9 = *(_WORD **)(a3 + 24);
  v10 = *(_QWORD *)(a3 + 32);
  v11 = *(_DWORD *)(a3 + 40);
  v12 = *(_DWORD *)(a3 + 48);
  v13 = (__int64 *)(a3 + 64);
  v14 = *(v13 - 1);
  if ( a2 == 58 || a2 == 85 )
  {
    v15 = 2;
  }
  else if ( a2 == 59 || a2 == 86 )
  {
    v15 = 4;
  }
  else
  {
    v15 = 8;
  }
  v16 = 0LL;
  v17 = v15;
  do
  {
    v18 = *v13;
    v13 += 2;
    v21[v16++] = v18;
    v21[v16 + 7] = *(v13 - 1);
    --v17;
  }
  while ( v17 );
  v19 = StorEtwRaidMiniportEvent(a1, v6, v7, v8, v9, v10, v11, v12, v14, v15, (__int64)v21, v22);
  return RaidNtStatusToStorStatus(v19);
}
