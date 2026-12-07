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
  __int128 v7; // [rsp+20h] [rbp-58h]
  __int64 (__fastcall **v8)(); // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+38h] [rbp-40h]
  __int64 (__fastcall ***v10)(); // [rsp+68h] [rbp-10h]

  CSpatialAudioResourceManagerTraceLogger::LogVolumePolicyChange(
    (CSpatialAudioResourceManagerTraceLogger *)this,
    a2,
    a3,
    a4);
  DWORD2(v7) = a2;
  *(_QWORD *)&v7 = this - 1;
  v8 = off_180173018;
  v9 = v7;
  v10 = &v8;
  return CWorkFifo::ScheduleWorkItem(this + 37, (__int64)&v8);
}
