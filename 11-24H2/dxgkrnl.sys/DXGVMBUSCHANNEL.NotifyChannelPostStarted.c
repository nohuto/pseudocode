/*
 * XREFs of ?NotifyChannelPostStarted@DXGVMBUSCHANNEL@@QEAAXXZ
 * Callers:
 *     ProcessChannelPostStarted
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGVMBUSCHANNEL::NotifyChannelPostStarted(DXGVMBUSCHANNEL *this, __int64 a2)
{
  char v3; // di
  DXGVMBUSCHANNEL *v4; // rsi
  DXGVMBUSCHANNEL *v5; // rcx
  __int64 v6; // rax
  char v7; // si
  _KEVENT *v8; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  WdLogGlobalForLineNumber = 715;
  if ( *((struct _KTHREAD **)this + 18) != KeGetCurrentThread() )
  {
    DXGFASTMUTEX::Acquire((DXGVMBUSCHANNEL *)((char *)this + 120));
    v3 = 1;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGVMBUSCHANNEL *)((char *)this + 72), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  v4 = (DXGVMBUSCHANNEL *)*((_QWORD *)this + 6);
  while ( v4 != (DXGVMBUSCHANNEL *)((char *)this + 48) )
  {
    v5 = v4;
    v4 = *(DXGVMBUSCHANNEL **)v4;
    v6 = (__int64)v5 + 120;
    if ( !v5 )
    {
      v6 = 136LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 48LL))(*(_QWORD *)v6);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  v7 = *((_BYTE *)this + 26);
  *(_WORD *)((char *)this + 25) = 0;
  if ( v3 )
  {
    DXGFASTMUTEX::Release((DXGVMBUSCHANNEL *)((char *)this + 120));
  }
  ExReInitializeRundownProtection((PEX_RUNDOWN_REF)this + 8);
  v8 = (_KEVENT *)*((_QWORD *)this + 4);
  if ( v8 )
  {
    if ( v7 )
    {
      KeSetEvent(v8, 0, 0);
    }
  }
}
