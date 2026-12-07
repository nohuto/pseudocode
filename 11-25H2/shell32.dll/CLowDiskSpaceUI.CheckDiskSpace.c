/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z
 * Callees:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ
 */

void __fastcall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  __int64 v2; // [rsp+30h] [rbp-18h]

  if ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState((__int64)this, 0) != 10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    LODWORD(v2) = 0;
    if ( !(unsigned int)SHQueueUserWorkItem(
                          (__int64)CLowDiskSpaceUI::s_ThreadProc,
                          (__int64)this,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          v2) )
    {
      CLowDiskSpaceUI::Release(this);
    }
  }
}
