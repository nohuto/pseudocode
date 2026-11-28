/*
 * XREFs of BaseRegCloseKeyInternal @ 0x18005D100
 * Callers:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     DisablePredefinedHandleTableInternal @ 0x18003DF60 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x1800E54B8 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x18014353C (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegCloseKeyInternal(HANDLE *a1)
{
  HANDLE v1; // rax
  HANDLE v3; // rbp
  _QWORD *v4; // rcx
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  int v7; // eax
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rax

  v1 = *a1;
  if ( *a1 == (HANDLE)-2147483644LL || v1 == (HANDLE)-2147483568LL || v1 == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a1) )
      return PerfRegCloseKey(a1);
    else
      return 0;
  }
  else
  {
    if ( ((unsigned __int8)v1 & 2) != 0 )
    {
      RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
      v3 = *a1;
      RtlEnterCriticalSection(&CriticalSection);
      v4 = (_QWORD *)qword_1803B0368;
      if ( qword_1803B0368 )
      {
        do
        {
          v5 = (_QWORD *)*v4;
          for ( i = (_QWORD *)v4[3]; i; i = (_QWORD *)*i )
          {
            if ( v3 == (HANDLE)i[2] )
            {
              if ( i != (_QWORD *)v4[3] )
              {
                v10 = (_QWORD *)i[1];
                v11 = (_QWORD *)*i;
                if ( v10 )
                  *v10 = v11;
                if ( v11 )
                  v11[1] = v10;
                v12 = v4[3];
                if ( v12 )
                {
                  *i = v12;
                  *(_QWORD *)(v4[3] + 8LL) = i;
                }
                v4[3] = i;
                i[1] = 0LL;
              }
              v9 = (_QWORD *)*i;
              v4[3] = *i;
              if ( v9 )
                v9[1] = 0LL;
              EnumStateClear(i);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
              break;
            }
          }
          v4 = v5;
        }
        while ( v5 );
      }
      RtlLeaveCriticalSection(&CriticalSection);
    }
    v7 = NtClose(*a1);
    if ( v7 < 0 )
    {
      return RtlNtStatusToDosError(v7);
    }
    else
    {
      *a1 = 0LL;
      return 0;
    }
  }
}
