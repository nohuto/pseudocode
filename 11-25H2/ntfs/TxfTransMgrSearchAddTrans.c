/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x14018F548
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     TxfProcessTransactionSummaryRecord @ 0x14010E11C (TxfProcessTransactionSummaryRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DBE0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteCcb @ 0x14018EED0 (NtfsDeleteCcb.c)
 *     TxfSetupTransactionContextForCreate @ 0x14018F2C0 (TxfSetupTransactionContextForCreate.c)
 *     NtfsAccessCheck @ 0x140190870 (NtfsAccessCheck.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 *     TxfKtmNotification @ 0x1401E8A50 (TxfKtmNotification.c)
 *     TxfDeleteTxfFo @ 0x140248C3C (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x14025B508 (TxfReferenceTransaction.c)
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 *     TxfGetImplicitTrans @ 0x140276654 (TxfGetImplicitTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288F0C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfSetupImplicitTransaction @ 0x1402A98F0 (TxfSetupImplicitTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfWaitForEnlistmentCompletion @ 0x140041A9C (TxfWaitForEnlistmentCompletion.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfRemoveTransactionFromList @ 0x1401E94E4 (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1401E9E8C (TxfTransFreeze.c)
 *     TxfTransAllocate @ 0x1402A3A94 (TxfTransAllocate.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(__int64 a1, GUID *a2, void *a3, unsigned __int8 a4, __int64 a5, GUID **a6)
{
  GUID *v8; // r9
  __int64 v10; // r13
  PVOID *v11; // rsi
  struct _ERESOURCE *v12; // rcx
  unsigned int v13; // r8d
  char v14; // di
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _DWORD *v17; // rdi
  int v18; // r9d
  char v19; // r8
  int v20; // edx
  _DWORD *v21; // rdi
  int v22; // eax
  int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // rdi
  volatile signed __int32 *v26; // rdi
  PVOID *v27; // rsi
  unsigned int v28; // r8d
  GUID *v29; // rdi
  volatile signed __int32 *v30; // rsi
  signed __int64 v31; // rcx
  char **v32; // rdi
  __int64 v33; // rax
  _DWORD *v34; // rdi
  _QWORD *v35; // rdi
  __int64 v36; // rax
  PVOID v37; // rdi
  HANDLE *v38; // r14
  __int64 v39; // rdx
  struct _KEVENT *v40; // rcx
  _DWORD *v41; // roff
  PVOID v42; // rdi
  __int64 v43; // rdx
  _DWORD *v44; // rcx
  _QWORD *v45; // rdi
  __int64 result; // rax
  unsigned int v47; // [rsp+50h] [rbp-A8h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-A0h] BYREF
  char v49; // [rsp+60h] [rbp-98h]
  int v50; // [rsp+64h] [rbp-94h]
  int v51; // [rsp+68h] [rbp-90h]
  int v52; // [rsp+6Ch] [rbp-8Ch]
  _QWORD v53[2]; // [rsp+78h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-70h] BYREF
  char v55; // [rsp+100h] [rbp+8h] BYREF
  GUID *v56; // [rsp+108h] [rbp+10h]
  char v57; // [rsp+118h] [rbp+20h] BYREF

  v56 = a2;
  v8 = a2;
  v47 = 0;
  EnlistmentKey = 0LL;
  v55 = 0;
  v57 = 0;
  memset(&ObjectAttributes, 0, 44);
  v10 = a1 + 144;
  v53[1] = a1 + 144;
  v11 = (PVOID *)a6;
  *a6 = 0LL;
  do
  {
    if ( !v55 )
    {
      v12 = *(struct _ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v12, 1u);
      else
        ExAcquireResourceSharedLite(v12, 1u);
      v55 = 1;
      v8 = v56;
    }
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3213654;
        goto LABEL_19;
      }
LABEL_17:
      v47 = -1072103419;
      goto LABEL_154;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x310963u);
      v47 = -1072037844;
      goto LABEL_154;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x310973u);
      v47 = -1073741670;
      goto LABEL_154;
    }
    v14 = 0;
    v49 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      v15 = *(_QWORD **)(v10 + 8);
      EnlistmentKey = v15;
      v16 = v15;
      while ( v15 )
      {
        if ( ((v16[2] & 0x2000) == 0 || (a4 & 0x40) != 0)
          && (a3 && (void *)v15[29] == a3 || v8 && RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL) == 16) )
        {
          v49 = 1;
          goto LABEL_39;
        }
        v15 = (_QWORD *)*((_QWORD *)EnlistmentKey + 13);
        v16 = v15;
        EnlistmentKey = v15;
        v8 = v56;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v14 = 1;
      v49 = 1;
    }
    if ( v14 )
    {
LABEL_39:
      v17 = EnlistmentKey;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v57 = 1;
      v18 = v17[4];
      if ( (v18 & 0x20000) != 0 )
      {
        v47 = TxfWaitForEnlistmentCompletion(a5, (__int64)v17, &v57, v10, &v55);
        EnlistmentKey = 0LL;
        if ( (v47 & 0x80000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x3109EBu);
          v47 = -1073741267;
        }
        goto LABEL_154;
      }
      v52 = (a4 >> 4) & 1;
      if ( (a4 & 5) != 0 )
      {
        v51 = 1;
        v19 = 1;
      }
      else
      {
        v51 = 0;
        v19 = 0;
      }
      v20 = 0;
      v50 = 0;
      if ( (v18 & 0x80000) == 0 || (*((_DWORD *)EnlistmentKey + 109) & 1) != 0 )
      {
        if ( (v18 & 2) != 0 && !v19 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x4408E8u);
          v20 = -1072103421;
          v50 = -1072103421;
        }
        if ( v20 == -1072103421 )
          goto LABEL_48;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x1Eu, 0x4408DDu);
        v20 = 30;
        v50 = 30;
      }
      if ( (_BYTE)v52 )
      {
        v21 = EnlistmentKey;
        ++*((_WORD *)EnlistmentKey + 4);
        ++v21[1];
        v22 = v21[4];
        if ( (v22 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x44090Eu);
          v20 = 29;
        }
        else
        {
          if ( (v22 & 0x80000) == 0 )
            goto LABEL_48;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x1Eu, 0x440919u);
          v20 = 30;
        }
        v50 = v20;
      }
LABEL_48:
      v47 = v20;
      if ( v20 >= 0 )
        *v11 = EnlistmentKey;
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
      v57 = 0;
      v23 = a4 & 1;
LABEL_51:
      if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
      {
        v25 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
        *(_DWORD *)(v25 + 16) |= 0x10000u;
        if ( *v11 )
        {
          *v11 = 0LL;
          if ( (a4 & 0x10) != 0 )
          {
            LOBYTE(v24) = 1;
            TxfDereferenceTransaction(&EnlistmentKey, v24);
          }
        }
        *(_QWORD *)(v25 + 24) = 0LL;
        *(_QWORD *)(v25 + 32) = a1;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v25 + 32) + 48LL), 1u);
        ObfReferenceObject(a3);
        *(_QWORD *)(v25 + 40) = a3;
        ExRaiseStatus(-1073741608);
      }
      if ( !EnlistmentKey )
      {
        v29 = (GUID *)TxfTransAllocate();
        v30 = (volatile signed __int32 *)v29;
        EnlistmentKey = v29;
        *a6 = v29;
        if ( v23 )
        {
          _InterlockedOr((volatile signed __int32 *)&v29[1], 0x62u);
          v30 = (volatile signed __int32 *)EnlistmentKey;
        }
        if ( v56 )
          v29[16] = *v56;
        else
          TmGetTransactionId((PKTRANSACTION)a3, v29 + 16);
        if ( a3 )
        {
          ObfReferenceObject(a3);
          *(_QWORD *)v29[14].Data4 = a3;
        }
        _InterlockedOr(v30 + 4, 0x2000000u);
        if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6248LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
          _InterlockedOr(v30 + 4, 0x1000000u);
        v31 = _InterlockedIncrement64((volatile signed __int64 *)(v10 + 80));
        *((_QWORD *)EnlistmentKey + 38) = v31;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
        v32 = (char **)EnlistmentKey;
        v33 = *((_QWORD *)EnlistmentKey + 26);
        if ( v33 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v33 + 40));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32[26] + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(v32[26]);
        }
        v32[26] = (char *)a1;
        v34 = EnlistmentKey;
        *((_WORD *)EnlistmentKey + 4) = 1;
        v34[1] = 1;
        if ( v23 )
          v34[1] = 2;
        v35 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
        v35[6] = CLFS_LSN_NULL_EXT;
        v35[4] = CLFS_LSN_NULL_EXT;
        v35[8] = CLFS_LSN_NULL_EXT;
        v35[37] = CLFS_LSN_NULL_EXT;
        v35[48] = CLFS_LSN_NULL_EXT;
        v35[9] = CLFS_LSN_NULL_EXT;
        v35[23] = v35 + 22;
        v35[22] = v35 + 22;
        v35[41] = v35 + 40;
        v35[40] = v35 + 40;
        if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
        {
          TxfTransFreeze(v35, 68LL);
          _InterlockedOr(v30 + 4, 0x10000000u);
        }
        v36 = *(_QWORD *)(v10 + 8);
        if ( v36 )
        {
          v37 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 13) = v36;
          *(_QWORD *)(*(_QWORD *)(v10 + 8) + 112LL) = v37;
        }
        *(_QWORD *)(v10 + 8) = EnlistmentKey;
        v11 = (PVOID *)a6;
      }
      if ( (a4 & 0x20) != 0 )
      {
        v26 = (volatile signed __int32 *)EnlistmentKey;
        v27 = (PVOID *)((char *)EnlistmentKey + 240);
        if ( *((_QWORD *)EnlistmentKey + 30) )
          goto LABEL_64;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
        v57 = 1;
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
        v55 = 0;
        _InterlockedOr(v26 + 4, 0x20000u);
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v26 + 3) + 80LL));
        v57 = 0;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 512;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v38 = (HANDLE *)((char *)EnlistmentKey + 248);
        v47 = TmCreateEnlistment(
                (PHANDLE)EnlistmentKey + 31,
                0,
                0xF001Fu,
                &ObjectAttributes,
                *(PRKRESOURCEMANAGER *)(a1 + 648),
                (PKTRANSACTION)a3,
                0,
                0x20Eu,
                EnlistmentKey);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v26 + 3) + 80LL), 1u);
        v57 = 1;
        _InterlockedAnd(v26 + 4, 0xFFFDFFFF);
        v40 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
        if ( v40 )
          KeSetEvent(v40, 0, 0);
        if ( (v47 & 0x80000000) == 0 )
        {
          v47 = ObReferenceObjectByHandle(*v38, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v27, 0LL);
          if ( NtfsStatusDebugFlags
            && v47 != 294
            && v47
            && v47 - 298 > 1
            && v47 < 0xFFFFFFED
            && v47 != -1073741608
            && v47 != -1073741802
            && v47 != -1073741807
            && v47 + 2147483643 > 1
            && v47 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v47, 0x310BBCu);
          }
          v44 = EnlistmentKey;
          ++*((_DWORD *)EnlistmentKey + 1);
          if ( (v44[4] & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x310BCFu);
            v47 = 29;
          }
          v45 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
          ExReleaseResourceLite((PERESOURCE)(v45[3] + 80LL));
          v57 = 0;
LABEL_64:
          v11 = (PVOID *)a6;
          goto LABEL_154;
        }
        if ( NtfsStatusDebugFlags )
        {
          v39 = v47;
          if ( v47 < 0xFFFFFFED
            && v47 != -1073741802
            && v47 != -1073741807
            && v47 + 2147483643 > 1
            && v47 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v47, 0x310B8Du);
          }
        }
        v41 = (char *)EnlistmentKey + 16;
        _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 2u);
        if ( (*v41 & 0x200) != 0 )
        {
          v53[0] = EnlistmentKey;
          LOBYTE(v39) = 1;
          TxfDereferenceTransaction(v53, v39);
        }
        v42 = EnlistmentKey;
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
        v57 = 0;
        TxfRemoveTransactionFromList(v42);
        v11 = (PVOID *)a6;
        *a6 = 0LL;
        LOBYTE(v43) = 1;
        TxfDereferenceTransaction(&EnlistmentKey, v43);
      }
      goto LABEL_154;
    }
    if ( (a4 & 2) != 0 )
    {
      if ( (a4 & 9) == 0 && !TmIsTransactionActive((PKTRANSACTION)a3) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_35:
          v47 = -1072103421;
          goto LABEL_154;
        }
        v28 = 3213885;
LABEL_81:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v28);
        goto LABEL_35;
      }
      v23 = a4 & 1;
      if ( (a4 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 3213898;
LABEL_19:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, v13);
        }
        goto LABEL_17;
      }
      goto LABEL_51;
    }
    if ( a3 && !TmIsTransactionActive((PKTRANSACTION)a3) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v28 = 3213851;
      goto LABEL_81;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 0x310A1Fu);
    v47 = -1072103327;
LABEL_154:
    if ( v55 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v55 = 0;
    }
    if ( v57 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = v47;
    v8 = v56;
  }
  while ( v47 == -1073741267 );
  return result;
}
