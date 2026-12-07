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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  _QWORD *v10; // rbp
  _QWORD *i; // r14
  volatile signed __int32 *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx

  v2 = (_QWORD **)(*((_QWORD *)a1 + 62) + 176LL);
  v3 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = UserSessionState;
  v10 = (_QWORD *)(UserSessionState + 17936);
  if ( (_QWORD *)*v10 != v10 )
  {
    v17 = *(_QWORD *)(UserSessionState + 17944);
    v7 = *(_QWORD *)(v17 + 16);
    if ( !v7 || *(_QWORD *)(v7 + 496) == *((_QWORD *)a1 + 62) )
    {
      v8 = v17 + 24;
      v3 = (_QWORD *)(v8 & -(__int64)((*(_BYTE *)(UserSessionState + 17952) & 0x3F) != 0));
    }
    else
    {
      UnpackAffectedThreadList(v17, v7);
    }
  }
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    v12 = (volatile signed __int32 *)(i - 98);
    if ( *(i - 39) == *((_QWORD *)a1 + 59)
      || (v13 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20064), *((_QWORD *)v12 + 59) == v13)
      || (v14 = *(_QWORD *)(W32GetUserSessionState(v13, v7) + 20072), v15 = *((_QWORD *)v12 + 59), v15 == v14) )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = 0LL;
      if ( !a2 || v15 != *((_QWORD *)a2 + 59) )
      {
        continue;
      }
    }
    if ( (_InterlockedCompareExchange(v12 + 134, 0, 0) & 1) == 0
      && !InAffectedThreadList((const struct tagTHREADINFO *)(i - 98), v7) )
    {
      if ( (*(_DWORD *)(v9 + 17952) & 0x3F) == 0 )
      {
        v3 = (_QWORD *)Win32AllocPoolZInit(1536LL, 1767994197LL);
        if ( !v3 )
        {
          UnpackAffectedThreadList(v8, v7);
          return;
        }
      }
      v3[2] = v12;
      v16 = (_QWORD *)v10[1];
      if ( (_QWORD *)*v16 != v10 )
      {
        __fastfail(3u);
      }
      *v3 = v10;
      v3[1] = v16;
      *v16 = v3;
      v10[1] = v3;
      v3 += 3;
      ++*(_DWORD *)(v9 + 17952);
    }
  }
}
