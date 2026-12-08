/*
 * XREFs of PpmEventLegacyProcessorPerfStateChange
 * Callers:
 *     PpmPerfApplyProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PpmFireWmiEvent
 */

__int64 __fastcall PpmEventLegacyProcessorPerfStateChange(struct _KPRCB *a1)
{
  _PROC_PERF_CONSTRAINT *Constraint; // r8
  _PROC_PERF_DOMAIN *Domain; // rdx
  int SelectedState; // esi
  unsigned int SelectedFrequency; // edi
  __int64 result; // rax
  unsigned int GuaranteedPercent; // eax
  unsigned int SelectedPercent; // ecx
  bool v9; // cf
  unsigned int Number; // eax
  int v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+34h] [rbp-4Ch]
  unsigned int v13; // [rsp+3Ch] [rbp-44h]
  unsigned int v14; // [rsp+40h] [rbp-40h]
  __int128 v15; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 GroupSetMember; // [rsp+58h] [rbp-28h]
  __int128 *v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]

  Constraint = a1->PowerState.CheckContext.Constraint;
  Domain = a1->PowerState.CheckContext.Domain;
  v15 = 0LL;
  GroupSetMember = 0LL;
  SelectedState = Constraint->Selection.SelectedState;
  SelectedFrequency = Constraint->Selection.SelectedFrequency;
  if ( (xmmword_140FC7B10 & 0x8000) != 0 )
  {
    HIDWORD(v15) = 0;
    GuaranteedPercent = Domain->GuaranteedPercent;
    SelectedPercent = Constraint->Selection.SelectedPercent;
    v18 = 24;
    if ( SelectedPercent >= GuaranteedPercent )
    {
      SelectedPercent = GuaranteedPercent;
    }
    v9 = SelectedPercent < Domain->MinPerfPercent;
    DWORD1(v15) = SelectedFrequency;
    v19 = 0;
    LODWORD(v15) = v9 + 1;
    DWORD2(v15) = Constraint->PreviousFrequency;
    GroupSetMember = a1->GroupSetMember;
    v17 = &v15;
    EtwTraceKernelEvent((char *)&v17, 1u, 0x80008000, 4659, 5249026);
  }
  result = (unsigned int)WmiPerfStateEventEnabled;
  if ( WmiPerfStateEventEnabled )
  {
    Number = a1->Number;
    v12 = 0LL;
    v14 = Number;
    v11 = SelectedState;
    v13 = SelectedFrequency;
    return PpmFireWmiEvent((__int64)&a1->PowerState.WmiDispatchPtr, (__int128 *)&PPM_PERFSTATE_CHANGE_GUID, 0x14u, &v11);
  }
  return result;
}
