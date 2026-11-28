/*
 * XREFs of RegOpenKeyExInternalA @ 0x18003D550
 * Callers:
 *     common_GetAcceptLanguages @ 0x18003C00C (common_GetAcceptLanguages.c)
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 *     RegOpenKeyExA @ 0x18003D520 (RegOpenKeyExA.c)
 *     RegDeleteKeyValueA @ 0x1800E4780 (RegDeleteKeyValueA.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     BaseRegCloseKeyInternal @ 0x18005D100 (BaseRegCloseKeyInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        unsigned int a3,
        unsigned int a4,
        PHANDLE a5,
        HANDLE TransactionHandle)
{
  HKEY *v9; // r15
  PHANDLE v10; // r14
  const CHAR *v11; // rbx
  ULONG v12; // esi
  unsigned __int64 v13; // rbx
  __int64 v14; // rbx
  LSTATUS result; // eax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  bool v19; // al
  __int64 v20; // r9
  unsigned __int64 v21; // rbx
  int v22; // [rsp+20h] [rbp-78h]
  char v23; // [rsp+40h] [rbp-58h] BYREF
  ULONG v24; // [rsp+44h] [rbp-54h]
  __int64 v25; // [rsp+48h] [rbp-50h] BYREF
  __int64 v26; // [rsp+50h] [rbp-48h] BYREF
  __int64 v27; // [rsp+58h] [rbp-40h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF

  KeyHandle = a1;
  Destination = 0LL;
  v23 = 0;
  v9 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v10 = a5;
  if ( !a5 )
    return 87;
  v11 = &v23;
  if ( a2 )
    v11 = a2;
  if ( ((unsigned __int64)(a1 + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v11 && *v11 )
  {
    if ( v11 )
    {
      v12 = MapPredefinedHandleInternal(a1, &KeyHandle, &v25, &v26);
      if ( !v12 )
      {
        if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v11) )
        {
          Destination.Length += 2;
          v13 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
            {
              LODWORD(KeyHandle) = 0;
              v21 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
              v19 = (unsigned __int8)IsBaseRegCloseKeyPresent()
                 && !(unsigned int)BaseRegGetVersion(v21, &KeyHandle)
                 && (_DWORD)KeyHandle == 6;
              v20 = a4 & 0xFFFFFCFF;
              if ( v19 )
                v20 = a4;
              v12 = BaseRegOpenKey(v21, &Destination, a3, v20, v10);
              v24 = v12;
              if ( !v12 )
                *v10 = (HANDLE)((unsigned __int64)*v10 | 1);
            }
          }
          else
          {
            v12 = BaseRegOpenKeyInternal(KeyHandle, &Destination, v22, v10, TransactionHandle);
          }
          RtlFreeUnicodeString(&Destination);
        }
        else
        {
          v12 = RtlNtStatusToDosError(-1073741801);
        }
      }
    }
    else
    {
      v12 = 1010;
    }
  }
  else
  {
    if ( a1 == HKEY_CLASSES_ROOT )
      goto LABEL_30;
    result = RegCloseKey(a1);
    if ( result )
      return result;
    v12 = MapPredefinedHandleInternal(a1, 0LL, &v25, &v26);
    if ( !v12 )
    {
LABEL_30:
      *v10 = a1;
      v12 = 0;
    }
  }
  v27 = v25;
  v14 = v26;
  if ( v25 )
    BaseRegCloseKeyInternal(&v27);
  if ( v14 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v14 + 8))-- == 1 )
    {
      v17 = *(_QWORD **)(v14 + 16);
      v18 = v17[1];
      if ( v14 != v18 || *(_QWORD *)v14 != *v17 )
      {
        v9 = (HKEY *)v14;
        *(_QWORD *)(*(_QWORD *)(v14 + 16) + 8LL) = RemoveUnitFromList(v18, v14);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v9 )
    {
      RegCloseKey(*v9);
      FreeEnvironmentStringsW((LPWCH)v9);
    }
  }
  return v12;
}
