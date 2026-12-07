/*
 * XREFs of TxfKtmNotification
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0sdsjpjd_EtwWriteTransfer
 *     McTemplateU0spjpj_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfHardErrorFcn
 *     TxfKtmNotificationExceptionFilter
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransMgrSearchAddTrans
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfKtmNotification(
        PKENLISTMENT EnlistmentObject,
        char *RMContext,
        PVOID TransactionContext,
        int TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  NTSTATUS OnlyEnlistment; // ebx
  GUID *v11; // rsi
  int v12; // eax
  char *v13; // rax
  unsigned int v14; // r9d
  int v15; // r8d
  HANDLE *p_EnlistmentHandle; // rcx
  PVOID v17; // rcx
  HANDLE v18; // rax
  _QWORD *v19; // rcx
  NTSTATUS v20; // eax
  char v21; // bl
  PLARGE_INTEGER v22; // rbx
  LONGLONG v23; // rcx
  unsigned int v24; // r8d
  int v25; // eax
  PVOID v26; // rdx
  int v27; // edi
  _ERESOURCE *v28; // rcx
  NTSTATUS v29; // eax
  char v30; // r15
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rcx
  volatile signed __int64 *v34; // rcx
  _QWORD *v35; // rdx
  const char *v36; // rax
  _QWORD *v37; // rcx
  int v38; // eax
  bool v39; // zf
  void *v40; // rcx
  NTSTATUS v42; // [rsp+50h] [rbp-78h]
  char v43; // [rsp+54h] [rbp-74h]
  BOOLEAN LastReference[3]; // [rsp+55h] [rbp-73h] BYREF
  PVOID EnlistmentKey; // [rsp+58h] [rbp-70h] BYREF
  char v46; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v47[7]; // [rsp+61h] [rbp-67h] BYREF
  HANDLE EnlistmentHandle; // [rsp+68h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-58h] BYREF
  PVOID Key; // [rsp+E0h] [rbp+18h] BYREF

  Key = TransactionContext;
  EnlistmentKey = 0LL;
  v43 = 0;
  LastReference[0] = 0;
  memset(&ObjectAttributes, 0, 44);
  v46 = 0;
  EnlistmentHandle = 0LL;
  if ( (*((_DWORD *)RMContext + 34) & 0x8000) != 0 )
  {
    return 259;
  }
  if ( TransactionNotification != 256 )
  {
    if ( TransactionNotification == 0x2000 )
    {
      _InterlockedOr((volatile signed __int32 *)RMContext + 34, 0x100u);
      KeSetEvent((PRKEVENT)(*((_QWORD *)RMContext + 3) + 448LL), 0, 0);
      goto LABEL_28;
    }
    OnlyEnlistment = TmReferenceEnlistmentKey(EnlistmentObject, &Key);
    v19 = Key;
    if ( !Key )
    {
      if ( TransactionNotification == 2 )
      {
        v20 = TmPrepareComplete(EnlistmentObject, 0LL);
        goto LABEL_41;
      }
      if ( TransactionNotification != 4 )
      {
        if ( TransactionNotification == 8 )
        {
          v20 = TmRollbackComplete(EnlistmentObject, 0LL);
LABEL_41:
          OnlyEnlistment = v20;
LABEL_42:
          TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
          goto LABEL_115;
        }
        if ( TransactionNotification != 512 )
        {
          if ( TransactionNotification != 0x4000 )
          {
            OnlyEnlistment = STATUS_INVALID_PARAMETER;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3118A3u);
            }
          }
          goto LABEL_42;
        }
      }
      v20 = TmCommitComplete(EnlistmentObject, 0LL);
      goto LABEL_41;
    }
    EnlistmentKey = Key;
    if ( _bittest((const signed __int32 *)Key + 4, 0x11u) )
    {
      v21 = 1;
      LOBYTE(Argument) = 1;
      v47[0] = 0;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Key + 3) + 80LL), 1u);
      v19 = EnlistmentKey;
      if ( _bittest((const signed __int32 *)EnlistmentKey + 4, 0x11u) )
      {
        TxfWaitForEnlistmentCompletion(
          0LL,
          (__int64)EnlistmentKey,
          &Argument,
          *((_QWORD *)EnlistmentKey + 26) + 144LL,
          v47);
        v19 = EnlistmentKey;
        v21 = (char)Argument;
      }
      if ( v21 )
      {
        ExReleaseResourceLite((PERESOURCE)(v19[3] + 80LL));
        v19 = EnlistmentKey;
      }
    }
    v22 = TmVirtualClock;
    if ( TmVirtualClock )
    {
      KeWaitForSingleObject(*((PVOID *)RMContext + 68), Executive, 0, 0, 0LL);
      v23 = *((_QWORD *)RMContext + 67);
      if ( v22->QuadPart <= v23 )
      {
        v22->QuadPart = v23;
      }
      else
      {
        *((LARGE_INTEGER *)RMContext + 67) = *v22;
      }
      KeReleaseMutex(*((PRKMUTEX *)RMContext + 68), 0);
      v19 = EnlistmentKey;
    }
    switch ( TransactionNotification )
    {
      case 2:
        v38 = TxfTransMgrPrepareCommit((__int64)v19, 0, (__int64)&v46);
        OnlyEnlistment = v38;
        v42 = v38;
        v39 = v38 == 0;
        if ( v38 >= 0 )
        {
          if ( v46 )
          {
            OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
            v42 = OnlyEnlistment;
            v43 = 1;
            goto LABEL_111;
          }
          v39 = v38 == 0;
        }
        if ( !v39 )
        {
          if ( v38 >= 0 )
          {
            goto LABEL_111;
          }
          OnlyEnlistment = STATUS_TRANSACTION_NOT_ACTIVE;
          if ( NtfsStatusDebugFlags )
          {
            v24 = 3217933;
            goto LABEL_109;
          }
LABEL_110:
          v42 = OnlyEnlistment;
LABEL_111:
          TmDereferenceEnlistmentKey(EnlistmentObject, LastReference);
          Key = 0LL;
          if ( v43 )
          {
            v40 = (void *)_InterlockedExchange64((volatile __int64 *)EnlistmentKey + 31, 0LL);
            if ( v40 )
            {
              ZwClose(v40);
            }
            OnlyEnlistment = v42;
          }
          goto LABEL_115;
        }
        v29 = TmPrepareComplete(EnlistmentObject, 0LL);
        break;
      case 4:
        goto LABEL_77;
      case 8:
        ExAcquireResourceExclusiveLite((PERESOURCE)(v19[3] + 80LL), 1u);
        *((_DWORD *)EnlistmentKey + 109) |= 1u;
        v26 = EnlistmentKey;
        if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
        {
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spjpj_EtwWriteTransfer(
              (__int64)(RMContext + 672),
              &txftrans_c6563,
              "TxfKtmNotification",
              RMContext,
              RMContext + 672,
              EnlistmentKey,
              (char *)EnlistmentKey + 256);
            v26 = EnlistmentKey;
          }
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v26 + 3) + 80LL));
          v27 = TxfTransMgrAbort(0LL, (__int64)EnlistmentKey);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
          OnlyEnlistment = STATUS_PENDING;
          v26 = EnlistmentKey;
        }
        else
        {
          OnlyEnlistment = STATUS_PENDING;
          v27 = 259;
        }
        if ( _bittest((const signed __int32 *)v26 + 4, 0x13u) && *((int *)v26 + 108) >= 0 )
        {
          *((_DWORD *)v26 + 108) = v27;
          v26 = EnlistmentKey;
        }
        v28 = (_ERESOURCE *)(*((_QWORD *)v26 + 3) + 80LL);
        if ( v27 >= 0 )
        {
          ExReleaseResourceLite(v28);
          OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
          v42 = OnlyEnlistment;
          v43 = 1;
          if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
          {
            SeAuditTransactionStateChange(
              (GUID *)EnlistmentKey + 16,
              (GUID *)(*((_QWORD *)EnlistmentKey + 26) + 672LL),
              8u);
          }
          goto LABEL_111;
        }
        if ( !_bittest((const signed __int32 *)v26 + 4, 0x13u) )
        {
          ExReleaseResourceLite(v28);
          goto LABEL_110;
        }
        ExReleaseResourceLite(v28);
        v29 = TmRollbackComplete(EnlistmentObject, 0LL);
        break;
      case 0x200:
LABEL_77:
        v30 = v19[2] & 1;
        v31 = TxfTransMgrPrepareCommit((__int64)v19, 1, (__int64)&v46);
        v32 = (unsigned int)v31;
        if ( v31 >= 0 )
        {
          v42 = TmCommitComplete(EnlistmentObject, 0LL);
          v43 = 1;
          v33 = *((_QWORD *)EnlistmentKey + 26);
          if ( v30 )
          {
            v34 = (volatile signed __int64 *)(v33 + 272);
          }
          else
          {
            v34 = (volatile signed __int64 *)(v33 + 264);
          }
          _InterlockedIncrement64(v34);
          if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
          {
            SeAuditTransactionStateChange(
              (GUID *)EnlistmentKey + 16,
              (GUID *)(*((_QWORD *)EnlistmentKey + 26) + 672LL),
              4u);
          }
          OnlyEnlistment = v42;
          goto LABEL_111;
        }
        if ( (*((_DWORD *)RMContext + 34) & 0x8000) == 0 )
        {
          v35 = EnlistmentKey;
          if ( !_bittest((const signed __int32 *)EnlistmentKey + 4, 0x13u) )
          {
            if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
            {
              v36 = " **PREPARED** ";
              if ( !v30 )
              {
                v36 = " ";
              }
              McTemplateU0sdsjpjd_EtwWriteTransfer(
                (__int64)EnlistmentKey + 256,
                (__int64)" ",
                v32,
                TransactionNotification,
                v36,
                (__int64)EnlistmentKey + 256,
                (char)RMContext,
                (__int64)(RMContext + 672),
                v32);
              v35 = EnlistmentKey;
            }
            if ( TransactionNotification != 512 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(v35[3] + 80LL), 1u);
              *((_DWORD *)EnlistmentKey + 109) |= 1u;
              v37 = EnlistmentKey;
              if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
              {
                if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
                {
                  McTemplateU0spjpj_EtwWriteTransfer(
                    (__int64)EnlistmentKey,
                    &txftrans_c6515,
                    "TxfKtmNotification",
                    RMContext,
                    RMContext + 672,
                    EnlistmentKey,
                    (char *)EnlistmentKey + 256);
                  v37 = EnlistmentKey;
                }
                ExReleaseResourceLite((PERESOURCE)(v37[3] + 80LL));
                TxfTransMgrAbort(0LL, (__int64)EnlistmentKey);
              }
              else
              {
                ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
              }
              OnlyEnlistment = STATUS_TRANSACTION_NOT_ACTIVE;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_110;
              }
              v24 = 3217798;
              goto LABEL_109;
            }
            TmRollbackEnlistment(EnlistmentObject, 0LL);
            OnlyEnlistment = 0;
            goto LABEL_110;
          }
        }
        goto LABEL_62;
      case 0x4000:
        v25 = TxfTransMgrRebuildIsolation((__int64)v19, (__int64)v19);
        OnlyEnlistment = v25;
        v42 = v25;
        if ( v25 >= 0 )
        {
          goto LABEL_111;
        }
        TxfHardErrorFcn(0LL, (__int64)RMContext, v25, 0x311A26u);
LABEL_62:
        OnlyEnlistment = STATUS_PENDING;
        goto LABEL_110;
      default:
        OnlyEnlistment = STATUS_INVALID_PARAMETER;
        if ( NtfsStatusDebugFlags )
        {
          v24 = 3217967;
LABEL_109:
          NtfsStatusTraceAndDebugInternal(0LL, OnlyEnlistment, v24);
          goto LABEL_110;
        }
        goto LABEL_110;
    }
    OnlyEnlistment = v29;
    v42 = v29;
    goto LABEL_111;
  }
  v11 = Argument;
  v12 = TxfTransMgrSearchAddTrans((__int64)RMContext, Argument + 1, 0LL, 1u, 0LL, (GUID **)&EnlistmentKey);
  OnlyEnlistment = v12;
  if ( v12 == -1072103327 )
  {
    v13 = 0LL;
    EnlistmentKey = 0LL;
LABEL_11:
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    p_EnlistmentHandle = (HANDLE *)(v13 + 248);
    if ( !v13 )
    {
      p_EnlistmentHandle = &EnlistmentHandle;
    }
    v12 = ZwOpenEnlistment(p_EnlistmentHandle, 0xF001Fu, *((HANDLE *)RMContext + 82), v11, &ObjectAttributes);
    OnlyEnlistment = v12;
    if ( v12 < 0 )
    {
      v14 = 3217457;
      goto LABEL_8;
    }
    v17 = EnlistmentKey;
    if ( !EnlistmentKey )
    {
      goto LABEL_20;
    }
    v12 = ObReferenceObjectByHandle(
            *((HANDLE *)EnlistmentKey + 31),
            0,
            (POBJECT_TYPE)TmEnlistmentObjectType,
            0,
            (PVOID *)EnlistmentKey + 30,
            0LL);
    OnlyEnlistment = v12;
    if ( v12 < 0 )
    {
      v14 = 3217478;
      goto LABEL_8;
    }
    v17 = EnlistmentKey;
    if ( EnlistmentKey )
    {
      v18 = (HANDLE)*((_QWORD *)EnlistmentKey + 31);
    }
    else
    {
LABEL_20:
      v18 = EnlistmentHandle;
    }
    OnlyEnlistment = ZwRecoverEnlistment(v18, v17);
    if ( OnlyEnlistment < 0 )
    {
      if ( EnlistmentKey && *((_QWORD *)EnlistmentKey + 30) )
      {
        TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 0);
      }
      v14 = 3217511;
      v15 = OnlyEnlistment;
      goto LABEL_9;
    }
LABEL_28:
    OnlyEnlistment = 0;
    goto LABEL_115;
  }
  if ( v12 >= 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    ++*((_DWORD *)EnlistmentKey + 1);
    LastReference[0] = 1;
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    v13 = (char *)EnlistmentKey;
    goto LABEL_11;
  }
  v14 = 3217421;
LABEL_8:
  v15 = v12;
LABEL_9:
  TxfHardErrorFcn(0LL, (__int64)RMContext, v15, v14);
LABEL_115:
  if ( LastReference[0] )
  {
    TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 0);
  }
  if ( EnlistmentHandle )
  {
    ZwClose(EnlistmentHandle);
  }
  return (unsigned int)OnlyEnlistment;
}
