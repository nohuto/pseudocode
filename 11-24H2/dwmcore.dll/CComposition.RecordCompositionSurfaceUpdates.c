/*
 * XREFs of ?RecordCompositionSurfaceUpdates@CComposition@@QEAAJXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CommitRecordedStatistics@CBindInfo@CGlobalCompositionSurfaceInfo@@QEBAJXZ
 *     ?CommitRecordedStatistics@CGlobalCompositionSurfaceInfo@@UEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::RecordCompositionSurfaceUpdates(CComposition *this)
{
  CGlobalCompositionSurfaceInfo **v1; // rsi
  int v2; // ebp
  CGlobalCompositionSurfaceInfo **i; // rdi
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  CGlobalCompositionSurfaceInfo *v8; // rcx
  __int64 (*v9)(void); // rax
  signed __int32 v10; // eax
  int v11; // r14d

  v1 = (CGlobalCompositionSurfaceInfo **)*((_QWORD *)this + 750);
  v2 = 0;
  for ( i = (CGlobalCompositionSurfaceInfo **)*((_QWORD *)this + 749); i != v1; ++i )
  {
    v8 = *i;
    v9 = *(__int64 (**)(void))(*(_QWORD *)*i + 240LL);
    if ( (char *)v9 == (char *)CGlobalCompositionSurfaceInfo::CommitRecordedStatistics )
    {
      v10 = CGlobalCompositionSurfaceInfo::CommitRecordedStatistics(v8);
    }
    else if ( (char *)v9 == (char *)CGlobalCompositionSurfaceInfo::CBindInfo::CommitRecordedStatistics )
    {
      v10 = CGlobalCompositionSurfaceInfo::CBindInfo::CommitRecordedStatistics(v8);
    }
    else
    {
      v10 = v9();
    }
    v11 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x338u, 0LL);
    }
    if ( !v2 || v2 >= 0 && v11 < 0 )
    {
      v2 = v11;
    }
  }
  v5 = (__int64 *)*((_QWORD *)this + 749);
  v6 = (__int64 *)*((_QWORD *)this + 750);
  if ( v5 != v6 )
  {
    do
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v5++);
    }
    while ( v5 != v6 );
    *((_QWORD *)this + 750) = *((_QWORD *)this + 749);
  }
  return (unsigned int)v2;
}
