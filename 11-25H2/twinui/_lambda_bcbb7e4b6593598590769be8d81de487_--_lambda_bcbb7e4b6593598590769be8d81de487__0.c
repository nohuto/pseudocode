/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0 @ 0x18018020C
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x18018D118 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554C0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 a9)
{
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r9
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(a1);
  *(_QWORD *)(v10 + 16) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v10 + 24) = *(_QWORD *)(v9 + 16);
  *(_QWORD *)(v10 + 8) = *(_QWORD *)v9;
  *(_BYTE *)(v10 + 32) = 0;
  *(_BYTE *)(v10 + 64) = 0;
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_BYTE *)(v9 + 24) = 1;
  *(_QWORD *)(v10 + 48) = *(_QWORD *)(v11 + 8);
  *(_QWORD *)(v10 + 56) = *(_QWORD *)(v11 + 16);
  *(_QWORD *)(v10 + 40) = *(_QWORD *)v11;
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 8) = 0LL;
  *(_BYTE *)(v11 + 24) = 1;
  *(_BYTE *)(v10 + 72) = *a5;
  *(_BYTE *)(v10 + 73) = *a6;
  *(_BYTE *)(v10 + 74) = *a7;
  *(_BYTE *)(v10 + 75) = *a8;
  v12 = *(_OWORD *)(a9 + 16);
  *(_OWORD *)(v10 + 80) = *(_OWORD *)a9;
  v13 = *(_OWORD *)(a9 + 32);
  *(_OWORD *)(v10 + 96) = v12;
  v14 = *(_OWORD *)(a9 + 48);
  *(_OWORD *)(v10 + 112) = v13;
  v15 = *(_OWORD *)(a9 + 64);
  *(_OWORD *)(v10 + 128) = v14;
  v16 = *(_OWORD *)(a9 + 80);
  *(_OWORD *)(v10 + 144) = v15;
  *(_QWORD *)&v15 = *(_QWORD *)(a9 + 96);
  result = v10;
  *(_OWORD *)(v10 + 160) = v16;
  *(_QWORD *)(v10 + 176) = v15;
  return result;
}
