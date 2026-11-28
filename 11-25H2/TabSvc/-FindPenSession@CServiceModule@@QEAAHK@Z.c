/*
 * XREFs of ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x1800111C0
 * Callers:
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180020EF0 (-GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18002448C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002AE48 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::FindPenSession(CServiceModule *this, int a2)
{
  __int64 result; // rax
  __int64 v3; // r10

  for ( result = 0LL; (unsigned int)result < *((_DWORD *)this + 75); result = (unsigned int)(result + 1) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * result);
    if ( v3 && *(_DWORD *)(v3 + 12) == a2 )
      return result;
  }
  return 0xFFFFFFFFLL;
}
