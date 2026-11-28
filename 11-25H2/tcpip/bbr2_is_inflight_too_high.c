/*
 * XREFs of bbr2_is_inflight_too_high @ 0x140104BDC
 * Callers:
 *     Bbr2OnAck @ 0x1400AEBF8 (Bbr2OnAck.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x140104644 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     Bbr2OnDataLost @ 0x140155FC4 (Bbr2OnDataLost.c)
 * Callees:
 *     <none>
 */

bool __fastcall bbr2_is_inflight_too_high(__int64 a1, __int64 a2)
{
  int v2; // r8d
  bool result; // al
  __int64 v4; // rax

  v2 = *(_DWORD *)(a2 + 16);
  result = v2 > 0
        && (v4 = *(unsigned int *)(a2 + 12), (_DWORD)v4)
        && v2 > (int)((v4 * (unsigned __int64)*(unsigned __int8 *)(a1 + 365)) >> 8);
  return result;
}
