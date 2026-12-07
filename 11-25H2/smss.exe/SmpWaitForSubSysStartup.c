/*
 * XREFs of SmpWaitForSubSysStartup
 * Callers:
 *     SmpLoadSubSystem
 *     wmain
 * Callees:
 *     SmpCheckSubSysStatus
 *     SmpDereferenceKnownSubSys
 *     SmpWaitForStatusChange
 */

void __fastcall SmpWaitForSubSysStartup(int a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r10
  _RTL_SRWLOCK *v9; // rcx
  _QWORD **v10; // rdi
  _QWORD *j; // rax
  __int64 v12; // rbp
  _RTL_SRWLOCK *i; // rbx
  volatile signed __int32 *v14; // r12
  __int64 v15; // rcx
  _QWORD *v16; // rbp
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx

  v8 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  if ( a4 )
  {
    *(_QWORD *)(a4 + 8) = v8;
    *(_DWORD *)a4 = (a2 & 2) != 0;
  }
  v9 = (_RTL_SRWLOCK *)(v8 + 16);
  if ( (a2 & 2) != 0 )
  {
    RtlAcquireSRWLockShared(v9);
    for ( i = *(_RTL_SRWLOCK **)(a4 + 8);
          i->Ptr == i;
          RtlSleepConditionVariableSRW(&SmpSubSysReadyCondition, i + 2, 0LL, 1u) )
    {
      ;
    }
  }
  else
  {
    RtlAcquireSRWLockExclusive(v9);
    v10 = *(_QWORD ***)(a4 + 8);
LABEL_5:
    for ( j = *v10; j != v10; j = (_QWORD *)*j )
    {
      if ( *((_DWORD *)j - 2) == a1 )
      {
        v12 = (__int64)(j - 9);
        if ( j == (_QWORD *)72 )
        {
          return;
        }
        while ( 1 )
        {
          v14 = (volatile signed __int32 *)(v12 + 8);
          if ( (a2 & 1) == 0 || (*(_BYTE *)v14 & 1) != 0 )
          {
            if ( !(unsigned int)SmpCheckSubSysStatus(v12) )
            {
              _InterlockedIncrement((volatile signed __int32 *)v12);
              SmpWaitForStatusChange(v15, 0, (int *)a4);
              if ( (*(_BYTE *)v14 & 4) != 0 )
              {
                SmpDereferenceKnownSubSys((_BYTE *)v12);
                goto LABEL_5;
              }
              SmpDereferenceKnownSubSys((_BYTE *)v12);
            }
            j = *(_QWORD **)(v12 + 72);
            v16 = (_QWORD *)(v12 + 72);
            if ( a3 )
            {
              _InterlockedOr(v14, 4u);
              v17 = *v16;
              if ( *(_QWORD **)(*v16 + 8LL) != v16
                || (v18 = (_QWORD *)v16[1], (_QWORD *)*v18 != v16)
                || (*v18 = v17, *(_QWORD *)(v17 + 8) = v18, v19 = *(_QWORD **)(a3 + 8), *v19 != a3) )
              {
                __fastfail(3u);
              }
              *v16 = a3;
              v16[1] = v19;
              *v19 = v16;
              *(_QWORD *)(a3 + 8) = v16;
            }
          }
          else
          {
            j = (_QWORD *)*j;
          }
          if ( j != v10 )
          {
            v12 = (__int64)(j - 9);
            if ( *((_DWORD *)j - 2) == a1 )
            {
              continue;
            }
          }
          return;
        }
      }
    }
  }
}
