/*
 * XREFs of MapPredefinedHandleInternal @ 0x18005BC30
 * Callers:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalA @ 0x18003E400 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x18003E7B0 (RegSetValueExA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x18005AEB0 (RegNotifyChangeKeyValue.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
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
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     AllocatePredefinedHandleUnit @ 0x1800F7E48 (AllocatePredefinedHandleUnit.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, LPWCH *a4)
{
  unsigned int v7; // ebx
  HANDLE CurrentTransaction; // rbp
  __int64 v9; // r15
  unsigned int v10; // ebx
  HKEY *v12; // r12
  __int64 v13; // rax
  WCHAR *PredefinedHandleUnit; // rax
  HKEY v15; // rcx
  LPWCH v16; // rcx
  __int64 v17; // rax
  WCHAR *v18; // r13
  HKEY v19; // rdi
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  hKey = 0LL;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) != 0 )
  {
    if ( (_DWORD)a1 == -2147483644 )
    {
LABEL_4:
      v7 = (unsigned int)a1 & 0x7FFFFFFF;
    }
    else
    {
      if ( (_DWORD)a1 != -2147483568 )
      {
        switch ( (unsigned int)a1 )
        {
          case 0x80000000:
          case 0x80000001:
          case 0x80000002:
          case 0x80000003:
            goto LABEL_4;
          case 0x80000005:
            v7 = 7;
            goto LABEL_5;
          case 0x80000006:
            v7 = 8;
            goto LABEL_5;
          case 0x80000007:
            v7 = 9;
            goto LABEL_5;
          case 0x80000060:
            v7 = 6;
            goto LABEL_5;
          default:
            goto LABEL_9;
        }
      }
      v7 = 5;
    }
LABEL_5:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v9 = 32LL * v7;
    if ( algn_1803AD1E8[v9] == 1 || g_DisableCachingWhileImpersonated == 1 && NtCurrentTeb()->IsImpersonating )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1803AD1E0 + v9))(0LL, 0x2000000LL, a3);
      hKey = *a3;
      goto LABEL_7;
    }
    v12 = (HKEY *)((char *)&PredefinedHandleTable + v9);
    if ( *(_QWORD *)((char *)&PredefinedHandleTable + v9) )
    {
      v10 = 0;
      v13 = *(_QWORD *)((char *)&unk_1803AD1D8 + v9);
      *a4 = (LPWCH)v13;
      ++*(_DWORD *)(v13 + 8);
      hKey = *v12;
LABEL_19:
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
LABEL_44:
      RtlSetCurrentTransaction(CurrentTransaction);
      goto LABEL_14;
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1803AD1E0 + v9))(0LL, 0x2000000LL, &hKey);
    if ( !v10 )
    {
      if ( hKey )
      {
        PredefinedHandleUnit = (WCHAR *)AllocatePredefinedHandleUnit(v12);
        v15 = hKey;
        *a4 = PredefinedHandleUnit;
        if ( !PredefinedHandleUnit )
        {
          if ( (unsigned __int64)(v15 + 0x20000000) > 7
            && v15 != HKEY_PERFORMANCE_TEXT
            && v15 != HKEY_PERFORMANCE_NLSTEXT )
          {
            RegCloseKey(v15);
          }
          v10 = 8;
          RtlSetCurrentTransaction(CurrentTransaction);
          return v10;
        }
        *(_QWORD *)PredefinedHandleUnit = v15;
        *((_DWORD *)*a4 + 2) = 0;
      }
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( algn_1803AD1E8[v9] == 1 )
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( *a4 )
        {
          FreeEnvironmentStringsW(*a4);
          *a4 = 0LL;
        }
        *a3 = hKey;
        RtlSetCurrentTransaction(CurrentTransaction);
        goto LABEL_14;
      }
      if ( !*v12 )
      {
        v16 = *a4;
        if ( *a4 )
        {
          *((_QWORD *)v16 + 3) = *(_QWORD *)((char *)&unk_1803AD1D8 + v9);
          *v12 = hKey;
          *(_QWORD *)((char *)&unk_1803AD1D8 + v9) = v16;
          *((_DWORD *)*a4 + 2) = 1;
        }
        goto LABEL_19;
      }
      v17 = *(_QWORD *)((char *)&unk_1803AD1D8 + v9);
      v18 = *a4;
      *a4 = (LPWCH)v17;
      ++*(_DWORD *)(v17 + 8);
      v19 = hKey;
      hKey = *v12;
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( v18 )
        FreeEnvironmentStringsW(v18);
      if ( v19 )
      {
        if ( (unsigned __int64)(v19 + 0x20000000) > 7 && v19 != HKEY_PERFORMANCE_TEXT && v19 != HKEY_PERFORMANCE_NLSTEXT )
          RegCloseKey(v19);
        goto LABEL_44;
      }
    }
LABEL_7:
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( v10 )
      return v10;
LABEL_14:
    if ( a2 )
      *a2 = hKey;
    return v10;
  }
LABEL_9:
  if ( a2 )
    *a2 = a1;
  return 0LL;
}
