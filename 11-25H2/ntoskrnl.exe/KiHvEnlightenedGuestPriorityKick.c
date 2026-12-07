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

__int64 __fastcall KiHvEnlightenedGuestPriorityKick(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  _DWORD *v4; // rdx
  bool v5; // zf
  __int64 v6; // rdx
  __int64 v7; // rbx

  result = a2;
  v4 = *(_DWORD **)(a2 + 36536);
  if ( v4
    && *(_QWORD *)(a1 + 36536)
    && a1 != result
    && ((*v4 & 0x100000) != 0 || (*v4 & 0x40000) != 0 && (unsigned __int8)*v4 < a3) )
  {
    v5 = HvlpVirtualProcessorsIdentityMapped == 0;
    v6 = *(_QWORD *)(a1 + 36536);
    *(_DWORD *)(v6 + 12) = 2;
    v7 = *(unsigned int *)(result + 36);
    if ( v5 )
    {
      LODWORD(v7) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v7 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v7] << 6);
    }
    *(_DWORD *)(v6 + 8) = v7;
    if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(result + 36), 2);
    }
    result = (unsigned int)v7;
    __writemsr(0x400000C2u, (unsigned int)v7);
  }
  return result;
}
