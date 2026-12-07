/*
 * XREFs of ?CommitRecordedStatistics@CBindInfo@CGlobalCompositionSurfaceInfo@@QEBAJXZ
 * Callers:
 *     ?CommitRecordedStatistics@CGlobalCompositionSurfaceInfo@@UEBAJXZ
 *     ?RecordCompositionSurfaceUpdates@CComposition@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::CommitRecordedStatistics(
        CGlobalCompositionSurfaceInfo::CBindInfo *this)
{
  __int64 v2; // rcx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 28);
  v6 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &GUID_2c1fe8d2_95c7_47a6_865f_9c56f4e898cc,
      &v6);
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x84Bu, 0LL);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
