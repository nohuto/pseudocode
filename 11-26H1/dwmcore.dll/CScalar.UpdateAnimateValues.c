/*
 * XREFs of ?UpdateAnimateValues@CScalar@@UEAA_NXZ
 * Callers:
 *     ??1CScalar@@MEAA@XZ
 * Callees:
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     ?UnregisterAnimateResource@CBaseAnimation@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CScalar::UpdateAnimateValues(CScalar *this)
{
  char v1; // si
  unsigned int v2; // edi

  v1 = 0;
  v2 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    v1 = 1;
    do
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**(_QWORD **)(*((_QWORD *)this + 1) + 16LL * v2) + 96LL))(
        *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * v2),
        *(unsigned int *)(*((_QWORD *)this + 1) + 16LL * v2 + 8),
        18LL,
        (char *)this + 48);
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 8) );
  }
  if ( *((_DWORD *)this + 8) )
  {
    CExpressionManager::Invalidate(*(CExpressionManager **)(*((_QWORD *)this - 6) + 856LL));
  }
  CBaseAnimation::UnregisterAnimateResource((CComposition **)this - 9);
  return v1;
}
