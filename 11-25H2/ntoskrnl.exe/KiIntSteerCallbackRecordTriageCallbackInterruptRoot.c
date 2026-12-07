/*
 * XREFs of KiIntSteerCallbackRecordTriageCallbackInterruptRoot
 * Callers:
 *     KiIntSteerCallbackRecordTriageCallback
 * Callees:
 *     KiIntSteerCallbackRecordTriageCallbackInterruptObject
 *     MmIsAddressValidEx
 */

__int64 __fastcall KiIntSteerCallbackRecordTriageCallbackInterruptRoot(__int64 *a1, __int64 a2)
{
  __int64 *v4; // rsi
  __int64 i; // rbx
  unsigned int v6; // eax
  __int64 v7; // rdi
  __int64 *v8; // rbp
  __int64 v9; // rbp

  if ( MmIsAddressValidEx(a2, 0LL) )
  {
    v4 = (__int64 *)(a2 + 16);
    for ( i = *v4; ; i = *(_QWORD *)i )
    {
      if ( (__int64 *)i == v4 )
      {
        return 1LL;
      }
      if ( !MmIsAddressValidEx(i, 0LL) )
      {
        return 0LL;
      }
      if ( !*(_QWORD *)(i + 32) )
      {
        return 0LL;
      }
      v6 = *(_DWORD *)(i + 24);
      if ( v6 > KeMaximumProcessors )
      {
        return 0LL;
      }
      v7 = 0LL;
      if ( v6 )
      {
        break;
      }
LABEL_11:
      ;
    }
    while ( 1 )
    {
      v8 = (__int64 *)(*(_QWORD *)(i + 32) + 8 * v7);
      if ( !MmIsAddressValidEx((__int64)v8, 0LL) )
      {
        break;
      }
      v9 = *v8;
      if ( !MmIsAddressValidEx(v9, 0LL) || !(unsigned int)KiIntSteerCallbackRecordTriageCallbackInterruptObject(a1, v9) )
      {
        break;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *(_DWORD *)(i + 24) )
      {
        goto LABEL_11;
      }
    }
  }
  return 0LL;
}
