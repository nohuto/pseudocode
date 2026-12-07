/*
 * XREFs of ?ProcessSurfaceUpdates@CComposition@@IEAAJXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::ProcessSurfaceUpdates(CComposition *this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 32LL))(*((_QWORD *)this + 83));
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, 0xD67u, 0LL);
  }
  return v2;
}
