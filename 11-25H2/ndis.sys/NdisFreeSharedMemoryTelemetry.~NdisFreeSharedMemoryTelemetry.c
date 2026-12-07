/*
 * XREFs of ??1NdisFreeSharedMemoryTelemetry@@QEAA@XZ
 * Callers:
 *     NdisFreeSharedMemory
 * Callees:
 *     ?AggregateEvent@NdisFreeSharedMemoryTelemetry@@AEBAXXZ
 *     ?GetElapsedTimeInMicroseconds@KStopwatch@@QEBA_KXZ
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     ?WriteEvent@NdisFreeSharedMemoryTelemetry@@AEBAXXZ
 *     ndisDmaTelemetryBucketizeTimeInUs
 */

void __fastcall NdisFreeSharedMemoryTelemetry::~NdisFreeSharedMemoryTelemetry(LARGE_INTEGER *this)
{
  bool v2; // zf
  unsigned __int64 QuadPart; // rcx

  if ( this[12].LowPart == 1 && BYTE1(this->LowPart) )
  {
    _InterlockedIncrement64(&qword_140133218);
    _InterlockedAdd64(&qword_140133220, this[4].LowPart);
  }
  if ( LOBYTE(this->LowPart) )
  {
    v2 = LOBYTE(this[10].LowPart) == 0;
    this[6].LowPart = 1;
    if ( !v2 )
    {
      KStopwatch::Stop(this + 7);
      this[11].QuadPart = KStopwatch::GetElapsedTimeInMicroseconds((KStopwatch *)&this[7]);
    }
    this[24].LowPart ^= (this[6].LowPart ^ this[24].LowPart) & 3 ^ (LOBYTE(this[24].LowPart) ^ (LOBYTE(this[6].LowPart) ^ LOBYTE(this[24].LowPart)) & 3 ^ (unsigned __int8)(4 * this[12].LowPart)) & 0xC ^ (LOBYTE(this[24].LowPart) ^ (LOBYTE(this[6].LowPart) ^ LOBYTE(this[24].LowPart)) & 3 ^ (LOBYTE(this[24].LowPart) ^ (LOBYTE(this[6].LowPart) ^ LOBYTE(this[24].LowPart)) & 3 ^ (unsigned __int8)(4 * this[12].LowPart)) & 0xC ^ (unsigned __int8)(16 * this[18].LowPart)) & 0x30;
    if ( LOBYTE(this[10].LowPart) )
    {
      QuadPart = this[11].QuadPart;
    }
    else
    {
      QuadPart = 0LL;
    }
    BYTE3(this[24].QuadPart) = ndisDmaTelemetryBucketizeTimeInUs(QuadPart);
    NdisFreeSharedMemoryTelemetry::AggregateEvent((NdisFreeSharedMemoryTelemetry *)this);
    NdisFreeSharedMemoryTelemetry::WriteEvent((NdisFreeSharedMemoryTelemetry *)this);
  }
}
