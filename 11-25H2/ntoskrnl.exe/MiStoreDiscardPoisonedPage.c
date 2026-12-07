/*
 * XREFs of MiStoreDiscardPoisonedPage
 * Callers:
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     __security_check_cookie
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiAreChargesNeededToLockPage
 *     MiDecommitHandleValidPte
 *     MiDecommitInitializePacket
 *     MiDecommitPagesTail
 *     MiDeleteTransitionPte
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetTopLevelPfn
 *     MiGetWsleContents
 *     MiIsStoreProcess
 *     MiLocateAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeSystemAddressValid
 *     MiStoreLogDiscardPoisonedPage
 *     MiTryLockVad
 *     MiUnlockPage
 *     MiUnlockPageTable
 *     MiUnlockVad
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiStoreDiscardPoisonedPage(__int64 a1, ULONG_PTR a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // r12
  __int64 TopLevelPfn; // rax
  PEPROCESS PageTablePfnBuddyRaw; // r13
  __int64 v9; // r8
  unsigned int v10; // edi
  unsigned int v11; // esi
  __int64 DemandZeroPte; // rax
  struct _KTHREAD *CurrentThread; // r14
  char v14; // bl
  char v15; // r15
  struct _LIST_ENTRY *Address; // rax
  __int64 v17; // r12
  char v18; // al
  __int64 v19; // r15
  unsigned __int64 v20; // r10
  __int64 v21; // rcx
  unsigned __int64 v22; // r10
  char v23; // al
  __int64 v24; // r11
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  __int64 v28; // r15
  unsigned __int8 v31; // [rsp+50h] [rbp-B0h]
  __int64 p_Blink; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  _OWORD v38[3]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-48h]
  _BYTE v40[56]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v41; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v42; // [rsp+108h] [rbp+8h]
  unsigned __int64 v43; // [rsp+118h] [rbp+18h]
  int v44; // [rsp+120h] [rbp+20h]
  _OWORD v45[3]; // [rsp+1A0h] [rbp+A0h] BYREF

  v37 = a1;
  v39 = 0LL;
  memset(v45, 0, sizeof(v45));
  memset(v38, 0, sizeof(v38));
  memset_0(v40, 0, 0xE0uLL);
  v5 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  v31 = 17;
  v6 = (__int64)(v5 << 25) >> 16;
  v33 = v6;
  v35 = 0LL;
  p_Blink = 0LL;
  v36 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  TopLevelPfn = MiGetTopLevelPfn(a2);
  if ( TopLevelPfn != a2 )
  {
    PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( MiIsStoreProcess((__int64)PageTablePfnBuddyRaw) )
    {
      if ( *(_WORD *)(a2 + 32) && (!(unsigned int)MiAreChargesNeededToLockPage(a2) || (*(_BYTE *)(a2 + 34) & 8) != 0) )
      {
        v11 = 10;
        v10 = -1073740024;
LABEL_59:
        MiStoreLogDiscardPoisonedPage(v37, v36, v6, v11, v10);
        return v10;
      }
      MiUnlockPage(a2, *a3);
      *a3 = 17;
      DemandZeroPte = MiMakeDemandZeroPte(24);
      CurrentThread = KeGetCurrentThread();
      v34 = DemandZeroPte;
      v14 = 3;
      KiStackAttachProcess(PageTablePfnBuddyRaw, 0, (__int64)v45);
      --CurrentThread->SpecialApcDisable;
      v15 = MiLockVadTree(0);
      Address = MiLocateAddress(v6);
      v17 = (__int64)Address;
      if ( !Address )
      {
        v11 = 20;
        v10 = -1073741431;
        goto LABEL_12;
      }
      v18 = MiTryLockVad((__int64)CurrentThread, (__int64)Address);
      v14 = (4 * (v18 & 1)) | 3;
      if ( (v18 & 1) == 0 )
      {
        v11 = 30;
        v10 = -1073740758;
LABEL_12:
        if ( v15 != 17 )
        {
          MiUnlockVadTree(0, v15);
          v19 = v35;
          goto LABEL_46;
        }
LABEL_51:
        if ( (v14 & 4) != 0 )
        {
          MiUnlockVad((__int64)CurrentThread, v17);
        }
        if ( (v14 & 2) != 0
          && CurrentThread->SpecialApcDisable++ == -1
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        KiUnstackDetachProcess((__int64)v45, 0);
        v6 = v33;
        goto LABEL_59;
      }
      v14 = (4 * (v18 & 1)) | 1;
      MiUnlockVadTree(0, v15);
      if ( (*(_DWORD *)(v17 + 48) & 4) != 0 )
      {
        v11 = 40;
LABEL_16:
        v10 = -1073741431;
        goto LABEL_51;
      }
      if ( (*(unsigned int *)(v17 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 34) << 32)) != 0x7FFFFFFFELL )
      {
        v11 = 50;
        goto LABEL_16;
      }
      MiDecommitInitializePacket((__int64)v40, v5, 1LL, 0LL, (__int64)PageTablePfnBuddyRaw, v17, 1, &v34, (__int64)v38);
      p_Blink = (__int64)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink;
      v31 = MiLockWorkingSetShared((__int64)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink);
      MiMakeSystemAddressValid(v5, (*(_DWORD *)(v17 + 48) >> 12) & 0x7F, v31, 0);
      v20 = *(_QWORD *)v5;
      v19 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( (*(_QWORD *)v5 & 1) != 0 )
      {
        if ( 48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL != a2 )
        {
          v11 = 60;
LABEL_45:
          v10 = -1073741431;
LABEL_46:
          if ( v19 )
          {
            v27 = v19;
            v28 = p_Blink;
            MiUnlockPageTable(p_Blink, v27);
          }
          else
          {
            v28 = p_Blink;
          }
          if ( v31 != 17 )
          {
            MiUnlockWorkingSetShared(v28, v31);
          }
          goto LABEL_51;
        }
        if ( (unsigned int)MiAreChargesNeededToLockPage(a2) )
        {
          v23 = *(_BYTE *)(a2 + 34);
          if ( (v23 & 8) == 0 )
          {
            v24 = (__int64)(v5 << 25) >> 16;
            if ( (v22 & 0x42) != 0 || (v23 & 0x10) != 0 || (MiGetWsleContents(v21, v33) & 0xF) == 8 )
            {
              v42 = v5;
              v10 = 0;
              v43 = v5 + 8;
              v44 = 0;
              v41 = v24;
              MiDecommitHandleValidPte((__int64)v40, v22);
              v40[44] = 17;
              MiDecommitPagesTail((__int64)v40, v25);
              v11 = 90;
              goto LABEL_46;
            }
            v11 = 80;
            goto LABEL_28;
          }
        }
        v11 = 70;
      }
      else
      {
        if ( (v20 & 0x800) == 0 )
        {
          v11 = 150;
          goto LABEL_45;
        }
        v26 = MiLockTransitionLeafPageEx(v5, 0LL, 0);
        if ( !v26 )
        {
          v11 = 100;
          goto LABEL_45;
        }
        if ( v26 != a2 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v11 = 110;
          goto LABEL_45;
        }
        if ( !*(_WORD *)(a2 + 32) || (unsigned int)MiAreChargesNeededToLockPage(a2) && (*(_BYTE *)(a2 + 34) & 8) == 0 )
        {
          if ( (*(_BYTE *)(a2 + 34) & 7) != 2 )
          {
            MiDeleteTransitionPte((__int64 *)v5, a2, 0x11u, 0);
            *(_QWORD *)v5 = v34;
            v11 = 140;
            _InterlockedDecrement64((volatile signed __int64 *)PageTablePfnBuddyRaw[1].Padding);
            v10 = 0;
            goto LABEL_46;
          }
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v11 = 130;
LABEL_28:
          v10 = 1075380276;
          goto LABEL_46;
        }
        _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v11 = 120;
      }
      v10 = -1073740024;
      goto LABEL_46;
    }
  }
  return (unsigned int)-1073741198;
}
