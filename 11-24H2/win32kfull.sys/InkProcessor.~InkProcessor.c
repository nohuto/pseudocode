/*
 * XREFs of ??1InkProcessor@@AEAA@XZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     ?RemoveInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsCurrentSessionHostServiceSession
 */

void __fastcall InkProcessor::~InkProcessor(InkProcessor *this)
{
  InkFeedbackServer *v2; // rcx
  InkProcessor *v3; // rdi
  _LIST_ENTRY *v4; // rdx
  __int64 v5; // rdx
  REGHANDLE v6; // rcx
  struct _LIST_ENTRY v7; // [rsp+30h] [rbp+8h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v3 = (InkProcessor *)*((_QWORD *)this + 2);
  while ( v3 != (InkProcessor *)((char *)this + 16) )
  {
    v4 = (_LIST_ENTRY *)((char *)v3 - 88);
    v3 = *(InkProcessor **)v3;
    v7.Flink = v4;
    v5 = (unsigned __int64)&v4[2] & -(__int64)(v4 != 0LL);
    if ( *(_QWORD *)(v5 + 8) )
    {
      InkFeedbackServer::RemoveInkFeedbackProvider(v2, (ListEntry ***)v5);
    }
    InkProcessor::UnlinkAndReleaseInkDevice(v2, &v7);
  }
  if ( *((_QWORD *)this + 5) )
  {
    InkFeedbackServer::RemoveInkFeedbackProvider(v2, (ListEntry ***)this + 4);
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v6 = qword_1403BED60;
    qword_1403BED60 = 0LL;
    dword_1403BED40 = 0;
    EtwUnregister(v6);
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  *((_QWORD *)this + 4) = &InkFeedbackProviderBase::`vftable';
}
