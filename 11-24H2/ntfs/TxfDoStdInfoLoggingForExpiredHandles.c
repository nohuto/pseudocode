/*
 * XREFs of TxfDoStdInfoLoggingForExpiredHandles @ 0x14011571C
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1401E97F4 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     TxfLogFcbInfoRecord @ 0x1401DAADC (TxfLogFcbInfoRecord.c)
 */

__int64 __fastcall TxfDoStdInfoLoggingForExpiredHandles(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r13
  __int64 Fcb; // r14
  char v7; // si
  char v8; // r15
  _QWORD *v9; // r12
  _QWORD *v11; // [rsp+48h] [rbp-40h]
  int v12; // [rsp+98h] [rbp+10h]
  int v13; // [rsp+A0h] [rbp+18h] BYREF
  int v14; // [rsp+A8h] [rbp+20h] BYREF

  v12 = a2;
  v4 = 0LL;
  v5 = 0LL;
  Fcb = 0LL;
  v7 = 0;
  v8 = 0;
  v13 = 0;
  *(_QWORD *)(a1 + 392) = a2;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0LL);
  v11 = (_QWORD *)(a2 + 192);
  v9 = *(_QWORD **)(a2 + 192);
  if ( v9 != v11 )
  {
    while ( 1 )
    {
      v4 = v9 - 9;
      ExAcquireResourceExclusiveLite((PERESOURCE)v9[8], 1u);
      v7 = 1;
      if ( v5 )
        ExReleaseResourceLite((PERESOURCE)v5[17]);
      if ( *((_WORD *)v4 + 72) && (*((_DWORD *)v4 + 1) & 0x10000) == 0 )
      {
        v14 = 0;
        ExReleaseResourceLite((PERESOURCE)v4[17]);
        v7 = 0;
        Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), v4[5], v4[1], 66, (__int64)&v14);
        v8 = 1;
        if ( *(_WORD *)(Fcb + 188) > 1u )
        {
          TxfLogFcbInfoRecord(a1, v12, Fcb, 0, 1, (__int64)&v13);
          if ( v13 < 0 )
            break;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)v4[17], 1u);
        v7 = 1;
        *((_DWORD *)v4 + 1) |= 0x10000u;
        NtfsReleaseFcbEx(a1, Fcb, 0);
        v8 = 0;
      }
      v9 = (_QWORD *)*v9;
      if ( v9 == v11 )
        break;
      v5 = v4;
    }
  }
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)v4[17]);
  if ( v8 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
  *(_QWORD *)(a1 + 392) = 0LL;
  return (unsigned int)v13;
}
