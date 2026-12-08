/*
 * XREFs of KiHvEnlightenedGuestPriorityKick
 * Callers:
 *     KeSetTimer2
 *     KiApplyForegroundBoostThread
 *     KiExpireTimer2
 *     KiInsertTimer2
 *     KiIpiEnlightenedGuestPriorityKick
 *     KiRemoveBoostThread
 *     KiSetPriorityThread
 * Callees:
 *     EtwTraceXSchedulerPriorityKickSend
 */

__int64 __fastcall KiHvEnlightenedGuestPriorityKick(struct _KPRCB *a1, struct _KPRCB *a2, int a3)
{
  __int64 result; // rax
  _DWORD *SchedulerAssist; // rdx
  bool v5; // zf
  _DWORD *v6; // rdx
  __int64 v7; // rbx

  result = (__int64)a2;
  SchedulerAssist = a2->SchedulerAssist;
  if ( SchedulerAssist
    && a1->SchedulerAssist
    && a1 != (struct _KPRCB *)result
    && ((*SchedulerAssist & 0x100000) != 0 || (*SchedulerAssist & 0x40000) != 0
                                           && (unsigned __int8)*SchedulerAssist < a3) )
  {
    v5 = HvlpVirtualProcessorsIdentityMapped == 0;
    v6 = a1->SchedulerAssist;
    v6[3] = 2;
    v7 = *(unsigned int *)(result + 36);
    if ( v5 )
    {
      LODWORD(v7) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v7 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v7] << 6);
    }
    v6[2] = v7;
    if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(result + 36), 2);
    }
    result = (unsigned int)v7;
    __writemsr(0x400000C2u, (unsigned int)v7);
  }
  return result;
}
