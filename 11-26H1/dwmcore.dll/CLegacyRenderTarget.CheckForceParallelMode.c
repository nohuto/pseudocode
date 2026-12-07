/*
 * XREFs of ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callees:
 *     ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 *     ?RemoveRenderTarget@CSyncLockGroup@@QEAAXPEAVIMonitorTarget@@@Z
 *     ?reserve_region@?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEBVCRenderingTechniqueFragment@@_K0@Z
 */

void __fastcall CLegacyRenderTarget::CheckForceParallelMode(CLegacyRenderTarget *this)
{
  CSyncLockGroup *v2; // rcx
  unsigned __int64 v3; // rdi
  struct CSyncLockGroup *Group; // rax
  __int64 v5; // r8

  v2 = (CSyncLockGroup *)*((_QWORD *)this + 4090);
  if ( v2 && *((_DWORD *)v2 + 2) == -1 )
  {
    v3 = (unsigned __int64)this + 160;
    CSyncLockGroup::RemoveRenderTarget(
      v2,
      (struct IMonitorTarget *)(((unsigned __int64)this + 160) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 4090) = 0LL;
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
    if ( *((_BYTE *)this + 260) )
    {
LABEL_8:
      Group = CSyncLockGroup::GetGroup(-1);
      *((_QWORD *)this + 4090) = Group;
      *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                   (__int64 *)Group + 2,
                   (__int64)(*((_QWORD *)Group + 3) - *((_QWORD *)Group + 2)) >> 3,
                   v5) = v3 & -(__int64)(this != 0LL);
    }
  }
  else if ( CCommonRegistryData::m_parallelModePolicy == 2 )
  {
    goto LABEL_8;
  }
}
