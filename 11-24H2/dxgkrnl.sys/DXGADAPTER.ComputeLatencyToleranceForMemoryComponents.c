/*
 * XREFs of ?ComputeLatencyToleranceForMemoryComponents@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 */

void __fastcall DXGADAPTER::ComputeLatencyToleranceForMemoryComponents(DXGADAPTER *this)
{
  ULONGLONG v2; // rsi
  char *v3; // r14
  char *v4; // rdi
  char *v5; // rdx

  if ( *((_DWORD *)this + 857) )
  {
    v2 = *((_QWORD *)this + 457);
  }
  else
  {
    v2 = *((_QWORD *)this + 458);
  }
  v3 = (char *)this + 3776;
  v4 = (char *)*((_QWORD *)this + 472);
  while ( v4 != v3 )
  {
    v5 = v4;
    v4 = *(char **)v4;
    if ( v2 == *((_QWORD *)v5 - 7) )
    {
      break;
    }
    DXGADAPTER::SetPowerComponentLatencyCB(this, *((_DWORD *)v5 - 105), v2);
  }
}
