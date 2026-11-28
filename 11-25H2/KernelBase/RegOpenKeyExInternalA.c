/*
 * XREFs of RegOpenKeyExInternalA @ 0x180089400
 * Callers:
 *     common_GetAcceptLanguages @ 0x180087E3C (common_GetAcceptLanguages.c)
 *     RegGetValueA @ 0x1800887E0 (RegGetValueA.c)
 *     RegOpenKeyExA @ 0x1800893D0 (RegOpenKeyExA.c)
 *     RegDeleteKeyValueA @ 0x1800E2440 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18004AFA0 (BaseRegOpenKeyInternal.c)
 *     BaseRegCloseKeyInternal @ 0x18004C160 (BaseRegCloseKeyInternal.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        unsigned int a3,
        ACCESS_MASK a4,
        PHANDLE a5,
        __int64 a6)
{
  HKEY *v8; // r12
  LPWCH v9; // rsi
  PHANDLE v10; // r15
  const CHAR *v11; // rbx
  int v12; // r14d
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  LSTATUS result; // eax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  bool v21; // al
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-78h]
  char v24; // [rsp+40h] [rbp-58h] BYREF
  int v25; // [rsp+44h] [rbp-54h]
  LPWCH v26; // [rsp+48h] [rbp-50h] BYREF
  HKEY v27; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+B0h] [rbp+18h]

  v30 = a3;
  KeyHandle = a1;
  Destination = 0LL;
  v24 = 0;
  v8 = 0LL;
  v27 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v10 = a5;
  if ( !a5 )
    return 87;
  v11 = &v24;
  if ( a2 )
    v11 = a2;
  if ( ((unsigned __int64)(a1 + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v11 && *v11 )
  {
    if ( !v11 )
    {
      v12 = 1010;
      goto LABEL_18;
    }
    v12 = MapPredefinedHandleInternal(a1, (HKEY *)&KeyHandle, &v27, &v26);
    if ( !v12 )
    {
      if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v11) )
      {
        Destination.Length += 2;
        v14 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
          {
            LODWORD(KeyHandle) = 0;
            v20 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
            v21 = (unsigned __int8)IsBaseRegCloseKeyPresent(v19)
               && !(unsigned int)BaseRegGetVersion(v20, &KeyHandle)
               && (_DWORD)KeyHandle == 6;
            v22 = a4 & 0xFFFFFCFF;
            if ( v21 )
              v22 = a4;
            v12 = BaseRegOpenKey(v20, &Destination, v30, v22, v10);
            v25 = v12;
            if ( !v12 )
              *v10 = (HANDLE)((unsigned __int64)*v10 | 1);
          }
        }
        else
        {
          v12 = BaseRegOpenKeyInternal(KeyHandle, &Destination, v30, a4, v23, v10, (void *)a6);
        }
        RtlFreeUnicodeString(&Destination);
      }
      else
      {
        v12 = RtlNtStatusToDosError(-1073741801);
      }
    }
    goto LABEL_17;
  }
  if ( a1 == HKEY_CLASSES_ROOT )
  {
LABEL_32:
    *v10 = a1;
    v12 = 0;
    goto LABEL_18;
  }
  result = RegCloseKey(a1);
  if ( result )
    return result;
  v12 = MapPredefinedHandleInternal(a1, 0LL, &v27, &v26);
  if ( !v12 )
  {
    v9 = v26;
    goto LABEL_32;
  }
LABEL_17:
  v9 = v26;
LABEL_18:
  KeyHandle = v27;
  if ( v27 )
    BaseRegCloseKeyInternal(&KeyHandle);
  if ( v9 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v9 + 2))-- == 1 )
    {
      v17 = (_QWORD *)*((_QWORD *)v9 + 2);
      v18 = v17[1];
      if ( v9 != (LPWCH)v18 || *(_QWORD *)v9 != *v17 )
      {
        v8 = (HKEY *)v9;
        *(_QWORD *)(*((_QWORD *)v9 + 2) + 8LL) = RemoveUnitFromList(v18, (__int64)v9);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      FreeEnvironmentStringsW((LPWCH)v8);
    }
  }
  return v12;
}
