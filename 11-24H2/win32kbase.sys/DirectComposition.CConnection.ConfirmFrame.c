/*
 * XREFs of ?ConfirmFrame@CConnection@DirectComposition@@QEAAJPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callers:
 *     NtDCompositionConfirmFrame
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ConfirmFrame@CChannelGroup@DirectComposition@@QEAAX_K@Z
 *     ?FindCompositionFrame@CConnection@DirectComposition@@QEAAJ_KPEAPEAUICompositionFrame@@@Z
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 *     ?UpdateStats@CConnection@DirectComposition@@AEAAXPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CConnection::ConfirmFrame(
        DirectComposition::CConnection *this,
        struct tagCOMPOSITION_CONFIRM_FRAME_INFO *a2)
{
  __int64 v4; // rdx
  int CompositionFrame; // ebp
  _BYTE *v6; // rcx
  _BYTE *v7; // rbx
  struct ICompositionFrame *v9; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 272LL))(*((_QWORD *)this + 37));
  v4 = *(_QWORD *)a2;
  v9 = 0LL;
  CompositionFrame = DirectComposition::CConnection::FindCompositionFrame(this, v4, &v9);
  if ( CompositionFrame >= 0 )
  {
    (*(void (__fastcall **)(struct ICompositionFrame *))(*(_QWORD *)v9 + 16LL))(v9);
    (*(void (__fastcall **)(struct ICompositionFrame *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  DirectComposition::CConnection::UpdateStats(this, a2);
  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  v6 = (_BYTE *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  if ( v6 )
  {
    do
    {
      v7 = *(_BYTE **)v6;
      DirectComposition::CBatch::ReturnToApplication(v6, 1);
      v6 = v7;
    }
    while ( v7 );
  }
  DirectComposition::CChannelGroup::ConfirmFrame((DirectComposition::CConnection *)((char *)this + 24), *(_QWORD *)a2);
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return (unsigned int)CompositionFrame;
}
