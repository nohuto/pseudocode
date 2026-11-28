/*
 * XREFs of FlpEdgeTraversalCalloutClassify @ 0x14004E760
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x140019760 (Ipv6UnicastAddressScope.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x14004E938 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x14004EAC4 (FlpEtAddEndpoint.c)
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer @ 0x1401307D4 (McTemplateK0xqbr1qqqp_EtwWriteTransfer.c)
 */

void __fastcall FlpEdgeTraversalCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        _DWORD *a7)
{
  int v9; // ebp
  KIRQL v10; // r12
  __int64 v11; // rcx
  __int64 FilterRecordUnderLock; // r9
  __int16 v13; // cx
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  __int128 **v17; // rdi
  int v18; // r14d
  int v19; // r9d
  __int128 *v20; // r10
  int v21; // r8d
  __int64 v22; // [rsp+50h] [rbp-38h] BYREF

  v22 = 0LL;
  v9 = 2;
  v10 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v11, *a5);
  if ( FilterRecordUnderLock && *a7 != 4097 )
  {
    *a7 = 4098;
    v13 = *a1;
    if ( *a1 == 36 || v13 == 38 )
    {
      v14 = 192LL;
    }
    else
    {
      v14 = 160LL;
      if ( v13 != 40 && v13 != 42 )
        v14 = 0LL;
    }
    v15 = *((_QWORD *)a1 + 1);
    if ( (*(_DWORD *)(v15 + v14) != 3 || (*(_DWORD *)(v15 + v14 + 8) & 4) == 0) && ((v13 - 38) & 0xFFFB) == 0 )
    {
      v16 = *(_DWORD *)(v15 + 32);
      v17 = (__int128 **)(v15 + 40);
      if ( v16 == 11 )
      {
        v9 = Ipv6UnicastAddressScope(*v17);
        if ( v9 != 14 )
          goto LABEL_12;
      }
      else if ( v16 )
      {
        goto LABEL_12;
      }
      v18 = FlpEtAddEndpoint(a2, FilterRecordUnderLock, &v22);
      if ( (byte_1402338A9 & 0x40) != 0 )
      {
        v19 = *(_DWORD *)(v15 + 32);
        if ( v19 == 11 )
        {
          v20 = *v17;
        }
        else
        {
          v20 = 0LL;
          v9 = v19 != 0 ? v9 : 0;
        }
        v21 = 8;
        if ( v19 != 11 )
          v21 = 0;
        McTemplateK0xqbr1qqqp_EtwWriteTransfer(
          *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 72LL),
          (unsigned int)&TCPIP_TEREDO_OPEN,
          v21,
          *(_QWORD *)(a2 + 64),
          v21,
          (__int64)v20,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL),
          v9,
          *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL),
          v22);
      }
      if ( v18 < 0 )
        *a7 = 4097;
    }
  }
LABEL_12:
  KeReleaseSpinLock(TeredoFilterSet, v10);
}
