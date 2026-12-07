/*
 * XREFs of CmPostCallbackNotification
 * Callers:
 *     CmpDoQueryKeyName
 * Callees:
 *     CmpCallCallBacksEx
 *     CmpIsRegistryLockAcquired
 */

__int64 __fastcall CmPostCallbackNotification(int a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  __int128 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  unsigned int v12; // [rsp+58h] [rbp-30h]
  __int128 v13; // [rsp+5Ch] [rbp-2Ch]
  __int64 v14; // [rsp+6Ch] [rbp-1Ch]
  int v15; // [rsp+74h] [rbp-14h]

  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() || (_QWORD *)*a5 == a5 )
  {
    return a3;
  }
  v14 = 0LL;
  v15 = 0;
  *(_QWORD *)&v10 = a2;
  v13 = 0LL;
  *((_QWORD *)&v10 + 1) = a3;
  v12 = a3;
  v11 = a4;
  CmpCallCallBacksEx(a1, &v10, 0LL, 0, a1, a2, (__int64)a5);
  return v12;
}
