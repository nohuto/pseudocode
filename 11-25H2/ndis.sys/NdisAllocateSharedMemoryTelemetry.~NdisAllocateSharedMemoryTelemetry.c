/*
 * XREFs of ??1NdisAllocateSharedMemoryTelemetry@@QEAA@XZ
 * Callers:
 *     NdisAllocateSharedMemory
 * Callees:
 *     ??$AggregateEvent@$01@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ??$AggregateEvent@$03@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ??$WriteEvent@$01@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ??$WriteEvent@$03@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ?GetElapsedTimeInMicroseconds@KStopwatch@@QEBA_KXZ
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     ndisDmaTelemetryBucketizeTimeInUs
 */

void __fastcall NdisAllocateSharedMemoryTelemetry::~NdisAllocateSharedMemoryTelemetry(LARGE_INTEGER *this)
{
  unsigned __int64 LowPart; // rax
  unsigned __int64 QuadPart; // rsi
  int v4; // ecx
  int v5; // eax
  unsigned __int8 v6; // al
  bool v7; // zf

  if ( this[25].LowPart )
  {
    _InterlockedIncrement64(&qword_140133200);
    LowPart = this[4].LowPart;
    if ( this[25].LowPart == 1 )
    {
      _InterlockedAdd64(&qword_140133208, LowPart);
    }
    else
    {
      _InterlockedAdd64(&qword_140133210, LowPart);
    }
  }
  if ( LOBYTE(this->LowPart) || BYTE1(this->LowPart) )
  {
    QuadPart = 0LL;
    this[7].LowPart = (this[6].LowPart != 0) + 1;
    if ( LOBYTE(this[11].LowPart) )
    {
      KStopwatch::Stop(this + 8);
      this[12].QuadPart = KStopwatch::GetElapsedTimeInMicroseconds((KStopwatch *)&this[8]);
    }
    v4 = this[6].HighPart ^ (this[7].LowPart ^ this[6].HighPart) & 3;
    v5 = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(4 * this[13].LowPart)) & 0xC;
    this[6].HighPart = v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(16 * this[19].LowPart)) & 0x30 ^ ((unsigned __int8)(v5 ^ (v5 ^ (16 * this[19].LowPart)) & 0x30) ^ (unsigned __int8)((unsigned __int8)this[25].LowPart << 6)) & 0xC0;
    if ( LOBYTE(this[11].LowPart) )
    {
      QuadPart = this[12].QuadPart;
    }
    v6 = ndisDmaTelemetryBucketizeTimeInUs(QuadPart);
    v7 = LOBYTE(this->LowPart) == 0;
    HIBYTE(this[6].QuadPart) = v6;
    if ( !v7 )
    {
      if ( (this[6].HighPart & 3) == 2 )
      {
        NdisAllocateSharedMemoryTelemetry::AggregateEvent<2>((__int64)this);
      }
      else
      {
        NdisAllocateSharedMemoryTelemetry::AggregateEvent<4>((__int64)this);
      }
      if ( (this[6].HighPart & 3) == 2 )
      {
        NdisAllocateSharedMemoryTelemetry::WriteEvent<2>((__int64)this);
      }
      else
      {
        NdisAllocateSharedMemoryTelemetry::WriteEvent<4>((__int64)this);
      }
    }
  }
}
