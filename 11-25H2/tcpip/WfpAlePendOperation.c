/*
 * XREFs of WfpAlePendOperation @ 0x1400F2560
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F27A8 (WfpAleDuplicateAleIpsecContext.c)
 *     AlepReferenceLocalAddress @ 0x1400F2900 (AlepReferenceLocalAddress.c)
 */

__int64 __fastcall WfpAlePendOperation(__int64 a1, PKSPIN_LOCK *a2)
{
  int v2; // esi
  __int64 v5; // rcx
  PKSPIN_LOCK v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  PKSPIN_LOCK v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  KSPIN_LOCK v15; // rcx
  int v17; // r8d
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  SpinLock = 0LL;
  if ( !a1 || !a2 )
  {
    v17 = -1073741811;
    goto LABEL_26;
  }
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v17 = -1071513341;
    goto LABEL_26;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 && !WfpAleReferenceEndpoint(v5, 12) )
  {
    v17 = -1073741823;
LABEL_26:
    v2 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v17);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( !*(_DWORD *)(a1 + 84) )
      *(_DWORD *)(a1 + 84) = 1;
    v6 = (PKSPIN_LOCK)a1;
    goto LABEL_31;
  }
  v6 = *(PKSPIN_LOCK *)(a1 + 336);
  if ( v6 )
  {
LABEL_31:
    SpinLock = v6;
    goto LABEL_19;
  }
  v7 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &SpinLock);
  v2 = v7;
  if ( !v7 )
  {
    v6 = SpinLock;
    v8 = 2LL;
    v9 = SpinLock;
    v10 = (_OWORD *)a1;
    do
    {
      *(_OWORD *)v9 = *v10;
      *((_OWORD *)v9 + 1) = v10[1];
      *((_OWORD *)v9 + 2) = v10[2];
      *((_OWORD *)v9 + 3) = v10[3];
      *((_OWORD *)v9 + 4) = v10[4];
      *((_OWORD *)v9 + 5) = v10[5];
      *((_OWORD *)v9 + 6) = v10[6];
      v9 += 16;
      v11 = v10[7];
      v10 += 8;
      *((_OWORD *)v9 - 1) = v11;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)v9 = *v10;
    *((_OWORD *)v9 + 1) = v10[1];
    *((_OWORD *)v9 + 2) = v10[2];
    *((_OWORD *)v9 + 3) = v10[3];
    *((_OWORD *)v9 + 4) = v10[4];
    v6[22] = 0LL;
    v6[21] = 0LL;
    v12 = WfpAleDuplicateAleIpsecContext(a1 + 88, v6 + 11);
    v2 = v12;
    if ( !v12 )
    {
      v13 = v6[26];
      if ( v13 )
        WfpAleReferenceEndpoint(v13, 12);
      v14 = *((_DWORD *)v6 + 3);
      if ( v14 == 5 || v14 == 3 )
      {
        v15 = v6[28];
      }
      else
      {
        if ( v14 != 4 )
        {
LABEL_18:
          KeInitializeSpinLock(v6);
          *(_QWORD *)(a1 + 336) = v6;
          *((_DWORD *)v6 + 2) = 1;
          *((_DWORD *)v6 + 21) = 1;
LABEL_19:
          *((_BYTE *)v6 + 81) = 1;
          *(_BYTE *)(a1 + 81) = 1;
          _InterlockedIncrement((volatile signed __int32 *)v6 + 21);
          *a2 = SpinLock;
          goto LABEL_20;
        }
        v15 = v6[27];
      }
      AlepReferenceLocalAddress(v15);
      goto LABEL_18;
    }
  }
LABEL_20:
  if ( v2 < 0 )
    WfpReportStatus(v2, (int)"WfpAlePendOperation", 8300);
  return (unsigned int)v2;
}
