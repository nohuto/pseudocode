/*
 * XREFs of MapPredefinedHandleInternal @ 0x18004AB70
 * Callers:
 *     RegCreateKeyExInternalA @ 0x180046BD0 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x180046F60 (RegSetValueExA.c)
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegQueryInfoKeyA @ 0x180047A60 (RegQueryInfoKeyA.c)
 *     RegQueryInfoKeyW @ 0x180048A30 (RegQueryInfoKeyW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x180049CD0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     RegEnumKeyExA @ 0x180050B70 (RegEnumKeyExA.c)
 *     RegSetKeySecurity @ 0x1800880F0 (RegSetKeySecurity.c)
 *     RegQueryValueExA @ 0x180088FB0 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x180089400 (RegOpenKeyExInternalA.c)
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
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     AllocatePredefinedHandleUnit @ 0x1800F6B28 (AllocatePredefinedHandleUnit.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, LPWCH *a4)
{
  unsigned int v5; // ebp
  int v8; // ebx
  HANDLE CurrentTransaction; // r12
  __int64 v10; // r15
  HKEY *v12; // r13
  __int64 v13; // rax
  WCHAR *PredefinedHandleUnit; // rax
  HKEY v15; // rcx
  LPWCH v16; // rdx
  __int64 v17; // rcx
  HKEY v18; // rax
  WCHAR *v19; // r15
  __int64 v20; // rax
  HKEY v21; // rdi
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = 0;
  *a4 = 0LL;
  hKey = 0LL;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) != 0 )
  {
    if ( (_DWORD)a1 == -2147483644 )
    {
LABEL_4:
      v8 = (unsigned int)a1 & 0x7FFFFFFF;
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
            v8 = 7;
            goto LABEL_5;
          case 0x80000006:
            v8 = 8;
            goto LABEL_5;
          case 0x80000007:
            v8 = 9;
            goto LABEL_5;
          case 0x80000060:
            v8 = 6;
            goto LABEL_5;
          default:
            if ( a2 )
              *a2 = a1;
            return 0LL;
        }
      }
      v8 = 5;
    }
LABEL_5:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v10 = 32LL * (unsigned int)v8;
    if ( algn_1803AC1E8[v10] == 1 || g_DisableCachingWhileImpersonated == 1 && NtCurrentTeb()->IsImpersonating )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1803AC1E0 + v10))(0LL, 0x2000000LL, a3);
      hKey = *a3;
    }
    else
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v10);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v10) )
      {
        v13 = *(_QWORD *)((char *)&unk_1803AC1D8 + v10);
        *a4 = (LPWCH)v13;
        ++*(_DWORD *)(v13 + 8);
        hKey = *v12;
LABEL_17:
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        RtlSetCurrentTransaction(CurrentTransaction);
        goto LABEL_18;
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1803AC1E0 + v10))(0LL, 0x2000000LL, &hKey);
      if ( !v5 )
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
            v5 = 8;
            RtlSetCurrentTransaction(CurrentTransaction);
            return v5;
          }
          *(_QWORD *)PredefinedHandleUnit = v15;
          *((_DWORD *)*a4 + 2) = 0;
        }
        RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( algn_1803AC1E8[v10] == 1 )
        {
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( *a4 )
          {
            FreeEnvironmentStringsW(*a4);
            *a4 = 0LL;
          }
          *a3 = hKey;
          RtlSetCurrentTransaction(CurrentTransaction);
          goto LABEL_18;
        }
        if ( !*v12 )
        {
          v16 = *a4;
          if ( *a4 )
          {
            v17 = 32LL * v8;
            *((_QWORD *)v16 + 3) = *(_QWORD *)((char *)&unk_1803AC1D8 + v17);
            v18 = hKey;
            *(_QWORD *)((char *)&unk_1803AC1D8 + v17) = v16;
            *(_QWORD *)((char *)&PredefinedHandleTable + v17) = v18;
            *((_DWORD *)*a4 + 2) = 1;
          }
          goto LABEL_17;
        }
        v19 = *a4;
        v20 = *((_QWORD *)&unk_1803AC1D8 + 4 * v8);
        *a4 = (LPWCH)v20;
        ++*(_DWORD *)(v20 + 8);
        v21 = hKey;
        hKey = (HKEY)*((_QWORD *)&PredefinedHandleTable + 4 * v8);
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( v19 )
          FreeEnvironmentStringsW(v19);
        if ( (unsigned __int64)(v21 + 0x20000000) > 7
          && v21
          && v21 != HKEY_PERFORMANCE_TEXT
          && v21 != HKEY_PERFORMANCE_NLSTEXT )
        {
          RegCloseKey(v21);
          RtlSetCurrentTransaction(CurrentTransaction);
          goto LABEL_18;
        }
      }
    }
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( v5 )
      return v5;
LABEL_18:
    if ( a2 )
      *a2 = hKey;
    return v5;
  }
  if ( !a2 )
    return 0LL;
  *a2 = a1;
  return 0LL;
}
