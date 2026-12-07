/*
 * XREFs of ?_SetForInput@CLastWokenThread@@AEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?Set@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 */

void __fastcall CLastWokenThread::_SetForInput(CLastWokenThread *this, const struct tagTHREADINFO *a2)
{
  __int64 v4; // rcx

  if ( *((_BYTE *)this + 17) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 1) + 464LL);
    if ( *((_QWORD *)a2 + 58) != v4 )
    {
      ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(v4, 0LL, 16LL);
      *((_QWORD *)this + 3) = 0LL;
      *((_BYTE *)this + 17) = 0;
    }
  }
  *((_QWORD *)this + 1) = a2;
  *((_BYTE *)this + 16) = 0;
}
