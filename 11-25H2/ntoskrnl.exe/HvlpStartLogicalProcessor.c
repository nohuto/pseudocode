/*
 * XREFs of HvlpStartLogicalProcessor
 * Callers:
 *     HvlpEnableNextLogicalProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpDepositPages
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpStartLogicalProcessor(int a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  int v5; // r15d
  __int64 v7; // r14
  __int64 result; // rax
  _DWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  __int16 v14; // ax
  __int16 v15; // bx
  __int128 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]

  v20 = 0LL;
  *(_OWORD *)a4 = 0LL;
  LODWORD(v21) = 0;
  *(_OWORD *)(a4 + 16) = 0LL;
  v17 = 0LL;
  v5 = a2;
  *(_OWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  LODWORD(v18) = 0;
  v19 = 0LL;
  v16 = 0LL;
  v7 = *(unsigned __int16 *)(*((_QWORD *)&KeNodeBlock + a3) + 2LL);
  while ( 1 )
  {
    result = HvlpDepositPages(v7, a2, 0, 0);
    if ( (_DWORD)result )
    {
      break;
    }
    v9 = HvlpAcquireHypercallPage((__int64)&v19, 1, 0LL, 16LL, v16, v17);
    v10 = HvlpAcquireHypercallPage((__int64)&v16, 2, 0LL, 56LL);
    v11 = v18;
    v12 = v10;
    *v9 = a1;
    v9[1] = v5;
    v9[2] = *(_DWORD *)(*((_QWORD *)&KeNodeBlock + v7) + 4LL);
    v13 = v21;
    v9[3] = -2147483647;
    v14 = HvcallInitiateHypercall(118LL, v13, v11);
    v15 = v14;
    if ( v14 != 11 )
    {
      *(_OWORD *)a4 = *(_OWORD *)v12;
      *(_OWORD *)(a4 + 16) = *((_OWORD *)v12 + 1);
      *(_OWORD *)(a4 + 32) = *((_OWORD *)v12 + 2);
      *(_QWORD *)(a4 + 48) = v12[6];
      *(_WORD *)a4 = v14;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v16);
    HvlpReleaseHypercallPage((unsigned int *)&v19);
    if ( v15 != 11 )
    {
      return v15 != 0 ? 0xC0000001 : 0;
    }
  }
  return result;
}
