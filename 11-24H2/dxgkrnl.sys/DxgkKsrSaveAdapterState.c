/*
 * XREFs of DxgkKsrSaveAdapterState
 * Callers:
 *     ?DpiKsrSaveMemoryCallback@@YAJPEAU_FDO_CONTEXT@@PEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkKsrSaveAdapterState(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a1 + 3176);
  result = 0LL;
  *a4 = 0;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 1864);
    if ( v6 )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    }
  }
  return result;
}
