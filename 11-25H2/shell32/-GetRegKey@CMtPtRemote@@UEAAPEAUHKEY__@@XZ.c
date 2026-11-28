/*
 * XREFs of ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x1805CC3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A061C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x1805C96F0 (-RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ.c)
 */

HKEY __fastcall CMtPtRemote::GetRegKey(CMtPtRemote *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) )
    return CRegSupport::RSDuplicateRootKey(this);
  return (HKEY)v2;
}
