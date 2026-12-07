/*
 * XREFs of ?DrtToggleMuxPosition@DISPLAY_MUX_PAIRING@@QEAAJXZ
 * Callers:
 *     DpiDrtToggleMux
 * Callees:
 *     ?UpdateMuxProperties@DISPLAY_MUX_PAIRING@@AEAAJW4MUX_GPU_CHILD@@_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::DrtToggleMuxPosition(DISPLAY_MUX_PAIRING *this)
{
  __int64 v1; // rdi
  __int64 result; // rax
  unsigned int v4; // esi

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v4 = (*(_DWORD *)(v1 + 72) == 1) + 1;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 152))(*(_QWORD *)(v1 + 112), v4);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(v1 + 72) = v4;
    }
    if ( *(_DWORD *)this == 2 )
    {
      return DISPLAY_MUX_PAIRING::UpdateMuxProperties((__int64)this, *(_DWORD *)(*((_QWORD *)this + 1) + 72LL), 1);
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 2319;
  }
  return result;
}
