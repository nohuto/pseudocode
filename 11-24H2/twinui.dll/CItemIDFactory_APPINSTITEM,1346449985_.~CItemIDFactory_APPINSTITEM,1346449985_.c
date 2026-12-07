/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ
 * Callers:
 *     ??1CAppInstanceFolder@@UEAA@XZ
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  *a1 = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  v2 = a1[1];
  if ( v2 )
  {
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
