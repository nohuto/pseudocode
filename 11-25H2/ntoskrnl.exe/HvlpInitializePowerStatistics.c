/*
 * XREFs of HvlpInitializePowerStatistics
 * Callers:
 *     HvlPhase1Initialize
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlpInitializePowerStatistics()
{
  __int64 result; // rax
  _QWORD *v1; // rbx
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int16 v6; // ax
  unsigned int v7; // ebx
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  __int64 v13; // [rsp+58h] [rbp-8h]

  result = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  LODWORD(v13) = 0;
  v8 = 0LL;
  v9 = 0LL;
  LODWORD(v10) = 0;
  if ( (HvlEnlightenments & 0x400) != 0 )
  {
    v1 = HvlpAcquireHypercallPage((__int64)&v11, 1, 0LL, 8LL, v8, v9);
    v2 = HvlpAcquireHypercallPage((__int64)&v8, 2, 0LL, 520LL);
    v3 = v10;
    v4 = v2;
    v5 = v13;
    *v1 = 0LL;
    *(_DWORD *)v1 = 4;
    v6 = HvcallInitiateHypercall(155LL, v5, v3);
    if ( !v6 )
    {
      xmmword_140E3EF50 = *(_OWORD *)v4;
      xmmword_140E3EF60 = *((_OWORD *)v4 + 1);
      unk_140E3EF70 = *((_OWORD *)v4 + 2);
      qword_140E3EF80 = v4[6];
    }
    v7 = v6 != 0 ? 0xC0000001 : 0;
    HvlpReleaseHypercallPage((unsigned int *)&v8);
    HvlpReleaseHypercallPage((unsigned int *)&v11);
    return v7;
  }
  return result;
}
