/*
 * XREFs of KiRemoveForceParkedProcessorsFromAffinity
 * Callers:
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateSystemAvailableCpuState
 * Callees:
 *     __security_check_cookie
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     KiInitializeSystemSubNodeEnumerationContext
 */

__int64 __fastcall KiRemoveForceParkedProcessorsFromAffinity(struct _KAFFINITY_EX *a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0LL;
  memset(v5, 0, sizeof(v5));
  KiInitializeSystemSubNodeEnumerationContext((__int64)v5, KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]);
  while ( 1 )
  {
    result = KiEnumerateNextSchedulerSubNodeInSystem((unsigned __int16 *)v5, &v4);
    if ( (_DWORD)result )
    {
      break;
    }
    v2 = *(unsigned __int16 *)(v4 + 136);
    if ( a1->Count > (unsigned __int16)v2 )
    {
      a1->Bitmap[v2] &= ~*(_QWORD *)(v4 + 104);
    }
  }
  return result;
}
