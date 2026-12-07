/*
 * XREFs of SmpInitializeKnownDllsWorker
 * Callers:
 *     <none>
 * Callees:
 *     SmpInitializeKnownDlls
 *     SmpLogFailure
 *     SmpTerminate
 */

void __fastcall SmpInitializeKnownDllsWorker(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  int v4; // eax
  unsigned __int64 v5; // rdi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 Parameters[3]; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v4 = SmpInitializeKnownDlls(3u);
  v5 = v4;
  if ( v4 < 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Failure in known dll worker.");
    Parameters[1] = v5;
    Parameters[0] = (unsigned __int64)&DestinationString;
    SmpLogFailure((__int64)"SmpInitializeKnownDllsWorker", 4121, v5);
    SmpTerminate(Parameters, 1u, 2u);
    __debugbreak();
  }
  NtSetEvent(Context, 0LL);
  NtClose(Context);
}
