/*
 * XREFs of ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 * Callers:
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?UseSpace@CBatchSharedMemoryPool@DirectComposition@@QEAAPEAX_K@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DirectComposition::CSystemChannel::EnableMMCSS(DirectComposition::CSystemChannel *this, char a2)
{
  struct DirectComposition::CBatch *BatchFragment; // r10
  _DWORD *v5; // rax
  __int64 v6; // r10
  __int64 v7; // r11
  _DWORD *v8; // rdi
  __int64 v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // rdx
  __int16 v12; // ax
  _WORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _OWORD v22[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-48h]
  __int128 v24; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-28h]
  int v26; // [rsp+E8h] [rbp-20h]
  wchar_t v27; // [rsp+ECh] [rbp-1Ch]

  BatchFragment = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
  if ( !BatchFragment )
  {
    BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(this, *((_DWORD *)this + 106) + 1, 0, 0, 1);
    *((_QWORD *)this + 22) = BatchFragment;
  }
  v5 = (_DWORD *)DirectComposition::CBatchSharedMemoryPool::UseSpace(
                   *((DirectComposition::CBatchSharedMemoryPool **)BatchFragment + 17),
                   0x9CuLL);
  v8 = v5;
  if ( !v5 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v6 + 152) += v7;
  *v5 = v7;
  memset(v22, 0, (unsigned int)(v7 - 12));
  if ( a2 )
  {
    v26 = *(_DWORD *)L"er";
    v10 = v22;
    v11 = 64LL;
    v24 = *(_OWORD *)L"Window Manager";
    v27 = aWindowManager[14];
    v9 = (char *)&v24 - (char *)v22;
    v25 = *(_QWORD *)L"anager";
    do
    {
      if ( v11 == 49 )
      {
        break;
      }
      v12 = *(_WORD *)((char *)v10 + v9);
      if ( !v12 )
      {
        break;
      }
      *v10++ = v12;
      --v11;
    }
    while ( v11 );
    v13 = v10 - 1;
    if ( v11 )
    {
      v13 = v10;
    }
    *v13 = 0;
    DWORD1(v23) = 0;
  }
  v14 = v22[1];
  *(_OWORD *)(v8 + 3) = v22[0];
  LOBYTE(v9) = 1;
  v15 = v22[2];
  v8[1] = 277;
  *(_OWORD *)(v8 + 7) = v14;
  v16 = v22[3];
  *(_OWORD *)(v8 + 11) = v15;
  v17 = v22[4];
  *(_OWORD *)(v8 + 15) = v16;
  v18 = v22[5];
  *(_OWORD *)(v8 + 19) = v17;
  v19 = v22[6];
  *(_OWORD *)(v8 + 23) = v18;
  v20 = v23;
  *(_OWORD *)(v8 + 27) = v19;
  *(_OWORD *)(v8 + 31) = v22[7];
  *(_OWORD *)(v8 + 35) = v20;
  return DirectComposition::CApplicationChannel::Commit(this, 0LL, v9, 0, 0LL, 0LL, 0LL, 0);
}
