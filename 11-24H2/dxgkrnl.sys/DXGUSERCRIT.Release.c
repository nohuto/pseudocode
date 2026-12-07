/*
 * XREFs of ?Release@DXGUSERCRIT@@QEAAXXZ
 * Callers:
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DXGUSERCRIT::Release(DXGUSERCRIT *this)
{
  __int64 v2; // rax

  if ( !*((_BYTE *)this + 16) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1970;
  }
  v2 = *((_QWORD *)this + 1);
  *((_BYTE *)this + 16) = 0;
  (*(void (**)(void))(*(_QWORD *)(v2 + 88) + 40LL))();
}
