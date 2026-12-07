/*
 * XREFs of ?StartMultiWriteOperation@SpatialAudioDevicePropertyWriter@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialAudioDevicePropertyWriter::StartMultiWriteOperation(SpatialAudioDevicePropertyWriter *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 result; // rax

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  result = 0LL;
  *((_DWORD *)this + 24) = 1;
  return result;
}
