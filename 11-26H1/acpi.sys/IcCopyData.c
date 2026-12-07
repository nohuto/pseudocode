/*
 * XREFs of IcCopyData
 * Callers:
 *     AcpiIrqLibSetupSciInterrupt
 *     IrqArbBootAllocation
 *     IrqArbCommitAllocation
 *     IrqArbpPrepareForTestOrConflict
 * Callees:
 *     <none>
 */

__int64 __fastcall IcCopyData(int a1)
{
  __int64 i; // rdx
  unsigned int v2; // r10d
  unsigned int v3; // r9d
  __int64 v4; // r8
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  int v7; // eax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  int v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0

  for ( i = IcListHead; &IcListHead != (__int64 *)i; i = *(_QWORD *)i )
  {
    if ( *(int *)(i + 28) >= 0 )
    {
      v2 = 0;
      v3 = *(_DWORD *)(i + 20) - *(_DWORD *)(i + 16) + 1;
      if ( *(_DWORD *)(i + 20) - *(_DWORD *)(i + 16) != -1 )
      {
        do
        {
          v4 = 200LL * v2;
          if ( a1 == 1 )
          {
            v11 = *(_OWORD *)(v4 + i + 48);
            v12 = *(_OWORD *)(v4 + i + 64);
            *(_DWORD *)(i + v4 + 36) = *(_DWORD *)(i + v4 + 32);
            v13 = *(_DWORD *)(i + v4 + 40);
            *(_OWORD *)(v4 + i + 136) = v11;
            *(_DWORD *)(i + v4 + 44) = v13;
            v14 = *(_OWORD *)(v4 + i + 80);
            LOBYTE(v13) = *(_BYTE *)(i + v4 + 224);
            *(_OWORD *)(v4 + i + 152) = v12;
            *(_BYTE *)(i + v4 + 225) = v13;
            v15 = *(_OWORD *)(v4 + i + 96);
            *(_OWORD *)(v4 + i + 168) = v14;
            v16 = *(_OWORD *)(v4 + i + 112);
            *(_OWORD *)(v4 + i + 184) = v15;
            *(_QWORD *)&v15 = *(_QWORD *)(v4 + i + 128);
            *(_OWORD *)(v4 + i + 200) = v16;
            *(_QWORD *)(v4 + i + 216) = v15;
            *(_DWORD *)(i + v4 + 136) = 0;
            *(_DWORD *)(i + v4 + 192) = v2 + *(_DWORD *)(i + 16);
          }
          else
          {
            v5 = *(_OWORD *)(v4 + i + 136);
            v6 = *(_OWORD *)(v4 + i + 152);
            *(_DWORD *)(i + v4 + 32) = *(_DWORD *)(i + v4 + 36);
            v7 = *(_DWORD *)(i + v4 + 44);
            *(_OWORD *)(v4 + i + 48) = v5;
            *(_DWORD *)(i + v4 + 40) = v7;
            v8 = *(_OWORD *)(v4 + i + 168);
            LOBYTE(v7) = *(_BYTE *)(i + v4 + 225);
            *(_OWORD *)(v4 + i + 64) = v6;
            *(_BYTE *)(i + v4 + 224) = v7;
            v9 = *(_OWORD *)(v4 + i + 184);
            *(_OWORD *)(v4 + i + 80) = v8;
            v10 = *(_OWORD *)(v4 + i + 200);
            *(_OWORD *)(v4 + i + 96) = v9;
            *(_QWORD *)&v9 = *(_QWORD *)(v4 + i + 216);
            *(_OWORD *)(v4 + i + 112) = v10;
            *(_QWORD *)(v4 + i + 128) = v9;
          }
          ++v2;
        }
        while ( v2 < v3 );
      }
    }
  }
  return 0LL;
}
