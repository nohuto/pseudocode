/*
 * XREFs of ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x1800D9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsCDROM(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  const WCHAR *v5; // rax

  v3 = 0;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v1[72] + 36LL) & 0x10;
  }
  else
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*v1 + 568LL))(v2);
    LOBYTE(v3) = GetDriveTypeW(v5) == 5;
  }
  return v3;
}
