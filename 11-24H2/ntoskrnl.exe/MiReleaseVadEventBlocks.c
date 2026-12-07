/*
 * XREFs of MiReleaseVadEventBlocks
 * Callers:
 *     MiMapViewOfImageSection
 *     MiRemoveVadCharges
 *     MiReserveUserMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreeAweView
 *     MiFreeInPageSupportBlock
 *     MiFreeLargePageView
 *     MiFreePlaceholderVadEvent
 *     MiGetVadWakeList
 *     PsReturnProcessNonPagedPoolQuota
 */

void __fastcall MiReleaseVadEventBlocks(__int64 a1, int a2)
{
  _KPROCESS *Process; // rdi
  int v5; // r15d
  unsigned __int64 VadWakeList; // r14
  int v7; // edx
  _DWORD *v8; // rcx
  _DWORD *v9; // r14
  unsigned __int64 v10; // r12
  _SLIST_ENTRY *v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  v5 = 0;
  VadWakeList = MiGetVadWakeList(a1, -546);
  if ( VadWakeList )
  {
    do
    {
      v10 = *(_QWORD *)VadWakeList;
      if ( (*(_DWORD *)(VadWakeList + 80) & 0x10) != 0 )
      {
        v5 = 1;
        MiFreeLargePageView((unsigned __int64)Process, a1, VadWakeList, a2 != 0);
      }
      if ( (*(_DWORD *)(VadWakeList + 80) & 8) != 0 )
      {
        v11 = *(_SLIST_ENTRY **)(VadWakeList + 8);
        if ( v11 )
        {
          MiFreeInPageSupportBlock(v11);
        }
        PsReturnProcessNonPagedPoolQuota((ULONG_PTR)KeGetCurrentThread()->ApcState.Process, 0x218uLL);
      }
      v12 = *(_DWORD *)(VadWakeList + 80);
      if ( (v12 & 4) != 0 )
      {
        if ( (v12 & 0x40) != 0 )
        {
          v13 = *(_QWORD *)(VadWakeList + 8);
        }
        else if ( v12 == 256 )
        {
          v13 = *(_QWORD *)(VadWakeList + 56);
        }
        else
        {
          v13 = *(_QWORD *)(VadWakeList + 16);
        }
        PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Process, 8 * ((v13 >> 6) + ((v13 & 0x3F) != 0) + 11LL));
      }
      if ( (*(_DWORD *)(VadWakeList + 80) & 0x40) != 0 )
      {
        PsReturnProcessNonPagedPoolQuota(
          (ULONG_PTR)Process,
          8 * ((*(_QWORD *)(VadWakeList + 8) >> 6) + ((*(_QWORD *)(VadWakeList + 8) & 0x3F) != 0) + 11LL));
      }
      if ( (*(_DWORD *)(VadWakeList + 80) & 0x100) != 0 )
      {
        MiFreeAweView((_QWORD *)VadWakeList);
      }
      if ( (*(_DWORD *)(VadWakeList + 80) & 0x80u) != 0 )
      {
        MiFreePlaceholderVadEvent(VadWakeList);
      }
      ExFreePoolWithTag((PVOID)VadWakeList, 0);
      VadWakeList = v10;
    }
    while ( v10 );
  }
  v7 = *(_DWORD *)(a1 + 48);
  v8 = (_DWORD *)(a1 + 48);
  if ( (v7 & 0x200000) != 0 )
  {
    v9 = (_DWORD *)(a1 + 48);
    if ( (v7 & 0x180000u) < 0x100000 )
    {
      v8 = (_DWORD *)(a1 + 48);
      if ( (v7 & 0x800000) == 0 )
      {
        goto LABEL_3;
      }
      v9 = (_DWORD *)(a1 + 48);
    }
    v8 = (_DWORD *)(a1 + 48);
    if ( (v7 & 0x70) == 0 )
    {
      v8 = (_DWORD *)(a1 + 48);
      if ( !v5 )
      {
        MiFreeLargePageView((unsigned __int64)Process, a1, 0LL, a2 != 0);
        v8 = v9;
      }
    }
  }
LABEL_3:
  if ( a2 )
  {
    if ( (*v8 & 0x70) == 0x10 )
    {
      --Process[2].ActiveProcessors[3].StaticBitmap[27];
    }
  }
}
