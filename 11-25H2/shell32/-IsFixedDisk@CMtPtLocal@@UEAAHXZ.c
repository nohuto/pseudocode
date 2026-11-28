/*
 * XREFs of ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x1805C3920
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsFixedDisk(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  const WCHAR *v4; // rax

  v3 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    LOBYTE(v3) = (*(_BYTE *)(v1[72] + 36LL) & 0x28) != 0;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*v1 + 568LL))(v2);
    LOBYTE(v3) = GetDriveTypeW(v4) == 3;
  }
  return v3;
}
