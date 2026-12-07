/*
 * XREFs of Fl8pPCFSetUDPFilter
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FL_HTONS
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 *     memset
 */

void __fastcall Fl8pPCFSetUDPFilter(__int64 a1, char a2, __int16 a3, unsigned __int16 a4, int a5, _DWORD *a6)
{
  int v9; // r14d
  unsigned int v10; // edx
  __int64 v11; // rax
  __int16 v12; // cx
  int v13; // r9d
  int v14; // edx
  __int16 v15; // r8
  int v16; // esi
  bool v17; // bl
  unsigned __int16 v18; // ax
  _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v20[84]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v9 = a4;
  memset(v20, 0, 0x148uLL);
  v20[3] = 0;
  v10 = 0;
  v20[0] = 2884224;
  v20[2] = 2;
  v20[5] = 48;
  v20[6] = 4;
  v20[7] = 56;
  v20[9] = a5;
  do
  {
    v11 = v10++;
    v20[14 * v11 + 12] = 3670400;
  }
  while ( v10 < v20[6] );
  v20[14] = 1;
  v12 = 2048;
  v20[15] = 1;
  v20[16] = 6;
  v20[28] = 1;
  LOBYTE(v20[18]) = (a2 != 0) + 2;
  v20[29] = 1;
  if ( a3 != 2 )
  {
    v12 = -31011;
  }
  v20[30] = 3;
  LOWORD(v20[32]) = FL_HTONS(v12);
  v20[43] = 1;
  v20[44] = 1;
  LOBYTE(v20[46]) = 17;
  v20[42] = v14;
  if ( a3 != v15 )
  {
    v20[42] = v13;
  }
  v20[56] = 5;
  v20[57] = 1;
  v20[58] = 1;
  v20[60] = v9;
  v16 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v20, 328, 0LL);
  if ( v16 >= 0 )
  {
    *a6 = v20[4];
  }
  else
  {
    *a6 = 0;
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v17 = (*(_DWORD *)(a1 + 196) & 4) != 0;
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
    if ( a2 || !v17 )
    {
      v18 = FL_HTONS(v9);
      FlpPCFLogEvent(a1, -2147479356, v16, v18);
    }
  }
}
