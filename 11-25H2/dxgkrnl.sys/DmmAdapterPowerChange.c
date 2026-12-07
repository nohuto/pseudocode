/*
 * XREFs of ?DmmAdapterPowerChange@@YAJQEAXE@Z
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall DmmAdapterPowerChange(PERESOURCE *a1, char a2)
{
  PERESOURCE v3; // rax
  _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v6; // rdx
  _LIST_ENTRY **p_Blink; // rdx
  _LIST_ENTRY *v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 != 1 )
  {
    return 0LL;
  }
  if ( a1 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(a1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7975;
    }
    v3 = a1[396];
    if ( !v3 )
    {
      return 0LL;
    }
    Flink = v3[1].SystemResourcesList.Flink;
    if ( Flink )
    {
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v10, (__int64)v3[1].SystemResourcesList.Flink);
      _InterlockedIncrement((volatile signed __int32 *)&Flink[7].Blink[4].Blink);
      Blink = Flink[7].Blink;
      v6 = Blink[1].Blink;
      if ( v6 != (_LIST_ENTRY *)&Blink[1].Blink )
      {
        p_Blink = &v6[-1].Blink;
        while ( p_Blink )
        {
          v8 = p_Blink[1];
          *((_BYTE *)p_Blink + 396) = 0;
          p_Blink = &v8[-1].Blink;
          if ( v8 == (_LIST_ENTRY *)&Blink[1].Blink )
          {
            p_Blink = 0LL;
          }
        }
      }
      if ( Blink )
      {
        ReferenceCounted::Release((ReferenceCounted *)&Blink[4]);
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v10 + 40));
      return 0LL;
    }
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 7989;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3223191554LL;
    WdLogGlobalForLineNumber = 7969;
  }
  return result;
}
