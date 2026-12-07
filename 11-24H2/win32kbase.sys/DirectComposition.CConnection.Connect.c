/*
 * XREFs of ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 * Callers:
 *     ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?Create@CEvent@DirectComposition@@SAJPEAXHPEAPEAV12@@Z
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?OnConnectionReconnected@CChannelGroup@DirectComposition@@QEAAXXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::Connect(DirectComposition::CConnection *this, char a2, void *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // zf
  int v11; // ebx
  void *CurrentProcess; // rax
  __int64 v14; // rdx
  void *v15; // rbx
  bool v16; // al

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
  DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)this + 2));
  v10 = *((_DWORD *)this + 37) == 0;
  *((_BYTE *)this + 253) = a2;
  if ( !v10 )
  {
    v11 = -1073741258;
LABEL_3:
    DirectComposition::CConnection::Disconnect(this);
    goto LABEL_4;
  }
  CurrentProcess = (void *)PsGetCurrentProcess(v7, v6, v8, v9);
  v15 = CurrentProcess;
  if ( CurrentProcess )
  {
    ObReferenceObjectByPointer(CurrentProcess, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  }
  if ( *(_QWORD *)this )
  {
    ObfDereferenceObject(*(PVOID *)this);
  }
  *(_QWORD *)this = v15;
  v11 = DirectComposition::CEvent::Create(a3, v14, (struct DirectComposition::CEvent **)this + 11);
  if ( v11 < 0 )
  {
    goto LABEL_3;
  }
  *((_DWORD *)this + 37) = 1;
  *((_DWORD *)this + 36) = 0;
  DirectComposition::CChannelGroup::OnConnectionReconnected((DirectComposition::CConnection *)((char *)this + 24));
  KeSetEvent(*(PRKEVENT *)(*((_QWORD *)this + 11) + 8LL), 1, 0);
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 25, 0);
  *((_BYTE *)this + 208) = 0;
  if ( *((_DWORD *)this + 61) )
  {
    DirectComposition::CSystemChannel::EnableMMCSS(*((DirectComposition::CSystemChannel **)this + 19), 1);
  }
  if ( *((_DWORD *)this + 62) )
  {
    v16 = (int)DirectComposition::CSystemChannel::BoostCompositorClock(
                 *((DirectComposition::CSystemChannel **)this + 19),
                 1) >= 0;
  }
  else
  {
    v16 = 0;
  }
  *((_BYTE *)this + 252) = v16;
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
LABEL_4:
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  DirectComposition::CChannel::Unlock(*((PERESOURCE **)this + 19));
  return (unsigned int)v11;
}
