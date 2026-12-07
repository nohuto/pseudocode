/*
 * XREFs of ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callees:
 *     ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 *     ?RemoveRenderTarget@CSyncLockGroup@@QEAAXPEAVIMonitorTarget@@@Z
 *     ?reserve_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVIMonitorTarget@@_K0@Z
 */

void __fastcall CLegacyRenderTarget::CheckForceParallelMode(CLegacyRenderTarget *this)
{
  CSyncLockGroup *v2; // rcx
  unsigned __int64 v3; // rdi
  struct CSyncLockGroup *Group; // rax

  v2 = (CSyncLockGroup *)*((_QWORD *)this + 4189);
  if ( v2 && *((_DWORD *)v2 + 2) == -1 )
  {
    v3 = (unsigned __int64)this + 160;
    CSyncLockGroup::RemoveRenderTarget(
      v2,
      (struct IMonitorTarget *)(((unsigned __int64)this + 160) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 4189) = 0LL;
  }
  else
  {
    v3 = (unsigned __int64)this + 160;
    if ( v2 )
    {
      return;
    }
  }
  if ( CCommonRegistryData::m_parallelModePolicy == 1 )
  {
    if ( *((_BYTE *)this + 19777) )
    {
LABEL_10:
      Group = CSyncLockGroup::GetGroup(-1);
      *((_QWORD *)this + 4189) = Group;
      *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)Group + 2,
                   (__int64)(*((_QWORD *)Group + 3) - *((_QWORD *)Group + 2)) >> 3) = v3 & -(__int64)(this != 0LL);
    }
  }
  else if ( CCommonRegistryData::m_parallelModePolicy == 2 )
  {
    goto LABEL_10;
  }
}
