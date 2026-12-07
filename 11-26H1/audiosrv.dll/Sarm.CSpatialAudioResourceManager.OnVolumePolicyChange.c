/*
 * XREFs of ?OnVolumePolicyChange@CSpatialAudioResourceManager@Sarm@@UEAAJKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LogVolumePolicyChange@CSpatialAudioResourceManagerTraceLogger@@QEAAXKPEBG@Z
 *     ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 */

__int64 __fastcall Sarm::CSpatialAudioResourceManager::OnVolumePolicyChange(
        PTP_WORK *this,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int v7; // [rsp+2Ch] [rbp-4Ch]
  _QWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF
  int v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+44h] [rbp-34h]
  _QWORD *v11; // [rsp+68h] [rbp-10h]

  CSpatialAudioResourceManagerTraceLogger::LogVolumePolicyChange(
    (CSpatialAudioResourceManagerTraceLogger *)this,
    a2,
    a3,
    a4);
  v9 = a2;
  v8[0] = off_180182E20;
  v8[1] = this - 1;
  v10 = v7;
  v11 = v8;
  return CWorkFifo::ScheduleWorkItem(this + 37, (__int64)v8);
}
