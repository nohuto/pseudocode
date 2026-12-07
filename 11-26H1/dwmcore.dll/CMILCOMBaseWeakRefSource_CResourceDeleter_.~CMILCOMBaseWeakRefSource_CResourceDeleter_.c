/*
 * XREFs of ??1?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@MEAA@XZ
 * Callers:
 *     ??1CBrush@@MEAA@XZ
 *     ??1COverlaySwapChain@@MEAA@XZ
 *     ??1CPropertySet@@UEAA@XZ
 *     ??1CResource@@MEAA@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILCOMBaseWeakRefSource<CResourceDeleter>::~CMILCOMBaseWeakRefSource<CResourceDeleter>(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
  }
  return result;
}
