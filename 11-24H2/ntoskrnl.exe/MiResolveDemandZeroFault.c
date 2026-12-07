/*
 * XREFs of MiResolveDemandZeroFault
 * Callers:
 *     MiDispatchFault
 *     MiResolveProtoPteFault
 *     MiSystemFault
 *     MiUserFault
 * Callees:
 *     __security_check_cookie
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiCompleteProtoPteFault
 *     MiComputeFaultNode
 *     MiCreateSharedZeroPages
 *     MiExpandSharedZeroCluster
 *     MiIsPrototypePteVadLookup
 *     MiIsStoreProcess
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiObtainProtoReference
 *     MiResolvePrivateZeroFault
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 */

__int64 __fastcall MiResolveDemandZeroFault(unsigned __int64 *a1, unsigned __int64 a2, ULONG_PTR a3, __int64 a4)
{
  ULONG_PTR v5; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  int v9; // ecx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  _KPROCESS *Process; // r13
  unsigned __int64 v13; // r15
  int v14; // eax
  struct _LIST_ENTRY *v15; // r14
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 result; // rax
  char v23; // cl
  __int64 v24; // rax
  int v25; // eax
  int SharedZeroPages; // r14d
  unsigned int v27; // edx
  unsigned __int64 *v28; // r8
  unsigned __int64 v29; // rsi
  char v30; // r15
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned __int64 v34; // r13
  __int64 v35; // r15
  __int64 *v36; // r13
  unsigned __int64 *v37; // r12
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // ecx
  unsigned __int64 v41; // rax
  BOOL IsPrototypePteVadLookup; // eax
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r13
  unsigned __int64 Flink_low; // rax
  char v47; // [rsp+30h] [rbp-D0h]
  char v48; // [rsp+30h] [rbp-D0h]
  int v49; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 *v50; // [rsp+38h] [rbp-C8h]
  __int64 v51; // [rsp+40h] [rbp-C0h]
  struct _LIST_ENTRY *Address; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v53; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v54[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v55; // [rsp+70h] [rbp-90h]
  unsigned __int64 v56; // [rsp+78h] [rbp-88h]
  int v57; // [rsp+80h] [rbp-80h]
  int v58; // [rsp+84h] [rbp-7Ch]
  __int64 v59; // [rsp+88h] [rbp-78h]
  int v60; // [rsp+90h] [rbp-70h]
  _DWORD v61[5]; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v62; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v65; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v66; // [rsp+C8h] [rbp-38h]
  _QWORD v67[16]; // [rsp+D0h] [rbp-30h] BYREF

  v64 = a4;
  v65 = a3;
  HIDWORD(v54[0]) = 0;
  v5 = a3;
  MI_READ_PTE_LOCK_FREE(a2);
  v7 = a1[7];
  v8 = 0LL;
  v54[0] = 0LL;
  v59 = 0LL;
  memset(v61, 0, 12);
  v62 = 0LL;
  v9 = 0;
  if ( (*(_DWORD *)(v7 + 184) & 0xF) == 0 )
  {
    v9 = 256;
    LODWORD(v54[0]) = 256;
  }
  v10 = a1[2];
  v11 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v10 & 1) != 0 )
  {
    switch ( *(_BYTE *)v11 )
    {
      case 2:
        v9 |= 1u;
        break;
      case 1:
        v9 |= 2u;
        break;
      case 5:
        v9 |= 0x20u;
        break;
      default:
LABEL_34:
        if ( *(_BYTE *)v11 == 4 )
        {
          goto LABEL_5;
        }
        goto LABEL_4;
    }
    LODWORD(v54[0]) = v9;
    goto LABEL_34;
  }
LABEL_4:
  if ( (v9 & 0x23) == 0 )
  {
    v11 = *(_QWORD *)&v61[1];
    goto LABEL_12;
  }
LABEL_5:
  *(_QWORD *)&v61[1] = v10 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v10 & 1) != 0 && *(_BYTE *)v11 == 4 )
  {
    v62 = *(_QWORD *)(v11 + 48);
  }
  if ( (v9 & 2) == 0 )
  {
    goto LABEL_7;
  }
  v25 = *(_DWORD *)(v11 + 80);
  if ( (v25 & 0x40000) != 0 )
  {
    v9 |= 8u;
  }
  else
  {
    if ( (v25 & 0x4000) == 0 )
    {
      goto LABEL_7;
    }
    v9 |= 0x14u;
  }
  LODWORD(v54[0]) = v9;
LABEL_7:
  if ( (v9 & 0x20) == 0 )
  {
    goto LABEL_13;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) > 0x1000uLL )
  {
    v9 |= 0x40u;
    LODWORD(v54[0]) = v9;
  }
  if ( (*(_DWORD *)(v11 + 56) & 0x20) != 0 )
  {
    v9 |= 0x40000u;
    LODWORD(v54[0]) = v9;
  }
LABEL_12:
  if ( (v9 & 0x20) != 0 && (*(_DWORD *)(v11 + 56) & 8) != 0 )
  {
    if ( v5 )
    {
      MiUnlockProtoPoolPage(v5, 0x11u);
    }
    return 3221225495LL;
  }
LABEL_13:
  Process = KeGetCurrentThread()->ApcState.Process;
  v13 = *a1;
  Address = 0LL;
  v14 = MiComputeFaultNode((__int64)a1, 0LL, &Address);
  v15 = Address;
  v60 = v14;
  v55 = v13;
  v54[1] = a1;
  if ( !Address && a2 <= 0xFFFFF6BFFFFFFF78uLL && a2 >= 0xFFFFF68000000000uLL && MiIsStoreProcess((__int64)Process) )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(v13);
    v15 = Address;
    MiUnlockVadTree(1, 0x11u);
  }
  *(_QWORD *)&v61[3] = v15;
  v16 = MI_READ_PTE_LOCK_FREE(a2);
  v18 = v16;
  if ( !v5 )
  {
    v19 = v16;
    v20 = a1[2];
    v21 = (v19 >> 5) & 0x1F;
    if ( (v20 & 1) != 0 && *(_BYTE *)(v20 & 0xFFFFFFFFFFFFFFFEuLL) == 4 || (v18 & 0x400) != 0 )
    {
      LODWORD(v21) = 4;
    }
    v57 = v21;
    v58 = v21;
    v56 = 0LL;
    return MiResolvePrivateZeroFault((__int64)v54);
  }
  v23 = v54[0];
  v63 = *(_QWORD *)&v61[1];
  LODWORD(v50) = 24;
  v49 = 24;
  v56 = a2;
  v53 = 1LL;
  v51 = 0LL;
  v47 = 0;
  if ( (v54[0] & 0xE) == 2 )
  {
    goto LABEL_23;
  }
  if ( (v54[0] & 0x43) != 0 && (v54[0] & 0x100) != 0 )
  {
    v47 = 1;
    v24 = MiCheckVirtualAddress(v13, &v49, (__int64 *)&Address);
    v15 = Address;
    v51 = v24;
    if ( Address )
    {
      MiUnlockVadTree(1, 0x11u);
    }
    goto LABEL_28;
  }
  if ( v15 )
  {
    Flink_low = LODWORD(v15[3].Flink);
    if ( (Flink_low & 0x200000) == 0 && MiVadPageSizes[(Flink_low >> 19) & 3] == 16 )
    {
      v47 = 1;
      v51 = MiCheckUserVirtualAddress(v13, (__int64)v15, v17, &v49);
LABEL_28:
      LODWORD(v50) = v49;
      v23 = v54[0];
    }
  }
  v57 = (int)v50;
  v58 = (int)v50;
  if ( (v23 & 8) != 0 )
  {
    v41 = MI_READ_PTE_LOCK_FREE(((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    IsPrototypePteVadLookup = MiIsPrototypePteVadLookup(v41);
    v44 = v43 >> 5;
    v45 = v18 >> 5;
    if ( IsPrototypePteVadLookup )
    {
      LOBYTE(v45) = v44;
    }
    if ( ((unsigned int)v50 & 0xFFFFFFF8) == 0x10 || (v45 & 0x18) == 0x10 )
    {
      goto LABEL_23;
    }
    v23 = v54[0];
  }
  if ( (v23 & 4) != 0 && (unsigned int)v50 >> 3 != 1 && ((unsigned int)v50 >> 3 != 3 || ((unsigned __int8)v50 & 7) == 0) )
  {
LABEL_23:
    MiUnlockProtoPoolPage(v5, 0x11u);
    return 0LL;
  }
  if ( v47 && v51 && v15 && (_DWORD)v50 != 24 && ((unsigned int)v50 & 0xFFFFFFF8) != 0x10 )
  {
    v53 = MiExpandSharedZeroCluster((__int64)v54);
  }
  SharedZeroPages = MiCreateSharedZeroPages((__int64)v54, (__int64 *)&v53);
  if ( SharedZeroPages < 0 || (v54[0] & 0x10) != 0 )
  {
    MiUnlockProtoPoolPage(v5, 0x11u);
    return (unsigned int)SharedZeroPages;
  }
  else
  {
    v27 = 0;
    v51 = v55;
    v28 = (unsigned __int64 *)(a2 - 8LL * (unsigned int)((v13 - v55) >> 12));
    v29 = v53;
    v50 = v28;
    if ( v53 >= 0x10 )
    {
      v30 = 1;
      v48 = 1;
      MiObtainProtoReference(v5, 0);
    }
    else
    {
      v30 = 0;
      v48 = 0;
      if ( v53 )
      {
        do
        {
          v31 = *v28++;
          v32 = v27++;
          v67[v32] = (v31 >> 12) & 0xFFFFFFFFFFLL;
          --v29;
        }
        while ( v29 );
        v29 = v53;
        v30 = 0;
        v50 = v28;
      }
    }
    MiUnlockProtoPoolPage(v5, 0x11u);
    v33 = 0LL;
    v34 = *a1;
    if ( (v54[0] & 0x20) != 0 )
    {
      v33 = v63;
    }
    v63 = v33;
    v66 = v34;
    if ( v29 )
    {
      v35 = v64;
      v36 = v67;
      v37 = v50;
      v38 = v51;
      do
      {
        if ( v48 )
        {
          v29 = v53;
          v39 = (*v37++ >> 12) & 0xFFFFFFFFFFLL;
        }
        else
        {
          v39 = *v36++;
        }
        *a1 = v38;
        v40 = MiCompleteProtoPteFault((__int64)a1, v39, v35, 1, v33);
        v38 = v51 + 4096;
        v51 += 4096LL;
        if ( !v8 && v40 < 0 )
        {
          SharedZeroPages = v40;
        }
        v33 = v63;
        ++v8;
      }
      while ( v8 < v29 );
      v5 = v65;
      v30 = v48;
      v34 = v66;
    }
    if ( v30 )
    {
      MiReturnPfnReferenceCountAtDpc(v5);
    }
    __addgsdword(0x2E9Cu, v29);
    result = (unsigned int)SharedZeroPages;
    *a1 = v34;
  }
  return result;
}
