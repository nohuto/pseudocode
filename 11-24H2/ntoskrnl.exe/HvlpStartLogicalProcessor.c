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
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rdx
  __int16 v15; // ax
  __int16 v16; // bx
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h]
  __int64 v19; // [rsp+38h] [rbp-28h]
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]

  v21 = 0LL;
  *(_OWORD *)a4 = 0LL;
  LODWORD(v22) = 0;
  *(_OWORD *)(a4 + 16) = 0LL;
  v18 = 0LL;
  v5 = a2;
  *(_OWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  LODWORD(v19) = 0;
  v20 = 0LL;
  v17 = 0LL;
  v7 = *(unsigned __int16 *)(KeNodeBlock[a3] + 2);
  while ( 1 )
  {
    result = HvlpDepositPages(v7, a2, 0, 0);
    if ( (_DWORD)result )
    {
      break;
    }
    v9 = HvlpAcquireHypercallPage((__int64)&v20, 1, 0LL, 16LL, v17, v18);
    v10 = HvlpAcquireHypercallPage((__int64)&v17, 2, 0LL, 56LL);
    v11 = KeNodeBlock[v7];
    v12 = v10;
    v13 = v19;
    *v9 = a1;
    v9[1] = v5;
    v9[2] = *(_DWORD *)(v11 + 4);
    v14 = v22;
    v9[3] = -2147483647;
    v15 = HvcallInitiateHypercall(118LL, v14, v13);
    v16 = v15;
    if ( v15 != 11 )
    {
      *(_OWORD *)a4 = *(_OWORD *)v12;
      *(_OWORD *)(a4 + 16) = *((_OWORD *)v12 + 1);
      *(_OWORD *)(a4 + 32) = *((_OWORD *)v12 + 2);
      *(_QWORD *)(a4 + 48) = v12[6];
      *(_WORD *)a4 = v15;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v17);
    HvlpReleaseHypercallPage((unsigned int *)&v20);
    if ( v16 != 11 )
    {
      return v16 != 0 ? 0xC0000001 : 0;
    }
  }
  return result;
}
