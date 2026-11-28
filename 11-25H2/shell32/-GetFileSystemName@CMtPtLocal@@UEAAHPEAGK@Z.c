/*
 * XREFs of ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1805C2F50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800B63C0 (_GetVolumeInformationWithTimeout.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetFileSystemName(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rcx
  char *v9; // rax

  v3 = 0;
  *a2 = 0;
  if ( !CMtPtLocal::CanUseVolume(this) || (*(_BYTE *)(v7[72] + 32LL) & 1) == 0 )
  {
    v9 = (char *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
    return (unsigned int)GetVolumeInformationWithTimeout(v9, 0LL, 0, 0LL, 0LL, 0LL, a2, a3);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 488LL))(v7)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
  {
    return (int)StringCchCopyW((char *)a2, a3, *(char **)(*((_QWORD *)this + 72) + 120LL)) >= 0;
  }
  return v3;
}
