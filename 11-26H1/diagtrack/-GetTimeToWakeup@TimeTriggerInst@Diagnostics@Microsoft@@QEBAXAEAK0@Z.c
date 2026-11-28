/*
 * XREFs of ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180184F6C
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CBE80 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180185224 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned __int64 *v3; // rdi
  unsigned int v7; // eax
  int v8; // ebx
  unsigned int v9; // ecx

  v3 = (unsigned __int64 *)((char *)this + 1000);
  if ( *((_BYTE *)this + 984) )
    v7 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*v3);
  else
    v7 = 0;
  *a3 = v7;
  v8 = *((_DWORD *)this + 260);
  v9 = GetTickCount64() - v8;
  if ( v9 > *v3 )
  {
    *a2 = 0;
    *a3 = 0;
  }
  else
  {
    *a2 = *(_DWORD *)v3 - v9;
  }
}
