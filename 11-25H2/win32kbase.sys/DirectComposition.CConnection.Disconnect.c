/*
 * XREFs of ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 * Callees:
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?DiscardAllCompositionFrames@CConnection@DirectComposition@@AEAAXXZ
 *     ?OnConnectionDisconnected@CChannelGroup@DirectComposition@@QEAAXXZ
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CConnection::Disconnect(DirectComposition::CConnection *this)
{
  char v2; // si
  _BYTE *v3; // rcx
  _BYTE *v4; // rbx
  _BYTE *v5; // rcx
  _BYTE *v6; // rbx
  _BYTE *v7; // rcx
  _BYTE *v8; // rbx
  PSLIST_ENTRY v9; // rax
  _BYTE *v10; // r8
  _QWORD *p_Next; // rcx
  __int64 v12; // rax
  _QWORD *v13; // r9
  _QWORD *v14; // rdx
  __int64 v15; // rax
  _BYTE *v16; // rbx
  DirectComposition::CEvent *v17; // rcx

  v2 = 0;
  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
  DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)this + 2));
  if ( *((_DWORD *)this + 37) )
  {
    *((_DWORD *)this + 37) = 0;
    v2 = 1;
  }
  DirectComposition::CConnection::DiscardAllCompositionFrames(this);
  Gre::SectionObj::~SectionObj((void **)this);
  v3 = (_BYTE *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = *(_BYTE **)v3;
      DirectComposition::CBatch::ReturnToApplication(v3, 0);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = (_BYTE *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v5 )
  {
    do
    {
      v6 = *(_BYTE **)v5;
      DirectComposition::CBatch::ReturnToApplication(v5, 0);
      v5 = v6;
    }
    while ( v6 );
  }
  v7 = (_BYTE *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v7 )
  {
    do
    {
      v8 = *(_BYTE **)v7;
      DirectComposition::CBatch::ReturnToApplication(v7, 0);
      v7 = v8;
    }
    while ( v8 );
  }
  v9 = ExpInterlockedFlushSList((PSLIST_HEADER)this + 6);
  v10 = 0LL;
  p_Next = &v9->Next;
  if ( v9 )
  {
    do
    {
      v12 = p_Next[3];
      v13 = (_QWORD *)*p_Next;
      if ( v12 )
      {
        v14 = *(_QWORD **)(v12 + 24);
        *(_QWORD *)(v12 + 24) = 0LL;
        v15 = p_Next[3];
        p_Next[3] = 0LL;
        *p_Next = v15;
      }
      else
      {
        v14 = p_Next;
      }
      *v14 = v10;
      v10 = p_Next;
      p_Next = v13;
    }
    while ( v13 );
  }
  if ( v10 )
  {
    do
    {
      v16 = *(_BYTE **)v10;
      DirectComposition::CBatch::ReturnToApplication(v10, 0);
      v10 = v16;
    }
    while ( v16 );
  }
  if ( v2 )
  {
    DirectComposition::CChannelGroup::OnConnectionDisconnected((DirectComposition::CConnection *)((char *)this + 24));
  }
  v17 = (DirectComposition::CEvent *)*((_QWORD *)this + 11);
  if ( v17 )
  {
    DirectComposition::CEvent::`scalar deleting destructor'(v17);
    *((_QWORD *)this + 11) = 0LL;
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  DirectComposition::CChannel::Unlock(*((PERESOURCE **)this + 19));
}
