/*
 * XREFs of ?SilenceConnections@CAudioProcessor@@AEAAXXZ
 * Callers:
 *     ?Process@CAudioProcessor@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAudioProcessor::SilenceConnections(CAudioProcessor *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r8
  __int64 v4; // rcx

  v2 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)this + 40, 0LL);
  *((_QWORD *)this + 41) = v2;
  v3 = (_QWORD *)*v2;
  while ( v3 )
  {
    v4 = v3[2];
    v3 = (_QWORD *)*v3;
    *(_DWORD *)(*(_QWORD *)(v4 + 112) + 12LL) = 2;
    *(_DWORD *)(*(_QWORD *)(v4 + 112) + 32LL) = 0;
  }
  _InterlockedExchange64((volatile __int64 *)this + 40, *((_QWORD *)this + 41));
  *((_QWORD *)this + 41) = 0LL;
}
