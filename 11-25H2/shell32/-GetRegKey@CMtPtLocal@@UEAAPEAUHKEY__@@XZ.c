/*
 * XREFs of ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x1805C3300
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A061C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetRegKey(const WCHAR *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
    return (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 48LL))(this);
  return v2;
}
