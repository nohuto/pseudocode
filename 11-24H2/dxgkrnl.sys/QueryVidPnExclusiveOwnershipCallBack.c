/*
 * XREFs of ?QueryVidPnExclusiveOwnershipCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall QueryVidPnExclusiveOwnershipCallBack(struct DXGADAPTER *this, char *a2)
{
  char *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdi
  unsigned int v9; // ebp
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r12
  int v13; // edi
  __int64 v15; // rcx
  __int128 v16; // xmm0
  int v17; // edx
  __int64 v18; // rcx
  int v19; // edx
  _QWORD *v20; // rax
  _QWORD v21[2]; // [rsp+60h] [rbp-48h] BYREF
  char v22; // [rsp+70h] [rbp-38h]

  v21[1] = this;
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  v21[0] = -1LL;
  v4 = (char *)this + 136;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
  _InterlockedIncrement((volatile signed __int32 *)v4 + 4);
  v7 = *((_DWORD *)this + 50);
  v22 = 1;
  if ( v7 == 1 )
  {
    v8 = *((_QWORD *)this + 396);
    v9 = 0;
    if ( *(_DWORD *)(v8 + 96) )
    {
      while ( 1 )
      {
        v10 = *((_QWORD *)this + 396);
        v11 = v10;
        v12 = 4024LL * v9;
        v13 = *(_DWORD *)(*(_QWORD *)(v8 + 128) + v12 + 736);
        if ( v9 >= *(_DWORD *)(v10 + 96) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6526;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"VidPnSourceId < m_NumVidPnSources",
            6526LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v11 = *((_QWORD *)this + 396);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 128) + v12 + 744) )
        {
          break;
        }
        if ( v13 == 2 || v13 == 3 || v13 == 4 )
        {
          goto LABEL_13;
        }
LABEL_9:
        v8 = *((_QWORD *)this + 396);
        if ( ++v9 >= *(_DWORD *)(v8 + 96) )
        {
          goto LABEL_10;
        }
      }
      v13 = 4;
LABEL_13:
      v15 = *(_QWORD *)(v11 + 128);
      if ( *(_QWORD *)(v15 + v12 + 752) == *(_QWORD *)a2 )
      {
        v16 = *(_OWORD *)(v15 + v12 + 628);
        v17 = *((_DWORD *)a2 + 2);
        v18 = *(_QWORD *)(v15 + v12 + 628);
        if ( (int)v18 <= v17 && SDWORD2(v16) >= v17 )
        {
          v19 = *((_DWORD *)a2 + 3);
          if ( SHIDWORD(v18) <= v19 && SHIDWORD(v16) >= v19 )
          {
            if ( *((_DWORD *)a2 + 4) != -1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 11008;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pCallbackContext->VidPnSourceId == D3DDDI_ID_UNINITIALIZED",
                11008LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *((_DWORD *)a2 + 4) = v9;
            *(_QWORD *)(a2 + 20) = *(_QWORD *)((char *)this + 412);
            *((_DWORD *)a2 + 7) = v13;
          }
        }
      }
      goto LABEL_9;
    }
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)v4 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(this);
  }
  else
  {
    v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5);
    v20[3] = this;
    v20[4] = *((int *)this + 104);
    v20[5] = *((unsigned int *)this + 103);
    WdLogGlobalForLineNumber = 10967;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
  }
  return 0LL;
}
