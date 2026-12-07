/*
 * XREFs of ??1CProcessData@DirectComposition@@AEAA@XZ
 * Callers:
 *     ??_GCProcessData@DirectComposition@@AEAAPEAXI@Z
 * Callees:
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?OnProcessDestruction@CChannel@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

void __fastcall DirectComposition::CProcessData::~CProcessData(DirectComposition::CProcessData *this)
{
  DirectComposition::CCompClockInfo *v2; // rcx
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v4; // rsi

  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 17) )
  {
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)this);
    v4 = DefaultConnection;
    if ( DefaultConnection )
    {
      if ( *((_DWORD *)this + 16) )
      {
        DirectComposition::CConnection::EnableMMCSS(DefaultConnection, 0);
      }
      if ( *((_DWORD *)this + 17) )
      {
        DirectComposition::CConnection::BoostCompositorClock(v4, 0);
      }
      DirectComposition::CConnection::Release(v4);
    }
  }
  v2 = (DirectComposition::CCompClockInfo *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DirectComposition::CCompClockInfo::Release(v2);
  }
  DirectComposition::CChannel::OnProcessDestruction((char **)this);
  DirectComposition::CConnection::OnProcessDestruction(this);
}
