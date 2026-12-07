/*
 * XREFs of ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ
 */

HKEY __fastcall CMtPtRemote::GetRegKey(CMtPtRemote *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) )
  {
    return CRegSupport::RSDuplicateRootKey(this);
  }
  return (HKEY)v2;
}
