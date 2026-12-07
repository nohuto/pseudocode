/*
 * XREFs of ?Release@CChannel@DirectComposition@@QEAAKXZ
 * Callers:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?DestroyHandle@CChannel@DirectComposition@@SAJI@Z
 *     ?UnlockAndUnreference@CChannel@DirectComposition@@UEAAXXZ
 *     NtDCompositionGetBatchId
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CChannel::Release(DirectComposition::CChannel *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    (*(void (__fastcall **)(DirectComposition::CChannel *))(*(_QWORD *)this + 24LL))(this);
  }
  return v1;
}
