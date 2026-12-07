/*
 * XREFs of CmpPerformKeyBodyDeletionCheck
 * Callers:
 *     CmEnumerateKey
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLockKeyForWrite
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAcquireSystemDriverHiveContext
 *     CmpAssignKeySecurity
 *     CmpDoQueryKeyName
 *     CmpEnumerateLayeredKey
 *     CmpIsKeyBodyEligibleForDump
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpSecurityMethod
 *     CmpSetKeySecurity
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmSaveKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     NtCompactKeys
 *     NtCompressKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmEqualTrans
 */

__int64 __fastcall CmpPerformKeyBodyDeletionCheck(__int64 a1, __int64 a2)
{
  _QWORD ***v3; // r9
  _QWORD **v4; // r11
  _QWORD *v5; // rax
  _QWORD **v6; // r8
  _QWORD **v7; // rcx
  bool i; // zf
  _QWORD *v9; // rcx
  __int64 result; // rax
  _QWORD ***v11; // r10

  if ( (*(_DWORD *)(a1 + 48) & 9) != 0 )
  {
LABEL_17:
    result = 3221226533LL;
    if ( (*(_DWORD *)(a1 + 48) & 1) == 0 )
    {
      return 3221225852LL;
    }
  }
  else
  {
    if ( a2 )
    {
      v3 = (_QWORD ***)(*(_QWORD *)(a1 + 8) + 208LL);
      v4 = *v3;
      v5 = *v3;
      if ( v3 != *v3 )
      {
        v5 = *v4;
      }
      v6 = 0LL;
      v7 = v4 - 4;
      for ( i = v3 == v4; ; i = v3 == v11 )
      {
        if ( !i )
        {
          v6 = v7;
        }
        v9 = v5;
        if ( !v6 )
        {
          break;
        }
        if ( *((_DWORD *)v6 + 17) == 2 )
        {
          if ( !CmEqualTrans((__int64)v6[7], a2) )
          {
            return 0LL;
          }
          goto LABEL_17;
        }
        v5 = *v3;
        if ( v9 )
        {
          v5 = v9;
        }
        v11 = (_QWORD ***)v5;
        if ( v3 != v5 )
        {
          v5 = (_QWORD *)*v5;
        }
        v6 = 0LL;
        v7 = v11 - 4;
      }
    }
    return 0LL;
  }
  return result;
}
