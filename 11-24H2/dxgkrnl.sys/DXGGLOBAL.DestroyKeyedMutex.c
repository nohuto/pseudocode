/*
 * XREFs of ?DestroyKeyedMutex@DXGGLOBAL@@QEAAXPEAVDXGKEYEDMUTEX@@@Z
 * Callers:
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 * Callees:
 *     ??_GDXGKEYEDMUTEX@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::DestroyKeyedMutex(DXGGLOBAL *this, struct DXGKEYEDMUTEX ***a2)
{
  struct DXGKEYEDMUTEX **v4; // rdx
  struct DXGKEYEDMUTEX ****v5; // rax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5241;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pKeyedMutex != NULL", 5241LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire((DXGGLOBAL *)((char *)this + 608));
  v4 = *a2;
  if ( (*a2)[1] != (struct DXGKEYEDMUTEX *)a2 || (v5 = (struct DXGKEYEDMUTEX ****)a2[1], *v5 != a2) )
  {
    __fastfail(3u);
  }
  *v5 = (struct DXGKEYEDMUTEX ***)v4;
  v4[1] = (struct DXGKEYEDMUTEX *)v5;
  DXGFASTMUTEX::Release((DXGGLOBAL *)((char *)this + 608));
  DXGKEYEDMUTEX::`scalar deleting destructor'((DXGKEYEDMUTEX *)a2);
}
