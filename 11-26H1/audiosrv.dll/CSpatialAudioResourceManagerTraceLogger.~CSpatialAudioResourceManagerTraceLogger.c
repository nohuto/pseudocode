/*
 * XREFs of ??1CSpatialAudioResourceManagerTraceLogger@@UEAA@XZ
 * Callers:
 *     ??1CExclusiveModeListener@@UEAA@XZ
 *     ??1CSpatialAudioResourceManager@Sarm@@UEAA@XZ
 *     ??_GCSpatialAudioResourceManagerTraceLogger@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAggregateTelemetryClustered@W4SarmErrorEvent@@PEAI$0A@$0A@@@UEAA@XZ
 */

void __fastcall CSpatialAudioResourceManagerTraceLogger::~CSpatialAudioResourceManagerTraceLogger(
        CSpatialAudioResourceManagerTraceLogger *this)
{
  *(_QWORD *)this = &CSpatialAudioResourceManagerTraceLogger::`vftable';
  CAggregateTelemetryClustered<enum SarmErrorEvent,unsigned int *,0,0>::~CAggregateTelemetryClustered<enum SarmErrorEvent,unsigned int *,0,0>((__int64)this + 72);
  *((_QWORD *)this + 1) = &CAggregateValuesBase<enum SarmErrorEvent,unsigned int *>::`vftable';
}
