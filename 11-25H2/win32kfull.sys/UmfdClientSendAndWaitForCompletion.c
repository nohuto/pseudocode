/*
 * XREFs of ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 * Callers:
 *     UmfdDestroyFont
 *     UmfdDrvFreeInternal
 *     UmfdEscape
 *     UmfdFontManagement
 *     UmfdGetTrueTypeFile
 *     UmfdLoadFontFile
 *     UmfdQueryAdvanceWidths
 *     UmfdQueryFont
 *     UmfdQueryFontData
 *     UmfdQueryFontFile
 *     UmfdQueryFontTree
 *     UmfdQueryGlyphAttrs
 *     UmfdQueryGlyphMetricsPlusBits
 *     UmfdQueryTrueTypeOutline
 *     UmfdQueryTrueTypeTable
 *     UmfdTrueTypeFreeGlyphset
 *     UmfdUnloadFontFileInternal
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ??1?$CAutoDestroy@VCWaitableWorkItem@CMultipleConsumerWorkQueue@@@@QEAA@XZ
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 *     ?UmfdClientSignalServerAndWaitForCompletion@@YAJPEAX0PEBI@Z
 *     _tlgKeywordOn
 *     _UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()
 */

__int64 __fastcall UmfdClientSendAndWaitForCompletion(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r15
  _SLIST_HEADER **v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r14
  bool v14; // zf
  __int64 v15; // rbx
  __int64 v16; // rdi
  ULONG64 v18; // rdi
  unsigned int CurrentThreadId; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+40h] [rbp-40h] BYREF
  int v25; // [rsp+44h] [rbp-3Ch] BYREF
  int v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  _SLIST_HEADER **v28[4]; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+48h] BYREF
  int v31; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+58h] BYREF

  v30 = a2;
  v2 = (int)a1;
  if ( (unsigned int)a1 > 3 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 104);
  _mm_lfence();
  v4 = *(_QWORD *)(v3 + 8 * v2 + 16);
  v5 = (_SLIST_HEADER **)EngAllocMem(0, 8u, 0x71724446u);
  v8 = (__int64 *)v5;
  if ( v5 )
  {
    v28[0] = (_SLIST_HEADER **)v4;
    *v5 = 0LL;
    v28[1] = (_SLIST_HEADER **)&v30;
    v28[2] = v5;
    v9 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96) + 24256LL;
    GreAcquirePushLockShared(v9);
    if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v11, v10) + 96) + 24288LL) )
    {
      v12 = UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()(v28);
      if ( v9 )
      {
        GreReleasePushLockShared(v9);
      }
      if ( v12 < 0 )
      {
        goto LABEL_13;
      }
      v13 = *v8;
      if ( !*v8 )
      {
        v12 = -1073741811;
        goto LABEL_13;
      }
      if ( (unsigned int)WdSetEventAndWaitForSingleObject(
                           **(_QWORD **)(*(_QWORD *)v4 + 8LL),
                           **(_QWORD **)(*(_QWORD *)(v13 + 40) + 8LL),
                           0LL,
                           0LL,
                           (__int64)&UmfdHostLifeTimeManager::TimeoutMS) == 258 )
      {
        v18 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x200000000000LL) )
        {
          CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
          v31 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          v29 = CurrentThreadId;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BFC98,
            byte_14038E72C,
            v20,
            v21,
            (__int64)&v31,
            (__int64)&v29);
        }
        KeSetEvent(**(PRKEVENT **)(*(_QWORD *)v4 + 8LL), 1, 0);
        v12 = UmfdClientSignalServerAndWaitForCompletion((_QWORD *)v4, v8, 0LL);
        if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x200000000000LL) )
        {
          v24 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          v32 = (unsigned int)PsGetCurrentThreadId();
          v26 = v12;
          v25 = v24 - v18;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (unsigned int)(v24 - v18),
            byte_14038E6B6,
            v22,
            v23,
            (__int64)&v26,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v32);
        }
        goto LABEL_13;
      }
      v14 = *(_DWORD *)(v13 + 8) == 3;
      v15 = *(_QWORD *)(v4 + 8);
      v16 = *(_QWORD *)(v13 + 40);
      v27 = v13;
      if ( v14 )
      {
        EngFreeMem((PVOID)v13);
        if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v15) > 8 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v15);
          CEventPool::CEventPoolEntry::Destroy((_QWORD *)v16);
        }
        else
        {
          KeResetEvent(**(PRKEVENT **)(v16 + 8));
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v15 + 16), (PSLIST_ENTRY)v16);
        }
        *v8 = 0LL;
        v12 = 0;
        goto LABEL_13;
      }
      CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>::~CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>((void **)&v27);
      if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v15) > 8 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v15);
        CEventPool::CEventPoolEntry::Destroy((_QWORD *)v16);
      }
      else
      {
        KeResetEvent(**(PRKEVENT **)(v16 + 8));
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v15 + 16), (PSLIST_ENTRY)v16);
      }
      *v8 = 0LL;
    }
    else if ( v9 )
    {
      GreReleasePushLockShared(v9);
    }
    v12 = -1073741823;
LABEL_13:
    EngFreeMem(v8);
    return (unsigned int)v12;
  }
  return 3221225495LL;
}
