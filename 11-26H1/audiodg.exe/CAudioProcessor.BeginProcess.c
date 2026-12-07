/*
 * XREFs of ?BeginProcess@CAudioProcessor@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAudioProcessor::BeginProcess(CAudioProcessor *this)
{
  __int64 v1; // rax

  v1 = _InterlockedExchange64((volatile __int64 *)this + 83, 0LL);
  *((_QWORD *)this + 84) = v1;
  if ( v1 )
  {
    v1 ^= *((_QWORD *)this + 86);
  }
  *((_QWORD *)this + 101) = v1;
}
