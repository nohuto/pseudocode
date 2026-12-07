/*
 * XREFs of MiRemoveVadCharges
 * Callers:
 *     MiFinishVadDeletion
 * Callees:
 *     MiFillCommitReturnInfo
 *     MiGetProcessPartition
 *     MiGetSharedVm
 *     MiIsVadLarge
 *     MiReleaseVadEventBlocks
 *     MiResidentPagesForSpan
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnResident
 */

void __fastcall MiRemoveVadCharges(__int64 a1, unsigned __int64 a2)
{
  __int64 ProcessPartition; // r15
  BOOL v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  _QWORD *SharedVm; // rax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rax
  __int128 v14; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h]
  __int128 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  ProcessPartition = MiGetProcessPartition(a2);
  v5 = 0;
  if ( MiIsVadLarge(a1) )
  {
    v5 = (*(_BYTE *)(a1 + 48) & 0x70) != 80;
  }
  v6 = *(unsigned int *)(a1 + 52);
  v7 = *(unsigned __int8 *)(a1 + 34);
  *((_QWORD *)&v15 + 1) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)&v16 = *(_QWORD *)a1;
  if ( (v6 | (unsigned __int64)(v7 << 32)) < 0x7FFFFFFFDLL )
  {
    MiFillCommitReturnInfo(
      *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32),
      (__int64)&v15,
      &v14);
    v8 = v14;
    if ( (_QWORD)v14 )
    {
      MiReturnFullProcessCharges(a2, v14);
      if ( v5 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a2 + 1392), -v8);
      }
    }
    if ( *((_QWORD *)&v14 + 1) )
    {
      SharedVm = MiGetSharedVm(a2 + 1024);
      v11 = SharedVm[1];
      if ( v11 )
      {
        if ( v10 <= v11 )
        {
          SharedVm[1] = v11 - v10;
          v10 = 0LL;
        }
        else
        {
          v10 -= v11;
          SharedVm[1] = 0LL;
        }
        *((_QWORD *)&v14 + 1) = v10;
      }
      if ( v10 )
      {
        MiReturnCommit(ProcessPartition, v10, 0);
      }
    }
    *(_DWORD *)(a1 + 52) = 0;
    *(_BYTE *)(a1 + 34) = 0;
  }
  v12 = *(_DWORD *)(a1 + 48) & 0x70;
  if ( v12 == 16 || v12 == 64 )
  {
    v13 = MiResidentPagesForSpan(
            (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
            ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF,
            0);
    if ( v13 )
    {
      MiReturnResident(ProcessPartition, v13);
    }
  }
  MiReleaseVadEventBlocks(a1, 1);
}
