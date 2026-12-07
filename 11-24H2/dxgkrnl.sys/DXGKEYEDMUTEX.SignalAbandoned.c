/*
 * XREFs of ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGKEYEDMUTEXBYHANDLE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 */

void __fastcall DXGKEYEDMUTEX::SignalAbandoned(DXGKEYEDMUTEX *this, unsigned int a2)
{
  __int64 v2; // rbx
  struct _KTHREAD **Current; // rax
  struct DXGKEYEDMUTEX *v4; // [rsp+30h] [rbp+8h] BYREF
  DXGKEYEDMUTEX *v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = this;
  v2 = a2;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v4 = 0LL;
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&v5, v2, Current, &v4);
  if ( v4 )
  {
    DXGKEYEDMUTEX::SignalAbandonedInternal(v4, v2, 0);
    if ( v5 )
    {
      DXGKEYEDMUTEX::ReleaseReference(v5);
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, v2, -1073741811LL);
    WdLogGlobalForLineNumber = 4464;
    DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(&v5);
  }
}
