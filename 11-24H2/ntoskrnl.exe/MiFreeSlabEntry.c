/*
 * XREFs of MiFreeSlabEntry
 * Callers:
 *     MiDeleteSlabEntriesForIdentity
 *     MiEstablishDefragSlabEntries
 *     MiFreeSlabEntries
 *     MiReplenishSlabAllocator
 * Callees:
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiFreeLargePageMemory
 *     MiMakeLinkedListPte
 *     MiReleaseNonPagedResources
 *     MiSetPfnIdentity
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiUpdateSlabPagePlaceholderState
 */

void __fastcall MiFreeSlabEntry(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r15
  unsigned int v5; // r13d
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r12
  int v9; // ecx
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  _WORD *i; // rax
  __int64 v15; // rcx
  __int64 LinkedListPte; // rax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8
  signed __int32 v20[22]; // [rsp+0h] [rbp-58h] BYREF
  int v21; // [rsp+60h] [rbp+8h]
  int v22; // [rsp+60h] [rbp+8h]
  __int64 v24; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v4 = 0LL;
  v5 = MiPageSizes[(*(_DWORD *)(a1 + 136) >> 4) & 3];
  v6 = 0x7FFFFFFFFFLL;
  v24 = 0x7FFFFFFFFFLL;
  v7 = 48LL * *(_QWORD *)(a2 + 40) - 0x220000000000LL;
  v8 = 48LL * *(_QWORD *)(a2 + 48) - 0x220000000000LL;
  if ( v7 <= v8 )
  {
    while ( 1 )
    {
      v9 = (unsigned __int8)BYTE2(*(_DWORD *)(v7 + 32)) >> 6;
      if ( v9 == 1 )
      {
        goto LABEL_3;
      }
      if ( v9 == 3 )
      {
        v19 = 16LL;
      }
      else
      {
        v15 = (*(_QWORD *)(v7 + 24) >> 59) & 7LL;
        if ( ((*(_QWORD *)(v7 + 24) >> 59) & 7) == 0
          || (_InterlockedOr(v20, 0), MiTbFlushTimeStampMayNeedFlush(v15, KiTbFlushTimeStamp, 7)) )
        {
          LinkedListPte = MiMakeLinkedListPte(v24);
          *(_QWORD *)(v17 + v18) = LinkedListPte;
          v24 = 0xAAAAAAAAAAAAAAABuLL * (v17 >> 4);
          goto LABEL_3;
        }
        v19 = 20LL;
      }
      MiChangePageAttribute(v7, 1LL, v19);
LABEL_3:
      v10 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v10 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v10);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      if ( !v4 )
      {
        v4 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
      }
      v11 = *(_DWORD *)(a1 + 128);
      if ( v11 >= 0 && v11 != 2 && v11 <= 4 )
      {
        MiSetPfnIdentity(v7, 0);
      }
      HIWORD(v21) = HIWORD(*(_DWORD *)(v7 + 32));
      LOWORD(v21) = 2;
      *(_DWORD *)(v7 + 32) = v21;
      *(_QWORD *)(v7 + 24) = *(_QWORD *)(v7 + 24) & 0xC000000000000000uLL | 1;
      v22 = *(_DWORD *)(v7 + 32);
      BYTE2(v22) = BYTE2(v22) & 0xF8 | 6;
      *(_DWORD *)(v7 + 32) = v22;
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v7 += 48LL;
      if ( v7 > v8 )
      {
        v6 = v24;
        v3 = a2;
        break;
      }
    }
  }
  MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a1 + 128), *(_QWORD *)(v3 + 40), v5, 0);
  if ( v6 != 0x7FFFFFFFFFLL )
  {
    MiChangePageAttributeBatch((unsigned __int64 *)&v24, 1, CLFS_LSN_NULL_EXT, 1);
  }
  v12 = *(_QWORD *)(v3 + 40);
  v13 = qword_140E3D2C0 + 2 * ((v5 + v12 - 1) >> 9);
  for ( i = (_WORD *)(qword_140E3D2C0 + 2 * (v12 >> 9)); (unsigned __int64)i <= v13; ++i )
  {
    *i = 0;
  }
  MiFreeLargePageMemory(*(_QWORD *)(v3 + 40), (*(_DWORD *)(a1 + 136) >> 4) & 3, 0x1Eu);
  if ( (*(_DWORD *)(v3 + 92) & 2) != 0 )
  {
    MiReleaseNonPagedResources(v4, v5);
  }
  ExFreePoolWithTag((PVOID)v3, 0);
}
