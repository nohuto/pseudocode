/*
 * XREFs of MiProbeAndLockPacket
 * Callers:
 *     MiProbeAndLockPages
 *     MmLockPhysicalPagesByVa
 *     MmProbeAndLockPages
 * Callees:
 *     MiFaultInProbeAddress
 *     MiLockPageLeafPageTable
 *     MiLockProbePacketWorkingSet
 *     MiProbeLeafPteAccess
 *     MiProbeLockFrame
 *     MiProbePacketContended
 *     MiSetProbePagesAhead
 *     MiUnlockProbePacketWorkingSet
 */

__int64 __fastcall MiProbeAndLockPacket(__int64 a1)
{
  int v1; // ebp
  unsigned int v2; // esi
  int v4; // ecx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // rax
  _QWORD *v14; // rcx
  int v15; // ecx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // r9
  int v24; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(a1 + 72);
    if ( (v4 & 0x40) == 0 )
    {
      **(_QWORD **)(a1 + 56) = -1LL;
    }
    v5 = 1LL;
    if ( (v4 & 0x20) == 0 )
    {
      break;
    }
    v6 = *(_QWORD *)(a1 + 8);
    if ( v6 < *(_QWORD *)(a1 + 152) || v6 > *(_QWORD *)(a1 + 160) )
    {
      break;
    }
    if ( (v1 & 0x3F) != 0 || !v1 || !(unsigned int)MiProbePacketContended(a1) )
    {
      v7 = *(_QWORD *)(a1 + 168);
      if ( v7 == -1 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        v9 = *(_QWORD *)v8;
        if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v10 = *(_QWORD *)v8;
          if ( (v9 & 1) != 0 && ((v9 & 0x42) == 0 || (v9 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process->AddressPolicy != 1 )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v18 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
                if ( (v18 & 0x20) != 0 )
                {
                  v10 = v9 | 0x20;
                }
                v9 = v10 | 0x42;
                if ( (v18 & 0x42) == 0 )
                {
                  v9 = v10;
                }
              }
            }
          }
        }
        v11 = (v9 >> 12) & 0xFFFFFFFFFFLL;
      }
      else
      {
        v11 = v7 + ((*(_QWORD *)(a1 + 8) - *(_QWORD *)(a1 + 152)) >> 12);
      }
      *(_QWORD *)(a1 + 136) = v11;
      if ( v11 > qword_140E2DD60 || ((*(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
      {
        v19 = *(_QWORD *)(a1 + 160) + 1LL;
        if ( *(_QWORD *)(a1 + 16) <= v19 )
        {
          v19 = *(_QWORD *)(a1 + 16);
        }
        v20 = (v19 - (*(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFF000uLL)) >> 12;
        if ( v20 > 1 )
        {
          v21 = 512 - (v11 & 0x1FF);
          if ( v20 <= v21 )
          {
            v21 = v20;
          }
          if ( v7 == -1 )
          {
            v22 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
            if ( v21 > 1 )
            {
              do
              {
                v23 = (*v22 >> 12) & 0xFFFFFFFFFFLL;
                if ( v23 != v11 + 1 )
                {
                  break;
                }
                ++v22;
                ++v5;
                v11 = v23;
              }
              while ( v5 < v21 );
            }
          }
          else
          {
            v5 = v21;
          }
        }
      }
LABEL_16:
      result = MiProbeLockFrame(a1, v5);
      v2 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_QWORD *)(a1 + 8) += v5 << 12;
      *(_QWORD *)(a1 + 24) += 8 * v5;
      if ( (*(_DWORD *)(a1 + 72) & 0x40) == 0 )
      {
        v13 = *(_QWORD *)(a1 + 136);
        if ( v5 )
        {
          v14 = *(_QWORD **)(a1 + 56);
          do
          {
            *v14++ = v13++;
            --v5;
          }
          while ( v5 );
          *(_QWORD *)(a1 + 56) = v14;
        }
      }
      goto LABEL_22;
    }
LABEL_45:
    MiUnlockProbePacketWorkingSet(a1);
    MiLockProbePacketWorkingSet(a1);
LABEL_22:
    ++v1;
    if ( *(_QWORD *)(a1 + 24) > *(_QWORD *)(a1 + 32) )
    {
      return v2;
    }
  }
  if ( (v1 & 0xF) == 0 && v1 && (unsigned int)MiProbePacketContended(a1) )
  {
    goto LABEL_45;
  }
  v24 = 0;
  while ( 1 )
  {
    v15 = MiLockPageLeafPageTable(a1);
    if ( *(_QWORD *)(a1 + 48) == CLFS_LSN_NULL_EXT )
    {
      break;
    }
    result = MiProbeLeafPteAccess(a1, &v24);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !v24 )
    {
      *(_QWORD *)(a1 + 136) = (*(_QWORD *)(a1 + 48) >> 12) & 0xFFFFFFFFFFLL;
      MiSetProbePagesAhead(a1);
      goto LABEL_16;
    }
    if ( v24 != 1 )
    {
      result = MiFaultInProbeAddress(a1);
      if ( (int)result < 0 )
      {
        ++dword_140E30284;
        return result;
      }
    }
  }
  if ( v15 >= 0 )
  {
    goto LABEL_16;
  }
  return (unsigned int)v15;
}
