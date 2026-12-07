/*
 * XREFs of HvlpCreateRootVirtualProcessor
 * Callers:
 *     HvlInitializeProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvcallInitInputControl
 *     HvlpAcquireHypercallPage
 *     HvlpDepositPages
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpCreateRootVirtualProcessor(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // r14d
  __int64 v6; // rdx
  __int64 result; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int16 v10; // bx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  LODWORD(v13) = 0;
  v4 = *(unsigned __int16 *)(*((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(a1 + 2)) + 2LL);
  v5 = *(_DWORD *)(*((_QWORD *)&KeNodeBlock + v4) + 4LL);
  HvcallInitInputControl(78, &v14);
  while ( 1 )
  {
    result = HvlpDepositPages(v4, v6, 0, 0);
    if ( (_DWORD)result )
    {
      break;
    }
    v8 = HvlpAcquireHypercallPage((__int64)&v11, 1, 0LL, 40LL);
    v9 = v13;
    *v8 = HvlPartitionId;
    *((_DWORD *)v8 + 2) = a2;
    *((_BYTE *)v8 + 15) = 0;
    *((_DWORD *)v8 + 6) = v5;
    *((_DWORD *)v8 + 7) = -2147483647;
    v8[4] = *(unsigned int *)(a1 + 4);
    v10 = HvcallInitiateHypercall(v14, v9, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v11);
    if ( v10 != 11 )
    {
      return v10 != 0 ? 0xC0000001 : 0;
    }
  }
  return result;
}
