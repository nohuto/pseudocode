/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320
 * Callers:
 *     RegCreateKeyExInternalA @ 0x180046BD0 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x180046F60 (RegSetValueExA.c)
 *     RegQueryInfoKeyA @ 0x180047A60 (RegQueryInfoKeyA.c)
 *     RegNotifyChangeKeyValue @ 0x180049CD0 (RegNotifyChangeKeyValue.c)
 *     RegQueryValueExA @ 0x180088FB0 (RegQueryValueExA.c)
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 *     RegDeleteKeyExInternalW @ 0x1800A9CA0 (RegDeleteKeyExInternalW.c)
 *     RegEnumValueW @ 0x1800AC0F0 (RegEnumValueW.c)
 *     RegGetKeySecurity @ 0x1800DFAF0 (RegGetKeySecurity.c)
 *     RegQueryMultipleValuesW @ 0x1800E1BD0 (RegQueryMultipleValuesW.c)
 *     RegDeleteValueA @ 0x1800E24B0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x1800FFE60 (RegFlushKey.c)
 *     RegLoadKeyA @ 0x180101880 (RegLoadKeyA.c)
 *     RegLoadKeyW @ 0x180101A60 (RegLoadKeyW.c)
 *     RegSaveKeyExW @ 0x18010A0B0 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18010DAD0 (RegUnLoadKeyW.c)
 *     RegEnumValueA @ 0x18013A7E0 (RegEnumValueA.c)
 *     RegUnLoadKeyA @ 0x18013B0C0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x18013B270 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x18013B9C0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x18013BB10 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x18013BC20 (RegSaveKeyExA.c)
 * Callees:
 *     EnumStateClear @ 0x18004C594 (EnumStateClear.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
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
        RtlEnterCriticalSection(&stru_1803AF478);
        v4 = (_QWORD *)qword_1803AF4B8;
        if ( qword_1803AF4B8 )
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
        RtlLeaveCriticalSection(&stru_1803AF478);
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
