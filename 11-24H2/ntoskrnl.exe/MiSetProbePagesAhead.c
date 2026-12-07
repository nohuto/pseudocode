/*
 * XREFs of MiSetProbePagesAhead
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPfnPageSizeIndexUnsynchronized
 */

char __fastcall MiSetProbePagesAhead(__int64 a1)
{
  unsigned __int64 PageTablePfnBuddyRaw; // rax
  __int64 v3; // rbx
  int v4; // ebx
  int v5; // r13d
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // r10
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rbp
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rsi
  unsigned __int64 v22; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r9
  __int64 v25; // rcx
  int v27; // [rsp+60h] [rbp+8h] BYREF
  int v28; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(PageTablePfnBuddyRaw) = *(_DWORD *)(a1 + 72) & 0xF;
  if ( (_BYTE)PageTablePfnBuddyRaw == 1 )
  {
    PageTablePfnBuddyRaw = (*(_QWORD *)(a1 + 48) >> 12) & 0xFFFFFFFFFFLL;
    if ( PageTablePfnBuddyRaw > qword_140E2DD60 )
    {
      v4 = 0;
    }
    else
    {
      v3 = 6 * PageTablePfnBuddyRaw;
      LOBYTE(PageTablePfnBuddyRaw) = 40;
      v4 = (*(_QWORD *)(8 * v3 - 0x21FFFFFFFFD8LL) >> 54) & 1;
    }
    v5 = *(_DWORD *)(a1 + 96);
    if ( v5 != 3 )
    {
      v6 = 0xF0F0000000000FFFuLL;
      v7 = *(_QWORD *)(a1 + 48) & 0xF0F0000000000FFFuLL;
      v8 = 0LL;
      v9 = 0x10000000000LL;
      v10 = *(_QWORD *)(a1 + 24) + 8LL;
      v11 = 0xFFFFF6FB7DBED7F8uLL;
      while ( 1 )
      {
        v12 = 0xFFFFF68000000000uLL;
        LOBYTE(PageTablePfnBuddyRaw) = 0;
        if ( (v10 & 0xFFF) == 0 || v10 > *(_QWORD *)(a1 + 32) )
        {
          break;
        }
        v13 = *(_QWORD *)v10;
        if ( v10 >= 0xFFFFF6FB7DBED000uLL && v10 <= v11 )
        {
          v14 = *(_QWORD *)v10;
          if ( (v13 & 1) != 0 && ((v13 & 0x42) == 0 || (v13 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process->AddressPolicy != 1 )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v25 = *(_QWORD *)(KernelWaitTime + 8 * ((v10 >> 3) & 0x1FF));
                if ( (v25 & 0x20) != 0 )
                {
                  v14 = v13 | 0x20;
                }
                v13 = v14 | 0x42;
                if ( (v25 & 0x42) == 0 )
                {
                  v13 = v14;
                }
              }
              v6 = 0xF0F0000000000FFFuLL;
            }
          }
        }
        LOBYTE(PageTablePfnBuddyRaw) = v6 & v13;
        if ( (v6 & v13) != v7 )
        {
          goto LABEL_21;
        }
        v15 = (v13 >> 12) & 0xFFFFFFFFFFLL;
        if ( v15 <= qword_140E2DD60
          && (v16 = 48 * v15,
              PageTablePfnBuddyRaw = *(_QWORD *)(v16 - 0x21FFFFFFFFD8LL) >> 54,
              (*(_QWORD *)(v16 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0) )
        {
          if ( !v4 )
          {
            goto LABEL_21;
          }
          v17 = v16 - 0x220000000000LL;
          PageTablePfnBuddyRaw = qword_140E37638;
          if ( qword_140E37638 )
          {
            if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) == 1 )
            {
              v18 = 0xAAAAAAAAAAAAAAABuLL * (v16 >> 4);
              if ( qword_140E37638 )
              {
                do
                {
                  v19 = *(_QWORD *)(PageTablePfnBuddyRaw + 24);
                  if ( v18 < v19 )
                  {
                    PageTablePfnBuddyRaw = *(_QWORD *)PageTablePfnBuddyRaw;
                  }
                  else
                  {
                    if ( v18 - v19 < *(_QWORD *)(PageTablePfnBuddyRaw + 32) )
                    {
                      goto LABEL_21;
                    }
                    PageTablePfnBuddyRaw = *(_QWORD *)(PageTablePfnBuddyRaw + 8);
                  }
                }
                while ( PageTablePfnBuddyRaw );
              }
            }
          }
          v21 = (_QWORD *)(v17 + 40);
          if ( *(__int64 *)(v17 + 40) >= 0 )
          {
            if ( (*v21 & v9) != 0 )
            {
              v27 = 0;
              v28 = 0;
              LODWORD(PageTablePfnBuddyRaw) = MiGetPfnPageSizeIndexUnsynchronized(v17, &v27, &v28);
              if ( (_DWORD)PageTablePfnBuddyRaw == 3 || v27 != 6 )
              {
                goto LABEL_21;
              }
              v6 = 0xF0F0000000000FFFuLL;
              v11 = 0xFFFFF6FB7DBED7F8uLL;
              v9 = 0x10000000000LL;
            }
            else
            {
              v22 = (__int64)(*(_QWORD *)(v17 + 8) << 25) >> 16;
              if ( v22 >= 0xFFFFF68000000000uLL
                && v22 <= 0xFFFFF6FFFFFFFFFFuLL
                && (*v21 & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
                && ((*(_DWORD *)(v17 + 32) & 0x200000) == 0
                 || (*(_QWORD *)(v17 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0
                 || !(unsigned __int16)*(_DWORD *)(v17 + 32))
                && (*(_DWORD *)(v17 + 32) & 0x80000) == 0 )
              {
                PageTablePfnBuddyRaw = (unsigned __int64)MiGetPageTablePfnBuddyRaw(v17);
                if ( PageTablePfnBuddyRaw != v9 )
                {
                  break;
                }
              }
            }
          }
          if ( !v5 )
          {
            if ( ((*v21 >> 60) & 7) != 1
              && (*(_QWORD *)(v17 + 40) & v9) == 0
              && *(__int64 *)(v17 + 8) >= 0
              && (PageTablePfnBuddyRaw = *(_QWORD *)(v17 + 8)) != 0
              || *(__int64 *)(v17 + 40) < 0
              && (LODWORD(PageTablePfnBuddyRaw) = *(_DWORD *)(a1 + 72), (PageTablePfnBuddyRaw & 0x10) != 0) )
            {
LABEL_21:
              v12 = 0xFFFFF68000000000uLL;
              break;
            }
          }
        }
        else if ( v4 )
        {
          goto LABEL_21;
        }
        v10 += 8LL;
        ++v8;
      }
      if ( v8 )
      {
        v20 = (__int64)((*(_QWORD *)(a1 + 24) << 25) - (v12 << 25)) >> 16;
        *(_QWORD *)(a1 + 152) = v20;
        *(_QWORD *)(a1 + 168) = -1LL;
        PageTablePfnBuddyRaw = (v8 << 12) + v20 + 4095;
        *(_DWORD *)(a1 + 72) |= 0x20u;
        *(_QWORD *)(a1 + 160) = PageTablePfnBuddyRaw;
      }
    }
  }
  return PageTablePfnBuddyRaw;
}
