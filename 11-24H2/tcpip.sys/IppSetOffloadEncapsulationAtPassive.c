/*
 * XREFs of IppSetOffloadEncapsulationAtPassive
 * Callers:
 *     IppSetOffloadEncapsulationWorker
 * Callees:
 *     __security_check_cookie
 *     IppSetOffloadEncapsulation
 *     IppUpdateOffloadCapabilities
 */

int __fastcall IppSetOffloadEncapsulationAtPassive(__int64 a1)
{
  int result; // eax
  __int64 v3; // rdx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _OWORD v16[13]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v17; // [rsp+F0h] [rbp-28h]
  int v18; // [rsp+F8h] [rbp-20h]

  result = IppSetOffloadEncapsulation(a1, 1);
  if ( result >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 48) + 80LL;
    v4 = *(_OWORD *)(*(_QWORD *)(a1 + 48) + 96LL);
    v16[0] = *(_OWORD *)v3;
    v5 = *(_OWORD *)(v3 + 32);
    v16[1] = v4;
    v6 = *(_OWORD *)(v3 + 48);
    v16[2] = v5;
    v7 = *(_OWORD *)(v3 + 64);
    v16[3] = v6;
    v8 = *(_OWORD *)(v3 + 80);
    v16[4] = v7;
    v9 = *(_OWORD *)(v3 + 96);
    v16[5] = v8;
    v16[6] = v9;
    v10 = *(_OWORD *)(v3 + 112);
    v3 += 128LL;
    v16[7] = v10;
    v11 = *(_QWORD *)(v3 + 80);
    v12 = *(_OWORD *)(v3 + 16);
    v16[8] = *(_OWORD *)v3;
    v13 = *(_OWORD *)(v3 + 32);
    v16[9] = v12;
    v14 = *(_OWORD *)(v3 + 48);
    v16[10] = v13;
    v15 = *(_OWORD *)(v3 + 64);
    v16[11] = v14;
    v16[12] = v15;
    v17 = v11;
    v18 = *(_DWORD *)(v3 + 88);
    return IppUpdateOffloadCapabilities(a1, (__int64)v16, 1);
  }
  return result;
}
