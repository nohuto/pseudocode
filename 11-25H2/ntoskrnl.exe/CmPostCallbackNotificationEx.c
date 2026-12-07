/*
 * XREFs of CmPostCallbackNotificationEx
 * Callers:
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 * Callees:
 *     CmpCallCallBacksEx
 *     CmpIsRegistryLockAcquired
 */

__int64 __fastcall CmPostCallbackNotificationEx(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v10; // r8
  _QWORD v12[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]
  unsigned int v15; // [rsp+68h] [rbp-30h]
  __int128 v16; // [rsp+6Ch] [rbp-2Ch]
  __int64 v17; // [rsp+7Ch] [rbp-1Ch]
  int v18; // [rsp+84h] [rbp-14h]

  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() || (_QWORD *)*a6 == a6 )
  {
    return a3;
  }
  HIDWORD(v13) = 0;
  v12[0] = &v13;
  v10 = v12;
  v17 = 0LL;
  v18 = 0;
  if ( !a5 )
  {
    v10 = 0LL;
  }
  v12[1] = a5;
  *(_QWORD *)&v13 = a2;
  DWORD2(v13) = a3;
  v16 = 0LL;
  v15 = a3;
  v14 = a4;
  CmpCallCallBacksEx(a1, &v13, (__int64)v10, 0, a1, a2, (__int64)a6);
  return v15;
}
