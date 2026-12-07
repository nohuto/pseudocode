/*
 * XREFs of ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     PackAffectedThreadsFromThreadCleanup
 * Callees:
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     UnpackAffectedThreadList
 */

void __fastcall PackAffectedThreadList(const struct tagTHREADINFO *a1, const struct tagTHREADINFO *a2)
{
  _QWORD **v2; // r15
  _QWORD *v3; // rbx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  _QWORD *v9; // rbp
  _QWORD *i; // r14
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx

  v2 = (_QWORD **)(*((_QWORD *)a1 + 62) + 176LL);
  v3 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v8 = UserSessionState;
  v9 = (_QWORD *)(UserSessionState + 17936);
  if ( (_QWORD *)*v9 != v9 )
  {
    v16 = *(_QWORD *)(UserSessionState + 17944);
    v17 = *(_QWORD *)(v16 + 16);
    if ( !v17 || *(_QWORD *)(v17 + 496) == *((_QWORD *)a1 + 62) )
    {
      v7 = v16 + 24;
      v3 = (_QWORD *)(v7 & -(__int64)((*(_BYTE *)(UserSessionState + 17952) & 0x3F) != 0));
    }
    else
    {
      UnpackAffectedThreadList(v16);
    }
  }
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    v11 = (volatile signed __int32 *)(i - 98);
    if ( *(i - 39) == *((_QWORD *)a1 + 59)
      || (v12 = *(_QWORD *)(W32GetUserSessionState(v7) + 20064), *((_QWORD *)v11 + 59) == v12)
      || (v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 20072), v14 = *((_QWORD *)v11 + 59), v14 == v13) )
    {
      v7 = 0LL;
    }
    else
    {
      v7 = 0LL;
      if ( !a2 || v14 != *((_QWORD *)a2 + 59) )
      {
        continue;
      }
    }
    if ( (_InterlockedCompareExchange(v11 + 134, 0, 0) & 1) == 0
      && !InAffectedThreadList((const struct tagTHREADINFO *)(i - 98)) )
    {
      if ( (*(_DWORD *)(v8 + 17952) & 0x3F) == 0 )
      {
        v3 = (_QWORD *)Win32AllocPoolZInit(1536LL, 1767994197LL);
        if ( !v3 )
        {
          UnpackAffectedThreadList(v7);
          return;
        }
      }
      v3[2] = v11;
      v15 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v15 != v9 )
      {
        __fastfail(3u);
      }
      *v3 = v9;
      v3[1] = v15;
      *v15 = v3;
      v9[1] = v3;
      v3 += 3;
      ++*(_DWORD *)(v8 + 17952);
    }
  }
}
