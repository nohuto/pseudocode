/*
 * XREFs of _lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0 @ 0x18018002C
 * Callers:
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x180189700 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554C0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(a1);
  *(_QWORD *)(v9 + 16) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(v9 + 24) = *(_QWORD *)(v8 + 16);
  *(_QWORD *)(v9 + 8) = *(_QWORD *)v8;
  v11 = *v10;
  *(_QWORD *)v8 = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 8) = 0LL;
  *(_BYTE *)(v8 + 24) = 1;
  *((_BYTE *)a5 + 24) = 1;
  *(_BYTE *)(v9 + 32) = 0;
  *(_QWORD *)(v9 + 40) = v11;
  *(_QWORD *)(v9 + 56) = a5[1];
  *(_QWORD *)(v9 + 64) = a5[2];
  v12 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(v9 + 48) = v12;
  *(_BYTE *)(v9 + 72) = 0;
  *(_BYTE *)(v9 + 104) = 0;
  *(_QWORD *)(v9 + 88) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)(v9 + 96) = *(_QWORD *)(a6 + 16);
  *(_QWORD *)(v9 + 80) = *(_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *(_QWORD *)(a6 + 8) = 0LL;
  *(_BYTE *)(a6 + 24) = 1;
  *(_BYTE *)(v9 + 136) = 0;
  *(_QWORD *)(v9 + 120) = *(_QWORD *)(a7 + 8);
  *(_QWORD *)(v9 + 128) = *(_QWORD *)(a7 + 16);
  *(_QWORD *)(v9 + 112) = *(_QWORD *)a7;
  *(_QWORD *)a7 = 0LL;
  *(_QWORD *)(a7 + 16) = 0LL;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_BYTE *)(a7 + 24) = 1;
  result = v9;
  *(_DWORD *)(v9 + 144) = *a8;
  return result;
}
