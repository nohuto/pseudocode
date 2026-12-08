/*
 * XREFs of MiProbeLeafPteAccess
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiCanPageMove
 *     MiClearPfnImageVerified
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiIsDriverPage
 *     MiLegitimatePageForDriversToMap
 *     MiLocateCloneAddress
 *     MiLockProbePacketWorkingSet
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiProcessCommitIntact
 *     MiSplitDriverPage
 *     MiSplitReducedCommitClonePage
 *     MiUnlockProbePacketWorkingSet
 *     MmAccessFault
 */

__int64 __fastcall MiProbeLeafPteAccess(__int64 a1, _DWORD *a2)
{
  int v2; // r14d
  __int64 v3; // rbx
  int v4; // ebp
  unsigned __int64 v5; // r13
  _DWORD *v6; // r8
  int v7; // r15d
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rcx
  ULONG_PTR v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __int64 result; // rax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // r10
  __int64 v19; // r9
  int v20; // r12d
  int v21; // ebx
  __int64 v22; // rcx
  unsigned __int64 v23; // r8
  __int64 v24; // rax
  _QWORD *CloneAddress; // rax
  __int64 v26; // rcx
  int v27; // r11d
  int v28; // ebx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // rbp
  int v33; // ebx
  __int128 v34; // [rsp+70h] [rbp+8h] BYREF

  *((_QWORD *)&v34 + 1) = a2;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD *)(a1 + 72) & 0xF;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a2;
  v7 = *(_DWORD *)(a1 + 96);
  *a2 = 0;
  if ( (v3 & 4) == 0 && v4 == 1 )
  {
    ++dword_140E30390;
    return 3221225477LL;
  }
  v9 = ((unsigned __int64)v3 >> 12) & 0xFFFFFFFFFFLL;
  if ( v9 <= qword_140E2DE60 && (v10 = 48 * v9, ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0) )
  {
    v11 = (_QWORD *)qword_140E37738;
    v12 = v10 - 0x220000000000LL;
    if ( qword_140E37738 )
    {
      if ( ((*(_QWORD *)(v12 + 40) >> 60) & 7) == 1 )
      {
        v13 = v10 / 0x30;
        if ( qword_140E37738 )
        {
          do
          {
            v14 = v11[3];
            if ( v13 < v14 )
            {
              v11 = (_QWORD *)*v11;
            }
            else
            {
              if ( v13 - v14 < v11[4] )
              {
                ++dword_140E303BC;
                return 3221225477LL;
              }
              v11 = (_QWORD *)v11[1];
            }
          }
          while ( v11 );
        }
      }
    }
    if ( (int)MiLegitimatePageForDriversToMap(v12) < 0 )
    {
      ++dword_140E303B8;
      return 3221225477LL;
    }
    v6 = (_DWORD *)*((_QWORD *)&v34 + 1);
  }
  else
  {
    v12 = 0LL;
  }
  v16 = 0;
  if ( v5 < 0xFFFF800000000000uLL )
  {
    v17 = 0;
  }
  else
  {
    v17 = byte_140E38C28[((v5 >> 39) & 0x1FF) - 256];
  }
  if ( v4 == 6 && v17 == 11 )
  {
    v16 = 1;
  }
  v18 = 0x1000000000000000LL;
  v19 = 0x10000000000LL;
  if ( v7 == 3 )
  {
    if ( v5 > 0x7FFFFFFEFFFFLL )
    {
      return 3221225477LL;
    }
    if ( v3 < 0 && (v3 & 0x800) != 0 )
    {
      return 3221225496LL;
    }
    if ( v12 && (*(_QWORD *)(v12 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v12 + 8) > 0 )
    {
      if ( (*(_QWORD *)((*(_QWORD *)(v12 + 8) | 0x8000000000000000uLL) + 0x10) & 0x1000000000000000LL) != 0 )
      {
        return 3221225477LL;
      }
      v20 = 0;
      goto LABEL_19;
    }
  }
  v20 = 0;
  if ( v7 )
  {
LABEL_19:
    if ( (v3 & 0x800) == 0 )
    {
      if ( v7 != 3 && (v4 != 6 || !v16) )
      {
        result = 0LL;
        *v6 = 2;
        return result;
      }
      if ( !v12 || *(__int64 *)(v12 + 40) < 0 )
      {
        v23 = 0x8000000000000000uLL;
        goto LABEL_47;
      }
      if ( (MiFlags & 0x4000) != 0 && ((*(_QWORD *)(v12 + 40) >> 60) & 7) == 3 )
      {
        MiClearPfnImageVerified(v12, 73);
        return 0LL;
      }
      return 0LL;
    }
    if ( (v3 & 0x42) == 0 && v4 == 1 && !MiOkToSetPteDirtyForNotValidFault(v3, v5) )
    {
      MiUnlockProbePacketWorkingSet(a1);
      v21 = MmAccessFault(2uLL, v5, 0, 0LL);
      MiLockProbePacketWorkingSet(a1);
      if ( v21 < 0 )
      {
        ++dword_140E30388;
        return (unsigned int)v21;
      }
      goto LABEL_87;
    }
    goto LABEL_21;
  }
  if ( v16 )
  {
    if ( !v12 )
    {
      return 0LL;
    }
    if ( *(__int64 *)(v12 + 40) < 0 && (MiCanPageMove(v12) || _bittest64((const signed __int64 *)(v12 + 40), 0x35u)) )
    {
      v24 = *(_QWORD *)(v12 + 16);
      if ( (v24 & 0x400) == 0 )
      {
        goto LABEL_109;
      }
      if ( qword_140E2DE00 && (v24 & 0x10) == 0 )
      {
        v24 &= ~qword_140E2DE00;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v24 >> 16) + 56LL) & 0x20) != 0 )
      {
LABEL_109:
        v32 = MiIsDriverPage(*(_QWORD *)(a1 + 24), 0);
        if ( v32 )
        {
          MiUnlockProbePacketWorkingSet(a1);
          v33 = MiSplitDriverPage((__int64)v32, *(volatile signed __int64 **)(a1 + 24));
          MiLockProbePacketWorkingSet(a1);
          if ( v33 >= 0 )
          {
            goto LABEL_87;
          }
          ++dword_140E303B4;
          return (unsigned int)v33;
        }
        v19 = 0x10000000000LL;
        v18 = 0x1000000000000000LL;
      }
    }
    goto LABEL_22;
  }
LABEL_21:
  if ( !v12 )
  {
    return 0LL;
  }
LABEL_22:
  if ( (*(_DWORD *)(v12 + 32) & 0x200000) != 0
    && (*(_DWORD *)(v12 + 32) & 0x80000) == 0
    && (*(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    return 0LL;
  }
  if ( ((*(_QWORD *)(v12 + 40) >> 60) & 7) != 1 && (*(_QWORD *)(v12 + 40) & v19) == 0 && *(__int64 *)(v12 + 8) > 0 )
  {
    v23 = 0x8000000000000000uLL;
    if ( (*(_QWORD *)((*(_QWORD *)(v12 + 8) | 0x8000000000000000uLL) + 0x10) & v18) != 0 )
    {
      return 0LL;
    }
    goto LABEL_47;
  }
  if ( v7 || *(__int64 *)(v12 + 40) >= 0 )
  {
    return 0LL;
  }
  v22 = *(_QWORD *)(a1 + 88);
  v23 = 0x8000000000000000uLL;
  if ( v22 )
  {
    if ( (*(_DWORD *)(a1 + 72) & 0x10) != 0 )
    {
      CloneAddress = MiLocateCloneAddress(v22, *(_QWORD *)(v12 + 8) | 0x8000000000000000uLL);
      if ( CloneAddress )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v26 + 1040) + 1064LL) > CloneAddress[12] )
        {
          goto LABEL_74;
        }
        v20 = v27;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 72) & 0x40) == 0 )
  {
    if ( v20 )
    {
      goto LABEL_47;
    }
    return 0LL;
  }
  if ( !v20 )
  {
    if ( (v3 & 0x200) == 0 )
    {
      return 0LL;
    }
    *(_QWORD *)&v34 = 0LL;
    goto LABEL_86;
  }
LABEL_47:
  *(_QWORD *)&v34 = 0LL;
  if ( v7 == 3 )
  {
    if ( v3 < 0 )
    {
      return 3221225541LL;
    }
    v29 = *(_QWORD *)(a1 + 88);
    if ( v29 )
    {
      if ( (*(_DWORD *)(a1 + 72) & 0x10) != 0 )
      {
        v30 = MiLocateCloneAddress(v29, v23 | *(_QWORD *)(v12 + 8));
        if ( v30 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v31 + 1040) + 1064LL) > v30[12] )
          {
LABEL_74:
            result = MiSplitReducedCommitClonePage((_QWORD *)a1);
            if ( (int)result < 0 )
            {
              ++dword_140E303B0;
              return result;
            }
LABEL_87:
            **((_DWORD **)&v34 + 1) = 1;
            return 0LL;
          }
          goto LABEL_86;
        }
      }
    }
    if ( (v3 & 0x200) == 0 && ((*(_QWORD *)(v12 + 40) & v19) != 0 || *(__int64 *)(v12 + 8) < 0 || !*(_QWORD *)(v12 + 8)) )
    {
      if ( (unsigned int)MiProcessCommitIntact(v5) )
      {
        ++*(_QWORD *)(a1 + 112);
        v2 = 1;
        goto LABEL_86;
      }
      return 3221225477LL;
    }
  }
LABEL_86:
  v28 = MiCopyOnWrite(v5, *(volatile signed __int64 **)(a1 + 24), 0xFFFFFFFFFFFFFFFFuLL, 2, &v34);
  if ( v28 >= 0 )
  {
    goto LABEL_87;
  }
  if ( v2 )
  {
    --*(_QWORD *)(a1 + 112);
  }
  if ( *(_BYTE *)(a1 + 76) != 2
    && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 1444LL) & 0xC) == 0 )
  {
    MiUnlockProbePacketWorkingSet(a1);
    MiCopyOnWriteCheckConditions(*(_QWORD *)(a1 + 104), v28, v34);
    MiLockProbePacketWorkingSet(a1);
    goto LABEL_87;
  }
  ++dword_140E303B4;
  return 3221225495LL;
}
