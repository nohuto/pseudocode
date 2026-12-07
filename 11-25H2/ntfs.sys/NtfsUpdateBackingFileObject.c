/*
 * XREFs of NtfsUpdateBackingFileObject
 * Callers:
 *     NtfsCachedRead
 *     NtfsCommonCreate
 *     NtfsCommonWrite
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfGetWriteLockTransaction
 */

__int64 __fastcall NtfsUpdateBackingFileObject(PFILE_OBJECT NewFileObject, FSRTL_CHANGE_BACKING_TYPE ChangeBackingType)
{
  _QWORD *FsContext; // rdi
  unsigned __int32 v3; // ebx
  PVOID TransactionObject; // rsi
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  unsigned __int32 v16; // eax
  bool v17; // sf

  FsContext = NewFileObject->FsContext;
  v3 = 0;
  TransactionObject = 0LL;
  TransactionParameterBlock = IoGetTransactionParameterBlock(NewFileObject);
  if ( TransactionParameterBlock )
  {
    TransactionObject = TransactionParameterBlock->TransactionObject;
    if ( TransactionObject )
    {
      if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction((__int64)FsContext)
        || *(_WORD *)(*(_QWORD *)(FsContext[66] + 64LL) + 144LL) >= 2u )
      {
        return v3;
      }
      goto LABEL_11;
    }
  }
  v8 = FsContext[66];
  v9 = 0LL;
  if ( !v8 )
  {
    goto LABEL_4;
  }
  v11 = *(_QWORD *)(v8 + 64);
  if ( !*(_QWORD *)(v11 + 24) )
  {
    goto LABEL_4;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
  v12 = *(_QWORD *)(FsContext[66] + 64LL);
  v13 = *(_QWORD *)(v12 + 24);
  if ( v13 )
  {
    v9 = *(_QWORD *)(v13 + 232);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
  if ( !v9 )
  {
LABEL_4:
    if ( (*(_DWORD *)(FsContext[36] + 68LL) & 2) != 0 )
    {
LABEL_11:
      if ( !NewFileObject->SectionObjectPointer->DataSectionObject )
      {
        goto LABEL_12;
      }
      v16 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeBackingType, 0);
      v3 = v16;
      if ( NtfsStatusDebugFlags )
      {
        if ( !v16 || v16 == 294 || v16 - 298 <= 1 )
        {
          goto LABEL_17;
        }
        if ( v16 < 0xFFFFFFED )
        {
          switch ( v16 )
          {
            case 0xC0000016:
            case 0x80000006:
            case 0xC0000011:
              return v3;
            case 0x103u:
LABEL_17:
              if ( ChangeBackingType != ChangeSharedCacheMap )
              {
LABEL_12:
                v14 = FsContext[36];
                v15 = *(_DWORD *)(v14 + 68);
                if ( TransactionObject )
                {
                  *(_DWORD *)(v14 + 68) = v15 | 2;
                }
                else
                {
                  *(_DWORD *)(v14 + 68) = v15 & 0xFFFFFFFD;
                }
                return v3;
              }
              v3 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeDataControlArea, 0);
              if ( NtfsStatusDebugFlags )
              {
                v17 = (v3 & 0x80000000) != 0;
                if ( !v3 )
                {
LABEL_20:
                  if ( v17 )
                  {
                    return v3;
                  }
                  goto LABEL_12;
                }
                if ( v3 != 294
                  && v3 - 298 > 1
                  && v3 < 0xFFFFFFED
                  && v3 != -1073741608
                  && v3 != -1073741802
                  && v3 != -1073741807
                  && v3 + 2147483643 > 1
                  && v3 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v3, 0x507EEu);
                }
              }
              v17 = (v3 & 0x80000000) != 0;
              goto LABEL_20;
            case 0x80000005:
            case 0xC00000D8:
              return v3;
          }
          NtfsStatusTraceAndDebugInternal(0LL, v16, 0x507DEu);
        }
      }
      if ( (v3 & 0x80000000) != 0 )
      {
        return v3;
      }
      goto LABEL_17;
    }
  }
  return v3;
}
