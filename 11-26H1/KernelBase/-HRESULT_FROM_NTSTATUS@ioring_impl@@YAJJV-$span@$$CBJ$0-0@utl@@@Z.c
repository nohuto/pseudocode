/*
 * XREFs of ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x180075950
 * Callers:
 *     ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1800756EC (-Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z.c)
 *     ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180075894 (-PopCompletion@um_io_ring@ioring_impl@@QEAA-AU-$pair@UIORING_CQE@@_N@utl@@XZ.c)
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x18013C158 (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 *     SetIoRingCompletionEvent @ 0x18013CCE0 (SetIoRingCompletionEvent.c)
 * Callees:
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180074EE0 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 */

signed int __fastcall ioring_impl::HRESULT_FROM_NTSTATUS(NTSTATUS a1, __int64 a2)
{
  signed int result; // eax

  if ( !a1 )
    return 0;
  if ( (unsigned int)(a1 + 1073741585) > 0xB
    || a1 + 1073741585 >= *(_DWORD *)(a2 + 8)
    || (result = *(_DWORD *)(*(_QWORD *)a2 + 4294966340LL + 4LL * a1), result >= 0) )
  {
    result = RtlNtStatusToDosError(a1);
    if ( !result )
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
      return a1 | 0x10000000;
    }
    if ( result == 317 )
      return a1 | 0x10000000;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
