/*
 * XREFs of _anonymous_namespace_::SetEntryBuffer @ 0x1800759B0
 * Callers:
 *     BuildIoRingWriteFile @ 0x18013C7B0 (BuildIoRingWriteFile.c)
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::SetEntryBuffer(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      *a2 = *(_QWORD *)(a1 + 8);
      *a3 |= 2u;
    }
    else
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
    }
  }
  else
  {
    *a2 = *(_QWORD *)(a1 + 8);
    *a3 &= ~2u;
  }
}
