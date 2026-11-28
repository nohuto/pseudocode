/*
 * XREFs of ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x1805C3340
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800B63C0 (_GetVolumeInformationWithTimeout.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetSerialNumber(CMtPtLocal *this, unsigned int *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  char *v6; // rax

  v4 = -2147467259;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v5[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v5 + 488LL))(v5)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      v4 = 0;
      *a2 = *(_DWORD *)(*((_QWORD *)this + 72) + 72LL);
    }
  }
  else
  {
    v6 = (char *)(*(__int64 (__fastcall **)(_QWORD *))(*v5 + 568LL))(v5);
    return (unsigned int)GetVolumeInformationWithTimeout(v6, 0LL, 0, a2, 0LL, 0LL, 0LL, 0) == 0 ? 0x80004005 : 0;
  }
  return v4;
}
