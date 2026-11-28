/*
 * XREFs of _anonymous_namespace_::SetEntryFile @ 0x180114180
 * Callers:
 *     BuildIoRingFlushFile @ 0x18012CA00 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x18013C510 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingWriteFile @ 0x18013C7B0 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x18013C910 (BuildIoRingWriteFileGather.c)
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::SetEntryFile(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a1 )
  {
    if ( *a1 == 1 )
    {
      *a2 = a1[2];
      *a3 |= 1u;
    }
    else
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
    }
  }
  else
  {
    *(_QWORD *)a2 = *((_QWORD *)a1 + 1);
    *a3 &= ~1u;
  }
}
