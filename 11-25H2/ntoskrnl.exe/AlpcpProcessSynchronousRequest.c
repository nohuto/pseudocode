/*
 * XREFs of AlpcpProcessSynchronousRequest
 * Callers:
 *     LpcSendWaitReceivePort
 *     NtAlpcSendWaitReceivePort
 *     NtReplyWaitReplyPort
 *     NtRequestWaitReplyPort
 * Callees:
 *     AlpcMessageCleanupProcedure
 *     AlpcpCancelMessage
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpExposeAttributes
 *     AlpcpExposeCapturedContextAttribute
 *     AlpcpGetDataFromMessage
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProbeMessageAttributes
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpProcessSynchronousRequest(
        char *Object,
        int a2,
        __m256i *a3,
        int *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        int *a7,
        LARGE_INTEGER *a8,
        char a9)
{
  __m256i *v9; // r12
  unsigned __int64 v12; // r14
  char *v13; // rsi
  int v14; // eax
  unsigned int v15; // r12d
  unsigned __int8 v16; // dl
  int v17; // eax
  __int64 v18; // rcx
  ULONG_PTR v19; // rbx
  int v20; // edx
  unsigned __int64 v21; // rax
  __int16 v22; // ax
  __int16 v23; // r8
  signed __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  signed __int64 *v29; // r12
  volatile signed __int64 *v30; // rbx
  __int64 *v31; // rsi
  unsigned int v32; // eax
  int v33; // [rsp+30h] [rbp-D8h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-C8h]
  char *v36; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v37; // [rsp+50h] [rbp-B8h]
  _DWORD *v38; // [rsp+58h] [rbp-B0h]
  __int64 v39; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v40[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41[6]; // [rsp+90h] [rbp-78h] BYREF
  int v42; // [rsp+C0h] [rbp-48h]

  v9 = a3;
  memset_0(v41, 0, 0x40uLL);
  v39 = 0LL;
  v33 = 0;
  v37 = -1LL;
  if ( a9 )
  {
    v26 = 0x7FFFFFFF0000LL;
    if ( a8 )
    {
      v28 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a8 < 0x7FFFFFFF0000LL )
      {
        v28 = (__int64)a8;
      }
      v39 = *(_QWORD *)v28;
      a8 = (LARGE_INTEGER *)&v39;
    }
    v12 = a5;
    AlpcpProbeForWriteMessageHeader(a5, a2);
    if ( a6 )
    {
      v27 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a6 < 0x7FFFFFFF0000LL )
      {
        v27 = (__int64)a6;
      }
      v37 = *(_QWORD *)v27;
      if ( (unsigned __int64)a6 < 0x7FFFFFFF0000LL )
      {
        v26 = (__int64)a6;
      }
      *(_QWORD *)v26 = *(_QWORD *)v26;
    }
    if ( a7 )
    {
      v33 = AlpcpProbeMessageAttributes(a2, a7, 1);
    }
  }
  else
  {
    if ( a6 )
    {
      v37 = *a6;
    }
    v12 = a5;
    if ( a7 )
    {
      v33 = *a7;
    }
  }
  v38 = Object + 416;
  if ( (Object[416] & 6) != 6 )
  {
    v13 = Object;
    v36 = Object;
LABEL_8:
    v41[0] = (__int64)Object;
    v42 = a2;
    if ( (*v38 & 0x1000) != 0 )
    {
      v14 = AlpcpSendLegacySynchronousRequest((__int64)Object, v41, (unsigned __int64)v9, a9);
    }
    else
    {
      v14 = AlpcpSendMessage((__int64)v41, v9, a4, a9);
    }
    v15 = v14;
    if ( v14 >= 0 )
    {
      if ( (a2 & 0x100000) != 0 )
      {
        v16 = 1;
      }
      else
      {
        v16 = (a2 & 0x2000000) != 0 && (a2 & 2) != 0 ? 0 : KeGetCurrentThread()->PreviousMode;
      }
      BugCheckParameter2 = 0LL;
      v41[0] = (__int64)v13;
      v15 = AlpcpReceiveSynchronousReply(v41, v16, (__int64 *)&BugCheckParameter2, v33, a8);
      if ( !v15 )
      {
        if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
        {
          v17 = 40;
          v18 = 24LL;
        }
        else
        {
          v18 = 24LL;
          v17 = 24;
        }
        v19 = BugCheckParameter2;
        v20 = *(unsigned __int16 *)(BugCheckParameter2 + 240);
        v21 = (unsigned int)(v20 + v17);
        v35 = v21;
        if ( a6 && v21 > v37 )
        {
          memset(v40, 0, sizeof(v40));
          v32 = AlpcpReturnMessageOnInsufficientBuffer((__int64)v13, (_QWORD *)BugCheckParameter2, v40);
          v15 = v32;
          if ( v32 == -1073741789 )
          {
            AlpcpUnlockMessage(v19);
            *a6 = v35;
            AlpcpExposeCapturedContextAttribute(a2, v40, v33, (__int64)a7);
          }
          else
          {
            AlpcpCancelMessage(v13, v19, 0x10000);
          }
        }
        else
        {
          if ( (a2 & 0xC0000000) == 0x80000000 )
          {
            *(_WORD *)v12 = v20;
            *(_WORD *)(v12 + 2) = *(_WORD *)(v19 + 240) + 24;
            v22 = *(_WORD *)(v19 + 246);
            if ( v22 )
            {
              *(_WORD *)(v12 + 6) = v22 - 16;
            }
            else
            {
              *(_WORD *)(v12 + 6) = 0;
            }
            v23 = *(_WORD *)(v19 + 244) | 0x1000;
            *(_WORD *)(v12 + 4) = v23;
            *(_DWORD *)(v12 + 8) = *(_DWORD *)(v19 + 248);
            *(_DWORD *)(v12 + 12) = *(_DWORD *)(v19 + 256);
            *(_DWORD *)(v12 + 16) = *(_DWORD *)(v19 + 264);
            *(_DWORD *)(v12 + 20) = *(_DWORD *)(v19 + 272);
            *(_DWORD *)(v12 + 20) = *(_DWORD *)(v19 + 272);
            if ( (*((_DWORD *)Object + 64) & 0x1000) != 0 )
            {
              *(_WORD *)(v12 + 4) = v23 & 0xC00F;
            }
          }
          else
          {
            *(_OWORD *)v12 = *(_OWORD *)(BugCheckParameter2 + 240);
            *(_OWORD *)(v12 + 16) = *(_OWORD *)(v19 + 256);
            *(_QWORD *)(v12 + 32) = *(_QWORD *)(v19 + 272);
            if ( _bittest((const signed __int32 *)Object + 64, 0xCu) )
            {
              *(_WORD *)(v12 + 4) = *(_WORD *)(v19 + 244) & 0xC00F;
            }
            v18 = 40LL;
          }
          AlpcpGetDataFromMessage(v19, (char *)(v18 + v12));
          if ( a6 )
          {
            *a6 = v35;
          }
          if ( a7 )
          {
            AlpcpExposeAttributes(Object, a2, v19, v33, (__int64)a7);
          }
          if ( (*(_DWORD *)(v19 + 40) & 0x200) != 0 && !*(_QWORD *)(v19 + 96) && (*v38 & 0x2000) != 0 )
          {
            v25 = _InterlockedCompareExchange64((volatile signed __int64 *)Object + 55, v19, 0LL);
            v19 = BugCheckParameter2;
            if ( !v25 )
            {
              ++*(_WORD *)(BugCheckParameter2 - 30);
              AlpcMessageCleanupProcedure(v19);
              if ( AlpcpMessageLogEnabled )
              {
                AlpcpEnterFreeEventMessageLog(v19);
              }
            }
          }
          AlpcpUnlockMessage(v19);
        }
      }
    }
    if ( v13 != Object )
    {
      ObfDereferenceObject(v13);
    }
    return v15;
  }
  v29 = (signed __int64 *)*((_QWORD *)Object + 2);
  v30 = v29 - 2;
  v31 = KeAbPreAcquire((__int64)(v29 - 2), 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v29 - 2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v29 - 2, 0, v31, (__int64)(v29 - 2));
  }
  if ( v31 )
  {
    *((_BYTE *)v31 + 10) = 1;
  }
  v13 = (char *)*v29;
  v36 = v13;
  if ( v13 && ObReferenceObjectSafe(v13) )
  {
    if ( _InterlockedCompareExchange64(v30, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v29 - 2);
    }
    KeAbPostRelease((ULONG_PTR)(v29 - 2));
    v9 = a3;
    goto LABEL_8;
  }
  if ( _InterlockedCompareExchange64(v30, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v29 - 2);
  }
  KeAbPostRelease((ULONG_PTR)(v29 - 2));
  return 3221225527LL;
}
