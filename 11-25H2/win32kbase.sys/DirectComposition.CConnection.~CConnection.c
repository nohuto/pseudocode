/*
 * XREFs of ??1CConnection@DirectComposition@@AEAA@XZ
 * Callers:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     NtDCompositionConfirmFrame
 * Callees:
 *     ??1CChannelGroup@DirectComposition@@QEAA@XZ
 *     ??1CFrameStats@CConnection@DirectComposition@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?DiscardAllCompositionFrames@CConnection@DirectComposition@@AEAAXXZ
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConnection::~CConnection(char **this)
{
  char *v2; // rcx
  DirectComposition::CChannel *v3; // rcx
  _ERESOURCE *v4; // rcx
  char *v5; // rcx
  __int64 v6; // rdi
  DirectComposition::CConnection::CFrameStats *v7; // rsi

  DirectComposition::CConnection::DiscardAllCompositionFrames((DirectComposition::CConnection *)this);
  v2 = this[24];
  if ( v2 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v3 = (DirectComposition::CChannel *)this[19];
  if ( v3 )
  {
    DirectComposition::CChannel::Release(v3);
  }
  v4 = (_ERESOURCE *)this[2];
  if ( v4 )
  {
    ExDeleteResourceLite(v4);
    GreDeleteFastMutex(this[2]);
  }
  v5 = this[37];
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  Gre::SectionObj::~SectionObj((void **)this);
  v6 = 300LL;
  v7 = (DirectComposition::CConnection::CFrameStats *)(this + 19853);
  do
  {
    v7 = (DirectComposition::CConnection::CFrameStats *)((char *)v7 - 528);
    DirectComposition::CConnection::CFrameStats::~CFrameStats(v7);
    --v6;
  }
  while ( v6 );
  DirectComposition::CChannelGroup::~CChannelGroup((DirectComposition::CChannelGroup *)(this + 3));
}
