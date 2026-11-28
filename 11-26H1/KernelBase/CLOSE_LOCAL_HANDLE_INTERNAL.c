/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0
 * Callers:
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     RegCreateKeyExInternalA @ 0x18003E400 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x18003E7B0 (RegSetValueExA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegNotifyChangeKeyValue @ 0x18005AEB0 (RegNotifyChangeKeyValue.c)
 *     RegEnumValueW @ 0x18006BA30 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     RegGetKeySecurity @ 0x1800E0050 (RegGetKeySecurity.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 *     RegQueryMultipleValuesW @ 0x1800E30E0 (RegQueryMultipleValuesW.c)
 *     RegDeleteValueA @ 0x1800E47F0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x180103660 (RegFlushKey.c)
 *     RegLoadKeyA @ 0x180104B80 (RegLoadKeyA.c)
 *     RegLoadKeyW @ 0x180104D60 (RegLoadKeyW.c)
 *     RegEnumKeyExA @ 0x1801053F0 (RegEnumKeyExA.c)
 *     RegSaveKeyExW @ 0x18010CE10 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x1801106E0 (RegUnLoadKeyW.c)
 *     RegQueryInfoKeyA @ 0x18011B690 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180143A00 (RegEnumValueA.c)
 *     RegUnLoadKeyA @ 0x1801442A0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x180144440 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x180144BD0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180144D20 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180144E30 (RegSaveKeyExA.c)
 * Callees:
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(HANDLE a1, __int64 a2)
{
  HANDLE v3; // rsi
  _QWORD *v4; // rcx
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  int v7; // eax
  _QWORD *v8; // rax
  bool v9; // zf
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rax
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  Handle = a1;
  if ( a1 )
  {
    if ( a1 == (HANDLE)-2147483644LL || a1 == (HANDLE)-2147483568LL || a1 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a1) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)a1 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v3 = Handle;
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
                  v12 = (_QWORD *)i[1];
                  v13 = (_QWORD *)*i;
                  if ( v12 )
                    *v12 = v13;
                  if ( v13 )
                    v13[1] = v12;
                  v14 = v4[3];
                  if ( v14 )
                  {
                    *i = v14;
                    *(_QWORD *)(v4[3] + 8LL) = i;
                  }
                  v4[3] = i;
                  i[1] = 0LL;
                }
                v8 = (_QWORD *)*i;
                v4[3] = *i;
                if ( v8 )
                  v8[1] = 0LL;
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
        a1 = Handle;
      }
      v7 = NtClose(a1);
      if ( v7 < 0 )
        RtlNtStatusToDosError(v7);
      else
        Handle = 0LL;
    }
  }
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v9 = (*(_DWORD *)(a2 + 8))-- == 1;
    if ( !v9 || (v10 = *(_QWORD **)(a2 + 16), v11 = v10[1], a2 == v11) && *(_QWORD *)a2 == *v10 )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v11, a2);
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      RegCloseKey(*(HKEY *)a2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a2);
    }
  }
}
