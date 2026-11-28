/*
 * XREFs of NtfsCoalescingCallback @ 0x1400128E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x140012940 (NtfsVolumeCheckpointDpc.c)
 *     NtfsScheduleCheckpointAllVolumes @ 0x140012FB0 (NtfsScheduleCheckpointAllVolumes.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( !v2 )
    {
      byte_1400998FC = 0;
      NtfsScheduleCheckpointAllVolumes();
      return;
    }
    if ( v2 == 1 )
      goto LABEL_4;
  }
  else
  {
    byte_1400998FC = 1;
    if ( KeCancelTimer(&Timer) )
LABEL_4:
      NtfsVolumeCheckpointDpc(0LL, 0LL, 0LL, 0LL);
  }
}
