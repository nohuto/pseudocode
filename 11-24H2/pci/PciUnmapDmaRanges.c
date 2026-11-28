/*
 * XREFs of PciUnmapDmaRanges @ 0x140087874
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1400267B0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciUpdatePagesAndRefCountList @ 0x1400585A0 (PciUpdatePagesAndRefCountList.c)
 */

void __fastcall PciUnmapDmaRanges(ULONG_PTR BugCheckParameter1)
{
  unsigned int v2; // edi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v3; // rsi
  unsigned int i; // r15d
  char v5; // al
  ULONGLONG v6; // rax
  ULONG_PTR v7; // r13
  unsigned __int64 v8; // r12
  ULONG_PTR v9; // r14
  int updated; // eax
  __int64 v11; // rax
  int v12; // eax
  char v13[4]; // [rsp+38h] [rbp-49h] BYREF
  _DWORD BugCheckParameter3[3]; // [rsp+3Ch] [rbp-45h] BYREF
  ULONG_PTR BugCheckParameter2[12]; // [rsp+48h] [rbp-39h] BYREF

  memset(BugCheckParameter3, 0, sizeof(BugCheckParameter3));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciHvlMapUnmapLock, Executive, 0, 0, 0LL);
  if ( _bittest64((const signed __int64 *)(BugCheckParameter1 + 1688), 0x36u) )
  {
    v2 = 0;
    v3 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(BugCheckParameter1 + 500);
    for ( i = 0; i < 6; ++i )
    {
      v5 = v3->Type - 3;
      v13[0] = 1;
      if ( (v5 & 0xFB) == 0 )
      {
        v6 = RtlCmDecodeMemIoResource(v3, (PULONGLONG)&BugCheckParameter3[1]);
        v7 = v6;
        if ( v6 )
        {
          v8 = ((v6 - 1) >> 12) + 1;
          v9 = *(_QWORD *)&BugCheckParameter3[1] >> 12;
          if ( v6 >= 0x1000 )
            goto LABEL_8;
          updated = PciUpdatePagesAndRefCountList((PVOID)(*(_QWORD *)&BugCheckParameter3[1] >> 12), 0, v13);
          if ( updated < 0 )
            KeBugCheckEx(0xA1u, BugCheckParameter1, v9, v7, updated);
          if ( v13[0] )
          {
LABEL_8:
            v11 = 2LL * v2++;
            BugCheckParameter2[v11] = v9;
            LODWORD(BugCheckParameter2[v11 + 1]) = v8;
          }
        }
      }
      ++v3;
    }
    if ( v2 )
    {
      v12 = HvlUnmapDmaRanges(v2, BugCheckParameter2, BugCheckParameter3);
      if ( v12 < 0 )
        KeBugCheckEx(0xA1u, BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3[0], v12);
    }
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter1 + 1688), 0xFFBFFFFFFFFFFFFFuLL);
  }
  KeSetEvent(&PciHvlMapUnmapLock, 0, 0);
  KeLeaveCriticalRegion();
}
