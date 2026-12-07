/*
 * XREFs of ?ResetState@SpatialAudioDeviceStateWriter@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Store@SpatialAudioStateIO@@IEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SpatialAudioDeviceStateWriter::ResetState(SpatialAudioDeviceStateWriter *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v3; // ebx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *(_OWORD *)((char *)this - 24) = 0LL;
  *((_QWORD *)this - 1) = 0LL;
  v3 = SpatialAudioStateIO::Store((SpatialAudioDeviceStateWriter *)((char *)this - 568));
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v3;
}
