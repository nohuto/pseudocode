/*
 * XREFs of KiUpdateSharedReadyQueueAffinityThread
 * Callers:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KeStartThread
 *     KiApplyForegroundBoostThread
 *     KiComputeThreadAffinity
 *     KiInitializeForegroundBoostThread
 *     KiRemoveBoostThread
 *     KiSetAffinityThread
 *     KiSetPriorityThread
 *     KiUpdateThreadSchedulingProperties
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdateSharedReadyQueueAffinityThread(__int64 a1, struct _KTHREAD *a2)
{
  __int64 v2; // r9
  int v3; // r8d
  __int64 v4; // rax
  _KAFFINITY_EX *Affinity; // rcx
  unsigned __int64 v6; // rcx
  __int64 result; // rax

  if ( !a1 )
  {
    a1 = *((_QWORD *)&KiProcessorBlock + a2->IdealProcessor);
  }
  v2 = *(_QWORD *)(a1 + 36416);
  v3 = 0;
  if ( v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 208);
    Affinity = a2->Affinity;
    if ( (unsigned __int16)v4 >= Affinity->Count )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = Affinity->Bitmap[v4];
    }
    LOBYTE(v3) = (v2 & v6) == v2;
  }
  result = (*((_DWORD *)&a2->0 + 1) >> 13) & 1;
  if ( v3 != (_DWORD)result )
  {
    _InterlockedXor((volatile signed __int32 *)&a2->116 + 1, 0x2000u);
  }
  return result;
}
