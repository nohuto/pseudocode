/*
 * XREFs of HvlpGetVpIndexFromApicId
 * Callers:
 *     HvlHalGetVpIndexFromApicId
 *     HvlpEnableNextLogicalProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpGetVpIndexFromApicId(int a1, _DWORD *a2)
{
  _QWORD *v4; // rbx
  int *v5; // rax
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // rdx
  int *v9; // r14
  __int16 v10; // ax
  unsigned int v11; // ebx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]

  v16 = 0LL;
  LODWORD(v17) = 0;
  LODWORD(v14) = 0;
  v15 = 0LL;
  v4 = HvlpAcquireHypercallPage((__int64)&v15, 1, 0LL, 16LL, 0LL, 0LL, 0LL);
  v5 = (int *)HvlpAcquireHypercallPage((__int64)&v13, 2, 0LL, 4LL);
  v6 = v14;
  v7 = 0;
  v8 = v17;
  v9 = v5;
  *v4 = -1LL;
  v4[1] = 0LL;
  *((_DWORD *)v4 + 4) = a1;
  v10 = HvcallInitiateHypercall(0x10000009ALL, v8, v6);
  if ( !v10 )
  {
    v7 = *v9;
  }
  *a2 = v7;
  v11 = v10 != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v13);
  HvlpReleaseHypercallPage((unsigned int *)&v15);
  return v11;
}
