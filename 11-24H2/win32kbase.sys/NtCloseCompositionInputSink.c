/*
 * XREFs of NtCloseCompositionInputSink
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@InputSink@InputTraceLogging@@SAXPEAX_N@Z
 */

NTSTATUS __fastcall NtCloseCompositionInputSink(HANDLE Handle, __int64 a2, __int64 a3, __int64 a4)
{
  InputTraceLogging::InputSink::Close(Handle, 0, a3, a4);
  return NtClose(Handle);
}
