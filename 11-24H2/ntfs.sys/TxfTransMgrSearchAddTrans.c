/*
 * XREFs of TxfTransMgrSearchAddTrans
 * Callers:
 *     NtfsAccessCheck
 *     NtfsCommonClose
 *     NtfsDeleteCcb
 *     NtfsPreRequestProcessingExtend
 *     NtfsUpdateFileNameInParent
 *     TxfActOnAllDirtyFilesInRm
 *     TxfDeleteTxfFo
 *     TxfGetImplicitTrans
 *     TxfKtmNotification
 *     TxfOpenFileProcessing
 *     TxfProcessTransactionSummaryRecord
 *     TxfReferenceTransaction
 *     TxfRollforwardRedo
 *     TxfSetupImplicitTransaction
 *     TxfSetupTransactionContextForCreate
 *     TxfSetupTransactionContextFromCcb
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfRemoveTransactionFromList
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfTransAllocate
 *     TxfTransFreeze
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(__int64 a1, GUID *a2, void *a3, unsigned __int8 a4, __int64 a5, GUID **a6)
{
  GUID *v8; // r9
  __int64 v10; // r13
  PVOID *v11; // rsi
  _ERESOURCE *v12; // rcx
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
  _DWORD *v24; // rdi
  volatile signed __int32 *v25; // rdi
  PVOID *v26; // rsi
  unsigned int v27; // r8d
  GUID *v28; // rdi
  volatile signed __int32 *v29; // rsi
  signed __int64 v30; // rcx
  char **v31; // rdi
  __int64 v32; // rax
  _DWORD *v33; // rdi
  _QWORD *v34; // rdi
  __int64 v35; // rax
  PVOID v36; // rdi
  HANDLE *v37; // r14
  _KEVENT *v38; // rcx
  _DWORD *v39; // roff
  PVOID v40; // rdi
  _DWORD *v41; // rcx
  _QWORD *v42; // rdi
  __int64 result; // rax
  signed int v44; // [rsp+50h] [rbp-A8h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-A0h] BYREF
  char v46; // [rsp+60h] [rbp-98h]
  int v47; // [rsp+64h] [rbp-94h]
  int v48; // [rsp+68h] [rbp-90h]
  int v49; // [rsp+6Ch] [rbp-8Ch]
  __int64 v50[2]; // [rsp+78h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-70h] BYREF
  char v52; // [rsp+100h] [rbp+8h] BYREF
  GUID *v53; // [rsp+108h] [rbp+10h]
  char v54; // [rsp+118h] [rbp+20h] BYREF

  v53 = a2;
  v8 = a2;
  v44 = 0;
  EnlistmentKey = 0LL;
  v52 = 0;
  v54 = 0;
  memset(&ObjectAttributes, 0, 44);
  v10 = a1 + 144;
  v50[1] = a1 + 144;
  v11 = (PVOID *)a6;
  *a6 = 0LL;
  do
  {
    if ( !v52 )
    {
      v12 = *(_ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
      {
        ExAcquireResourceExclusiveLite(v12, 1u);
      }
      else
      {
        ExAcquireResourceSharedLite(v12, 1u);
      }
      v52 = 1;
      v8 = v53;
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
      v44 = -1072103419;
      goto LABEL_154;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x310963u);
      }
      v44 = -1072037844;
      goto LABEL_154;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x310973u);
      }
      v44 = -1073741670;
      goto LABEL_154;
    }
    v14 = 0;
    v46 = 0;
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
          v46 = 1;
          goto LABEL_39;
        }
        v15 = (_QWORD *)*((_QWORD *)EnlistmentKey + 13);
        v16 = v15;
        EnlistmentKey = v15;
        v8 = v53;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v14 = 1;
      v46 = 1;
    }
    if ( v14 )
    {
LABEL_39:
      v17 = EnlistmentKey;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v54 = 1;
      v18 = v17[4];
      if ( (v18 & 0x20000) != 0 )
      {
        v44 = TxfWaitForEnlistmentCompletion(a5, (__int64)v17, &v54, v10, &v52);
        EnlistmentKey = 0LL;
        if ( v44 >= 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x3109EBu);
          }
          v44 = -1073741267;
        }
        goto LABEL_154;
      }
      v49 = (a4 >> 4) & 1;
      if ( (a4 & 5) != 0 )
      {
        v48 = 1;
        v19 = 1;
      }
      else
      {
        v48 = 0;
        v19 = 0;
      }
      v20 = 0;
      v47 = 0;
      if ( (v18 & 0x80000) == 0 || (*((_DWORD *)EnlistmentKey + 109) & 1) != 0 )
      {
        if ( (v18 & 2) != 0 && !v19 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x4408E8u);
          }
          v20 = -1072103421;
          v47 = -1072103421;
        }
        if ( v20 == -1072103421 )
        {
          goto LABEL_48;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0x1Eu, 0x4408DDu);
        }
        v20 = 30;
        v47 = 30;
      }
      if ( (_BYTE)v49 )
      {
        v21 = EnlistmentKey;
        ++*((_WORD *)EnlistmentKey + 4);
        ++v21[1];
        v22 = v21[4];
        if ( (v22 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x44090Eu);
          }
          v20 = 29;
        }
        else
        {
          if ( (v22 & 0x80000) == 0 )
          {
            goto LABEL_48;
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x1Eu, 0x440919u);
          }
          v20 = 30;
        }
        v47 = v20;
      }
LABEL_48:
      v44 = v20;
      if ( v20 >= 0 )
      {
        *v11 = EnlistmentKey;
      }
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
      v54 = 0;
      v23 = a4 & 1;
LABEL_51:
      if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
      {
        v24 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0LL, 5, 0, 1);
        v24[4] |= 0x10000u;
        if ( *v11 )
        {
          *v11 = 0LL;
          if ( (a4 & 0x10) != 0 )
          {
            TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
          }
        }
        *((_QWORD *)v24 + 3) = 0LL;
        *((_QWORD *)v24 + 4) = a1;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v24 + 4) + 48LL), 1u);
        ObfReferenceObject(a3);
        *((_QWORD *)v24 + 5) = a3;
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
      if ( !EnlistmentKey )
      {
        v28 = (GUID *)TxfTransAllocate();
        v29 = (volatile signed __int32 *)v28;
        EnlistmentKey = v28;
        *a6 = v28;
        if ( v23 )
        {
          _InterlockedOr((volatile signed __int32 *)&v28[1], 0x62u);
          v29 = (volatile signed __int32 *)EnlistmentKey;
        }
        if ( v53 )
        {
          v28[16] = *v53;
        }
        else
        {
          TmGetTransactionId((PKTRANSACTION)a3, v28 + 16);
        }
        if ( a3 )
        {
          ObfReferenceObject(a3);
          *(_QWORD *)v28[14].Data4 = a3;
        }
        _InterlockedOr(v29 + 4, 0x2000000u);
        if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6248LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
        {
          _InterlockedOr(v29 + 4, 0x1000000u);
        }
        v30 = _InterlockedIncrement64((volatile signed __int64 *)(v10 + 80));
        *((_QWORD *)EnlistmentKey + 38) = v30;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
        v31 = (char **)EnlistmentKey;
        v32 = *((_QWORD *)EnlistmentKey + 26);
        if ( v32 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v32 + 40));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31[26] + 16, 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb(v31[26]);
          }
        }
        v31[26] = (char *)a1;
        v33 = EnlistmentKey;
        *((_WORD *)EnlistmentKey + 4) = 1;
        v33[1] = 1;
        if ( v23 )
        {
          v33[1] = 2;
        }
        v34 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
        v34[6] = CLFS_LSN_NULL_EXT;
        v34[4] = CLFS_LSN_NULL_EXT;
        v34[8] = CLFS_LSN_NULL_EXT;
        v34[37] = CLFS_LSN_NULL_EXT;
        v34[48] = CLFS_LSN_NULL_EXT;
        v34[9] = CLFS_LSN_NULL_EXT;
        v34[23] = v34 + 22;
        v34[22] = v34 + 22;
        v34[41] = v34 + 40;
        v34[40] = v34 + 40;
        if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
        {
          TxfTransFreeze((__int64)v34, 68);
          _InterlockedOr(v29 + 4, 0x10000000u);
        }
        v35 = *(_QWORD *)(v10 + 8);
        if ( v35 )
        {
          v36 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 13) = v35;
          *(_QWORD *)(*(_QWORD *)(v10 + 8) + 112LL) = v36;
        }
        *(_QWORD *)(v10 + 8) = EnlistmentKey;
        v11 = (PVOID *)a6;
      }
      if ( (a4 & 0x20) != 0 )
      {
        v25 = (volatile signed __int32 *)EnlistmentKey;
        v26 = (PVOID *)((char *)EnlistmentKey + 240);
        if ( *((_QWORD *)EnlistmentKey + 30) )
        {
          goto LABEL_64;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
        v54 = 1;
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
        v52 = 0;
        _InterlockedOr(v25 + 4, 0x20000u);
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v25 + 3) + 80LL));
        v54 = 0;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v37 = (HANDLE *)((char *)EnlistmentKey + 248);
        v44 = TmCreateEnlistment(
                (PHANDLE)EnlistmentKey + 31,
                0,
                0xF001Fu,
                &ObjectAttributes,
                *(PRKRESOURCEMANAGER *)(a1 + 648),
                (PKTRANSACTION)a3,
                0,
                0x20Eu,
                EnlistmentKey);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v25 + 3) + 80LL), 1u);
        v54 = 1;
        _InterlockedAnd(v25 + 4, 0xFFFDFFFF);
        v38 = (_KEVENT *)*((_QWORD *)EnlistmentKey + 49);
        if ( v38 )
        {
          KeSetEvent(v38, 0, 0);
        }
        if ( v44 >= 0 )
        {
          v44 = ObReferenceObjectByHandle(*v37, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v26, 0LL);
          if ( NtfsStatusDebugFlags
            && v44 != 294
            && v44
            && (unsigned int)(v44 - 298) > 1
            && (unsigned int)v44 < 0xFFFFFFED
            && v44 != -1073741608
            && v44 != -1073741802
            && v44 != -1073741807
            && (unsigned int)(v44 + 2147483643) > 1
            && v44 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v44, 0x310BBCu);
          }
          v41 = EnlistmentKey;
          ++*((_DWORD *)EnlistmentKey + 1);
          if ( (v41[4] & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x310BCFu);
            }
            v44 = 29;
          }
          v42 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 47) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          ExReleaseResourceLite((PERESOURCE)(v42[3] + 80LL));
          v54 = 0;
LABEL_64:
          v11 = (PVOID *)a6;
          goto LABEL_154;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)v44 < 0xFFFFFFED
          && v44 != -1073741802
          && v44 != -1073741807
          && (unsigned int)(v44 + 2147483643) > 1
          && v44 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v44, 0x310B8Du);
        }
        v39 = (char *)EnlistmentKey + 16;
        _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 2u);
        if ( (*v39 & 0x200) != 0 )
        {
          v50[0] = (__int64)EnlistmentKey;
          TxfDereferenceTransaction(v50, 1);
        }
        v40 = EnlistmentKey;
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
        v54 = 0;
        TxfRemoveTransactionFromList((__int64)v40);
        v11 = (PVOID *)a6;
        *a6 = 0LL;
        TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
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
          v44 = -1072103421;
          goto LABEL_154;
        }
        v27 = 3213885;
LABEL_81:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v27);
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
      {
        goto LABEL_35;
      }
      v27 = 3213851;
      goto LABEL_81;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 0x310A1Fu);
    }
    v44 = -1072103327;
LABEL_154:
    if ( v52 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v52 = 0;
    }
    if ( v54 )
    {
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    }
    result = (unsigned int)v44;
    v8 = v53;
  }
  while ( v44 == -1073741267 );
  return result;
}
