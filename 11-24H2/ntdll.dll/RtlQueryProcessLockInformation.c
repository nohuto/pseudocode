/*
 * XREFs of RtlQueryProcessLockInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlIsAnyDebuggerPresent
 *     RtlpCommitQueryDebugInfo
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlQueryProcessLockInformation(PRTL_DEBUG_INFORMATION a1)
{
  char *DebugInfo; // rax
  _RTL_DEBUG_INFORMATION *v3; // r15
  _QWORD *v4; // rsi
  _UNKNOWN **v5; // rdi
  _UNKNOWN **v6; // r12
  char *v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  SIZE_T v11; // rcx
  _UNKNOWN **v12; // [rsp+20h] [rbp-78h]
  _QWORD *v13; // [rsp+28h] [rbp-70h]
  bool v14; // [rsp+A8h] [rbp+10h]
  int v15; // [rsp+B0h] [rbp+18h]

  v15 = 0;
  DebugInfo = RtlpCommitQueryDebugInfo(a1, 8u);
  v3 = (_RTL_DEBUG_INFORMATION *)DebugInfo;
  if ( !DebugInfo )
  {
    return 3221225495LL;
  }
  *(_DWORD *)DebugInfo = 0;
  v14 = 0;
  RtlAcquireSRWLockShared(&RtlCriticalSectionLock);
  v4 = RtlCriticalSectionList;
  v13 = RtlCriticalSectionList;
  v5 = (_UNKNOWN **)RtlCriticalSectionList;
  v12 = (_UNKNOWN **)RtlCriticalSectionList;
  while ( v5 != &RtlCriticalSectionList )
  {
    v6 = v5 - 2;
    v7 = RtlpCommitQueryDebugInfo(a1, 0x30u);
    if ( !v7 )
    {
      v15 = -1073741801;
      break;
    }
    *(_OWORD *)v7 = 0LL;
    *((_OWORD *)v7 + 1) = 0LL;
    *((_OWORD *)v7 + 2) = 0LL;
    *(_QWORD *)v7 = v6[1];
    *((_WORD *)v7 + 4) = *(_WORD *)v6;
    *((_WORD *)v7 + 5) = *((_WORD *)v6 + 1);
    if ( *((_WORD *)v7 + 4) )
    {
      if ( *((_WORD *)v7 + 4) == 1 )
      {
        v8 = v6[1];
        *((_DWORD *)v7 + 7) = *(_DWORD *)(v8[11] + 36LL);
        *((_QWORD *)v7 + 2) = v8[9];
        *((_DWORD *)v7 + 6) = *((_DWORD *)v8 + 17);
        *((_DWORD *)v7 + 10) = *((_DWORD *)v8 + 12);
        *((_DWORD *)v7 + 11) = *((_DWORD *)v8 + 16);
        v5 = v12;
        v4 = v13;
      }
      else if ( RtlIsAnyDebuggerPresent() )
      {
        __debugbreak();
      }
    }
    else
    {
      v9 = v6[1];
      *((_QWORD *)v7 + 2) = v9[2];
      *((_DWORD *)v7 + 6) = *((_DWORD *)v9 + 2);
      *((_DWORD *)v7 + 9) = *((_DWORD *)v9 + 3);
      *((_DWORD *)v7 + 7) = *((_DWORD *)v6 + 9);
      *((_DWORD *)v7 + 8) = *((_DWORD *)v6 + 8);
    }
    ++LODWORD(v3->SectionHandleClient);
    v5 = (_UNKNOWN **)*v5;
    v12 = v5;
    if ( v5 == v4 )
    {
      v15 = -1073741595;
      break;
    }
    if ( v14 )
    {
      v4 = (_QWORD *)*v4;
      v13 = v4;
    }
    v14 = !v14;
  }
  RtlReleaseSRWLockShared(&RtlCriticalSectionLock);
  if ( v15 < 0 )
  {
    v11 = a1->OffsetFree - 8;
    if ( v3 == (PRTL_DEBUG_INFORMATION)((char *)a1 + v11) )
    {
      a1->OffsetFree = v11;
    }
  }
  else
  {
    a1->Locks = (PRTL_PROCESS_LOCKS)v3;
  }
  return (unsigned int)v15;
}
