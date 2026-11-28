/*
 * XREFs of IppSetOffloadEncapsulationAtPassive @ 0x14009C2F4
 * Callers:
 *     IppSetOffloadEncapsulationWorker @ 0x14009CA60 (IppSetOffloadEncapsulationWorker.c)
 * Callees:
 *     IppSetOffloadEncapsulation @ 0x14009C174 (IppSetOffloadEncapsulation.c)
 *     IppUpdateOffloadCapabilities @ 0x14009C63C (IppUpdateOffloadCapabilities.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IppSetOffloadEncapsulationAtPassive(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _OWORD v17[13]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-28h]
  int v19; // [rsp+F8h] [rbp-20h]

  result = IppSetOffloadEncapsulation(a1, 1);
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 48) + 80LL;
    LOBYTE(v3) = 1;
    v5 = *(_OWORD *)(*(_QWORD *)(a1 + 48) + 96LL);
    v17[0] = *(_OWORD *)v4;
    v6 = *(_OWORD *)(v4 + 32);
    v17[1] = v5;
    v7 = *(_OWORD *)(v4 + 48);
    v17[2] = v6;
    v8 = *(_OWORD *)(v4 + 64);
    v17[3] = v7;
    v9 = *(_OWORD *)(v4 + 80);
    v17[4] = v8;
    v10 = *(_OWORD *)(v4 + 96);
    v17[5] = v9;
    v17[6] = v10;
    v11 = *(_OWORD *)(v4 + 112);
    v4 += 128LL;
    v17[7] = v11;
    v12 = *(_QWORD *)(v4 + 80);
    v13 = *(_OWORD *)(v4 + 16);
    v17[8] = *(_OWORD *)v4;
    v14 = *(_OWORD *)(v4 + 32);
    v17[9] = v13;
    v15 = *(_OWORD *)(v4 + 48);
    v17[10] = v14;
    v16 = *(_OWORD *)(v4 + 64);
    v17[11] = v15;
    v17[12] = v16;
    v18 = v12;
    v19 = *(_DWORD *)(v4 + 88);
    return IppUpdateOffloadCapabilities(a1, v17, v3);
  }
  return result;
}
