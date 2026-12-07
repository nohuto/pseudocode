/*
 * XREFs of ??1?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAA@XZ
 * Callers:
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ
 *     ??_G?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<DELEGATEBASEITEM,597942229>::`vftable';
  *a1 = &CItemIDFactory<DELEGATEBASEITEM,597942229>::`vftable';
  v2 = a1[1];
  if ( v2 )
  {
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
