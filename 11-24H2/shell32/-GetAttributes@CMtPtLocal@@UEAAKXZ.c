/*
 * XREFs of ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x1805ACD30
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetAttributes(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  const WCHAR *v5; // rax

  v2 = -1;
  if ( !CMtPtLocal::CanUseVolume(this) || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 368LL))(v3) )
    goto LABEL_9;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
    {
      v4 = *((_QWORD *)this + 72);
      if ( *(int *)(v4 + 48) < 0 && (*(_BYTE *)(v4 + 52) & 0x11) != 0 )
        return *(unsigned int *)(v4 + 68);
    }
LABEL_9:
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    return GetFileAttributesW(v5);
  }
  return v2;
}
