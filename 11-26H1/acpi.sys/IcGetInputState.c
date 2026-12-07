/*
 * XREFs of IcGetInputState
 * Callers:
 *     IrqLibpGetVectorInput
 * Callees:
 *     <none>
 */

__int64 __fastcall IcGetInputState(unsigned int a1, __int64 a2)
{
  __int64 i; // r8
  unsigned int v3; // eax
  __int64 v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax

  for ( i = IcListHead; &IcListHead != (__int64 *)i; i = *(_QWORD *)i )
  {
    if ( *(int *)(i + 28) >= 0 )
    {
      v3 = *(_DWORD *)(i + 16);
      if ( a1 >= v3 && a1 <= *(_DWORD *)(i + 20) )
      {
        v4 = 200LL * (a1 - v3);
        v5 = *(_OWORD *)(v4 + i + 48);
        *(_OWORD *)a2 = *(_OWORD *)(v4 + i + 32);
        v6 = *(_OWORD *)(v4 + i + 64);
        *(_OWORD *)(a2 + 16) = v5;
        v7 = *(_OWORD *)(v4 + i + 80);
        *(_OWORD *)(a2 + 32) = v6;
        v8 = *(_OWORD *)(v4 + i + 96);
        *(_OWORD *)(a2 + 48) = v7;
        v9 = *(_OWORD *)(v4 + i + 112);
        *(_OWORD *)(a2 + 64) = v8;
        v10 = *(_OWORD *)(v4 + i + 128);
        *(_OWORD *)(a2 + 80) = v9;
        v11 = *(_OWORD *)(v4 + i + 144);
        *(_OWORD *)(a2 + 96) = v10;
        v12 = *(_OWORD *)(v4 + i + 160);
        *(_OWORD *)(a2 + 112) = v11;
        v13 = *(_OWORD *)(v4 + i + 176);
        *(_OWORD *)(a2 + 128) = v12;
        v14 = *(_OWORD *)(v4 + i + 192);
        *(_OWORD *)(a2 + 144) = v13;
        v15 = *(_OWORD *)(v4 + i + 208);
        v16 = *(_QWORD *)(v4 + i + 224);
        *(_OWORD *)(a2 + 160) = v14;
        *(_OWORD *)(a2 + 176) = v15;
        *(_QWORD *)(a2 + 192) = v16;
        return 0LL;
      }
    }
  }
  return 3221226021LL;
}
