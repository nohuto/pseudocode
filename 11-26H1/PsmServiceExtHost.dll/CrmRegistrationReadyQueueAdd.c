/*
 * XREFs of CrmRegistrationReadyQueueAdd
 * Callers:
 *     CrmActivityUpdate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmRegistrationReadyQueueAdd(__int64 a1)
{
  unsigned __int64 Root; // rdx
  BOOLEAN v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-19h] BYREF
  UUID *v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  LARGE_INTEGER *p_InterruptTime; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  __int64 *v19; // [rsp+90h] [rbp+27h]
  __int64 v20; // [rsp+98h] [rbp+2Fh]
  __int64 *v21; // [rsp+A0h] [rbp+37h]
  __int64 v22; // [rsp+A8h] [rbp+3Fh]

  RtlAcquireSRWLockExclusive(&SRWLock);
  dword_1800E4A08 = GetCurrentThreadId();
  if ( !dword_1800E4A40 )
  {
    dword_1800E4A40 = 1;
    TpPostWork(WorkReturn);
  }
  Root = (unsigned __int64)Tree.Root;
  if ( (*(_BYTE *)&Tree.8 & 1) != 0 && Tree.Root )
  {
    Root = (unsigned __int64)&Tree ^ (unsigned __int64)Tree.Root;
  }
  v3 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(a1 + 128) < *(_QWORD *)(Root + 104) )
      {
        v4 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&Tree.8 & 1) != 0 )
        {
          if ( !v4 )
          {
LABEL_20:
            v3 = 0;
            break;
          }
          v4 ^= Root;
        }
        if ( !v4 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        v4 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&Tree.8 & 1) != 0 )
        {
          if ( !v4 )
          {
LABEL_10:
            v3 = 1;
            break;
          }
          v4 ^= Root;
        }
        if ( !v4 )
        {
          goto LABEL_10;
        }
      }
      Root = v4;
    }
  }
  RtlRbInsertNodeEx(&Tree, (PRTL_BALANCED_NODE)Root, v3, (PRTL_BALANCED_NODE)(a1 + 24));
  v5 = *(_QWORD *)(a1 + 48);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v5);
  *(_DWORD *)(v5 + 8) = GetCurrentThreadId();
  if ( *(_DWORD *)(a1 + 64) == 1301 )
  {
    InterruptTime.QuadPart = 0LL;
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v6 = InterruptTime.QuadPart / 0x2710uLL;
    *(_QWORD *)(a1 + 264) = InterruptTime.QuadPart / 0x2710uLL;
    *(_QWORD *)(a1 + 288) = v6;
    ++*(_DWORD *)(a1 + 352);
    RtlAcquireSRWLockExclusive(&stru_1800E4AB0);
    GetCurrentThreadId();
    ++dword_1800E4B30;
    dword_1800E4AB8 = 0;
    RtlReleaseSRWLockExclusive(&stru_1800E4AB0);
  }
  v7 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(v7 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v7);
  v8 = *(_QWORD *)(a1 + 128);
  dword_1800E4A08 = 0;
  RtlReleaseSRWLockExclusive(&SRWLock);
  if ( (unsigned int)dword_1800E22E8 > 5 && tlgKeywordOn((__int64)&dword_1800E22E8, 1LL) )
  {
    v16 = 16LL;
    v15 = &Uuid;
    v9 = *(_QWORD *)(a1 + 48);
    v18 = 8LL;
    v20 = 8LL;
    v13 = v8;
    v10 = *(_QWORD *)(v9 + 16);
    p_InterruptTime = &InterruptTime;
    v12 = *(_QWORD *)(a1 + 56);
    v19 = &v12;
    v21 = &v13;
    v22 = 8LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CCC4E, 0LL, 0LL, 6u, &v14, v10, v12, v8);
  }
}
