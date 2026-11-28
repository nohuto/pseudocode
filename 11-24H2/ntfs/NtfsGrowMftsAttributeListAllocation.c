/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1400E399C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x140040F70 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppi_EtwWriteTransfer @ 0x14004D12C (McTemplateU0ppi_EtwWriteTransfer.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 Scb; // rax
  int v11; // r8d
  __int64 v12; // r13
  __int128 v13; // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v14[12]; // [rsp+70h] [rbp-88h] BYREF

  memset(v14, 0, 0x58uLL);
  v13 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    v7 = v14[0];
    LOBYTE(v6) = *(_BYTE *)(v14[0] + 8LL);
    if ( (_BYTE)v6 )
      v8 = *(_QWORD *)(v14[0] + 40LL);
    else
      v8 = *(unsigned int *)(v14[0] + 16LL);
    if ( v8 < 0x40000 )
    {
      if ( (_BYTE)v6 )
      {
        v9 = (unsigned int)(0x40000 - *(_DWORD *)(v14[0] + 40LL));
        LOWORD(v13) = 0;
        *((_QWORD *)&v13 + 1) = 0LL;
        Scb = NtfsCreateScb(a1, v4, 32, (unsigned int)&v13, 0, 0LL, 0LL);
        v12 = Scb;
        if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, Scb, v7);
          NtfsSnapshotScb(a1, v12);
        }
        LOBYTE(v11) = 1;
        NtfsCreateInternalAttributeStream(a1, v12, v11, 0, (__int64)L",.", 0LL);
        NtfsAddAllocation(a1, (v9 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488), 0, 0LL);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer(v6, &mount_c8049, a2, a1, v12, v8);
        }
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
        {
          McTemplateU0ppi_EtwWriteTransfer(v6, v5, a2, a1, v8);
        }
        NtfsConvertToNonresident(a1, v4, v14);
      }
    }
  }
  else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
         && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pp_EtwWriteTransfer(v6, &mount_c7920, a2, a1);
  }
  NtfsCleanupAttributeContext(v6, v14);
  NtfsReleaseFcbEx(a1, v4, 0);
}
