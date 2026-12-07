/*
 * XREFs of MiResolvePrivateZeroFault
 * Callers:
 *     MiResolveDemandZeroFault
 *     MiZeroFault
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IS_PTE_NOT_DEMAND_ZERO
 *     memset_0
 *     MiAdvanceFaultList
 *     MiCompletePrivateZeroFault
 *     MiComputeZeroClusterMaximum
 *     MiGetClusterPage
 *     MiGetPageChain
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiPteHasShadow
 */

__int64 __fastcall MiResolvePrivateZeroFault(__int64 a1)
{
  __int64 v1; // r10
  int v3; // r8d
  unsigned __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // rdx
  _KPROCESS *Process; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r11
  struct _KTHREAD *v11; // rcx
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r14
  int v14; // ebx
  unsigned __int64 v15; // r13
  int v16; // ecx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v18; // r12
  int v19; // eax
  unsigned int v20; // edx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // r15d
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  bool v27; // zf
  int ClusterPage; // eax
  unsigned __int64 v30; // r15
  __int64 v31; // r13
  unsigned __int64 v32; // r15
  unsigned int v33; // ecx
  int v34; // r8d
  __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // rsi
  struct _KTHREAD *v38; // rcx
  struct _KPRCB *CurrentPrcb; // r9
  unsigned int IdealGlobalNode; // eax
  __int64 v41; // rdx
  unsigned __int8 i; // dl
  _KPROCESS *v43; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  int v48; // r9d
  _KPROCESS *v49; // rax
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  char v52; // cl
  unsigned int v53; // ecx
  __int64 v54; // r11
  __int128 v55; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v56; // [rsp+50h] [rbp-B0h]
  __int64 v57; // [rsp+58h] [rbp-A8h]
  __int64 v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  _QWORD v60[3]; // [rsp+70h] [rbp-90h] BYREF
  int v61; // [rsp+88h] [rbp-78h]
  _DWORD v62[3]; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 p_PageColor; // [rsp+98h] [rbp-68h]
  unsigned int v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  __int64 v66; // [rsp+B0h] [rbp-50h]
  __int64 *v67; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v68; // [rsp+C0h] [rbp-40h]
  __int128 v69; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v70; // [rsp+D8h] [rbp-28h]
  _QWORD v71[2]; // [rsp+E0h] [rbp-20h] BYREF
  char v72[8]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v73; // [rsp+F8h] [rbp-8h]
  __int64 v74; // [rsp+100h] [rbp+0h]
  __int64 v75; // [rsp+108h] [rbp+8h]
  __int64 v76; // [rsp+110h] [rbp+10h]
  int v77; // [rsp+1C0h] [rbp+C0h]
  __int64 v78; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v79; // [rsp+1D0h] [rbp+D0h]
  __int64 v80; // [rsp+1D8h] [rbp+D8h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)a1;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 56);
  v58 = v1;
  if ( (v3 & 2) != 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0xFFFFFFF8) != 0x10 )
      {
        goto LABEL_4;
      }
LABEL_55:
      MiAdvanceFaultList((_QWORD *)v5);
      return 0LL;
    }
    if ( (v3 & 4) == 0 )
    {
      goto LABEL_55;
    }
    v53 = *(_DWORD *)(a1 + 32);
    if ( (v53 >> 3 != 3 || (v53 & 7) == 0) && v53 >> 3 != 1 )
    {
      goto LABEL_55;
    }
  }
LABEL_4:
  if ( (v3 & 0x20) != 0 && (*(_DWORD *)(v5 + 56) & 8) != 0 )
  {
    return 3221225495LL;
  }
  v6 = *(_QWORD *)(v1 + 56);
  v80 = v6;
  Process = KeGetCurrentThread()->ApcState.Process;
  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 )
  {
    v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 544) + 1198LL);
  }
  else
  {
    v9 = *(unsigned __int16 *)(v6 + 174);
  }
  v10 = *((_QWORD *)qword_140E30208 + v9);
  v59 = v10;
  if ( (v3 & 0x100) == 0
    || (v11 = (struct _KTHREAD *)Process[1].ActiveGroupPadding[0]) == 0LL
    || v11 == KeGetCurrentThread() )
  {
    v12 = -1LL;
    v79 = -1LL;
    v13 = 1LL;
    v14 = *(_DWORD *)(a1 + 48);
    v15 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v16 = 9;
    LODWORD(v78) = 0;
    v56 = 0LL;
    v55 = 0LL;
    v77 = 9;
    if ( (*(_DWORD *)(v6 + 184) & 0xF) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread[1].SavedApcStateFill[15] != 0xFF && (BYTE2(CurrentThread[1].Queue) & 1) == 0
        || BYTE6(CurrentThread->ApcState.Process[3].PerProcessorCycleTimes) != 0xFF )
      {
        v77 = 8;
        goto LABEL_14;
      }
      v16 = 9;
    }
    if ( (*(_DWORD *)a1 & 0x40000) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 8) != 0 )
      {
        v16 = 2;
      }
      v77 = v16;
    }
LABEL_14:
    if ( !*(_QWORD *)(a1 + 64) && v15 <= 0xFFFFF6BFFFFFFF78uLL && v15 >= 0xFFFFF68000000000uLL )
    {
      MiLockVadTree(1);
      *(_QWORD *)(a1 + 64) = MiLocateAddress(v4);
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
      v12 = v79;
      v6 = v80;
    }
    v18 = *(_QWORD *)(a1 + 64);
    v19 = *(_DWORD *)a1;
    v57 = v18;
    if ( !v18 )
    {
      if ( (v19 & 0x101) != 1
        || (*(_DWORD *)(v6 + 184) & 0xF) == 0
        || (v12 = MiComputeZeroClusterMaximum(v5, v6, 0LL), v12 <= 1) )
      {
LABEL_62:
        if ( !v56 )
        {
LABEL_63:
          v78 = 0LL;
          memset_0(v62, 0, 0x54uLL);
          v31 = v58;
          v32 = v13;
          while ( 1 )
          {
            v33 = *(_DWORD *)(a1 + 32);
            v34 = 1;
            if ( v33 )
            {
              if ( v33 != 31 )
              {
                if ( v33 >> 3 == 3 )
                {
                  if ( (v33 & 7) != 0 )
                  {
                    v34 = 2;
                  }
                }
                else
                {
                  v34 = v33 >> 3 != 1;
                }
              }
            }
            else
            {
              v34 = 3;
            }
            v35 = *(_QWORD *)(a1 + 16);
            v36 = *(_BYTE *)(v31 + 69) & 1;
            v37 = *(_QWORD *)(v31 + 96);
            v60[0] = v59;
            v60[1] = v80;
            v62[0] = v62[0] & 0xFFFFFFCF | (16 * v36);
            v60[2] = v35;
            v61 = v14;
            if ( v14 )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              IdealGlobalNode = v14 - 1;
            }
            else
            {
              v38 = KeGetCurrentThread();
              if ( v80 && (*(_DWORD *)(v80 + 184) & 0xF) == 0 && v38->ApcStateIndex == 1 )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                IdealGlobalNode = v38->ApcState.Process->IdealGlobalNode;
              }
              else
              {
                CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v38->IdealProcessor);
                IdealGlobalNode = CurrentPrcb->NodeColor;
              }
            }
            v41 = qword_140E38E90 + 57216LL * IdealGlobalNode;
            if ( (*(_DWORD *)(v41 + 15184) & 1) != 0 )
            {
              v54 = v41 + 15237;
              for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
              {
                if ( *(_BYTE *)(i + v54) == 1 )
                {
                  goto LABEL_75;
                }
              }
              for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
              {
                if ( *(_BYTE *)(i + v54) == 2 )
                {
                  goto LABEL_75;
                }
              }
            }
            i = 0;
LABEL_75:
            v64 = (i & 1 | (2 * (IdealGlobalNode & 0x3F | 0x380))) << 8;
            if ( !v80 || (*(_DWORD *)(v80 + 184) & 0xF) != 0 )
            {
              p_PageColor = (__int64)&CurrentPrcb->PageColor;
            }
            else
            {
              p_PageColor = v80;
            }
            v66 = v37;
            v64 = (v34 << 18) | v64 & 0xFFF3FFFF;
            v67 = &v78;
            v62[1] = 57;
            v65 = -1LL;
            v62[0] = v77 | v62[0] & 0xFFFFFFF0;
            v70 = 0LL;
            v78 = 0LL;
            v68 = v32;
            v69 = 0LL;
            MiGetPageChain((__int64)v60);
            v13 = v70;
            if ( v70 )
            {
              break;
            }
            if ( v77 == 9 )
            {
              return 3221225495LL;
            }
            if ( v78 )
            {
              *(_QWORD *)(v31 + 128) = v78;
              *(_QWORD *)(v31 + 144) = v32;
              return 3221225495LL;
            }
            if ( v77 == 8 )
            {
              *(_DWORD *)(v31 + 80) |= 0x10u;
            }
            v77 = 9;
          }
          if ( (_QWORD)v55 )
          {
            **((_QWORD **)&v55 + 1) = v69;
            v56 += v13;
            *((_QWORD *)&v55 + 1) = *((_QWORD *)&v69 + 1);
          }
          else
          {
            v55 = v69;
            v56 = v70;
          }
          return MiCompletePrivateZeroFault(a1, (unsigned __int64 *)&v55, v13);
        }
        return MiCompletePrivateZeroFault(a1, (unsigned __int64 *)&v55, v13);
      }
      v24 = 1;
LABEL_37:
      if ( !v56 )
      {
        v13 = 1LL;
        if ( v12 > 1 )
        {
          v25 = v15 + 8;
          do
          {
            v26 = *(_QWORD *)v25;
            if ( v25 >= 0xFFFFF6FB7DBED000uLL
              && v25 <= 0xFFFFF6FB7DBED7F8uLL
              && (v26 & 1) != 0
              && ((v26 & 0x42) == 0 || (v26 & 0x20) == 0) )
            {
              v43 = MiPteHasShadow();
              if ( v43 )
              {
                KernelWaitTime = v43[2].KernelWaitTime;
                if ( KernelWaitTime )
                {
                  v45 = *(_QWORD *)(KernelWaitTime + 8 * ((v25 >> 3) & 0x1FF));
                  if ( (v45 & 0x20) != 0 )
                  {
                    v26 |= 0x20uLL;
                  }
                  v46 = v26;
                  v26 |= 0x42uLL;
                  if ( (v45 & 0x42) == 0 )
                  {
                    v26 = v46;
                  }
                }
              }
            }
            if ( *(_DWORD *)(a1 + 36) )
            {
              if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v26) )
              {
                break;
              }
              v27 = v48 == ((v47 >> 5) & 0x1F);
            }
            else
            {
              v27 = v26 == 0;
            }
            if ( !v27 )
            {
              break;
            }
            ++v13;
            v25 += 8LL;
          }
          while ( v13 < v12 );
        }
        if ( v24 == 2 )
        {
          if ( v13 == v12 )
          {
            *(_DWORD *)a1 |= 0x200u;
          }
          else
          {
            v13 = 1LL;
          }
        }
        goto LABEL_63;
      }
      return MiCompletePrivateZeroFault(a1, (unsigned __int64 *)&v55, v13);
    }
    if ( (v19 & 3) != 0 || (v19 & 0x40) != 0 )
    {
      v12 = MiComputeZeroClusterMaximum(v5, v6, v18);
      LODWORD(v78) = 1;
    }
    v20 = *(_DWORD *)(v18 + 48);
    v14 = (v20 >> 12) & 0x7F;
    v79 = v12;
    if ( (v20 & 0x200000) == 0 || MiVadPageSizes[(v20 >> 19) & 3] != 16 || v77 != 9 )
    {
      if ( ((v4 >> 9) & 0x78) == 0
        && (*(_DWORD *)a1 & 0x43) == 0
        && (v20 & 0x200000) != 0
        && (v20 & 0x600000) != 0x600000
        && v4 >= ((((unsigned __int64)*(unsigned __int8 *)(v57 + 32) << 32) | *(unsigned int *)(v57 + 24)) + 16) << 12
        && ((v4 >> 9) & 0xFF8) != 0
        && (v4 < 0xFFFFF68000000000uLL || v4 > 0xFFFFF6FFFFFFFFFFuLL)
        && (*(_DWORD *)a1 & 0x40000) == 0 )
      {
        v21 = 0LL;
        v22 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL;
        do
        {
          v23 = *(_QWORD *)v22;
          if ( v22 >= 0xFFFFF6FB7DBED000uLL && v22 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            if ( (v23 & 1) == 0 )
            {
              break;
            }
            if ( (v23 & 0x42) == 0 || (v23 & 0x20) == 0 )
            {
              v49 = MiPteHasShadow();
              if ( v49 )
              {
                v50 = v49[2].KernelWaitTime;
                if ( v50 )
                {
                  v51 = *(_QWORD *)(v50 + 8 * ((v22 >> 3) & 0x1FF));
                  if ( (v51 & 0x20) != 0 )
                  {
                    LOBYTE(v23) = v23 | 0x20;
                  }
                  v52 = v23;
                  LOBYTE(v23) = v23 | 0x42;
                  if ( (v51 & 0x42) == 0 )
                  {
                    LOBYTE(v23) = v52;
                  }
                }
              }
            }
          }
          if ( (v23 & 1) == 0 )
          {
            break;
          }
          if ( (v23 & 0x20) == 0 )
          {
            break;
          }
          ++v21;
          v22 -= 8LL;
        }
        while ( v21 < 0x10 );
        if ( v21 == 16 )
        {
          memset_0(v72, 0, 0x78uLL);
          v73 = v71;
          v71[0] = v4 & 0xFFFFFFFFFFFFF000uLL;
          v75 = 0LL;
          v76 = 0LL;
          v71[1] = 0x10000LL;
          v74 = 1LL;
          if ( MiComputeZeroClusterMaximum((__int64)v72, v80, v57) < 0x10 )
          {
            goto LABEL_62;
          }
          v12 = 16LL;
          v24 = 2;
          goto LABEL_37;
        }
      }
      goto LABEL_61;
    }
    ClusterPage = MiGetClusterPage(
                    v57,
                    v4,
                    *(_BYTE *)(v58 + 69) & 1,
                    16LL,
                    *(_DWORD *)(a1 + 32),
                    *(_DWORD *)(a1 + 36),
                    *(ULONG64 **)(v58 + 96),
                    (__int64 *)&v55);
    if ( v56 )
    {
      if ( v56 == 1 )
      {
        v12 = v79;
        if ( ClusterPage )
        {
          *(_DWORD *)a1 |= 0x10u;
        }
LABEL_61:
        v24 = v78;
        if ( !(_DWORD)v78 )
        {
          goto LABEL_62;
        }
        goto LABEL_37;
      }
      v30 = v4 & 0xFFFFFFFFFFFF0000uLL;
      *(_QWORD *)(a1 + 16) = v30;
      v13 = 16LL;
      v15 = ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v12 = v79;
    goto LABEL_61;
  }
  *(_DWORD *)(v1 + 80) |= 2u;
  return 3221226548LL;
}
