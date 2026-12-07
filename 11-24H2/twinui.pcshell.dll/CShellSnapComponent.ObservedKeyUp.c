/*
 * XREFs of ?ObservedKeyUp@CShellSnapComponent@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ObservedKeyUp@AEAI@CSnapComponentTelemetry@@SAXAEAI@Z
 *     ?UnregisterRawInput@CShellSnapComponent@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellSnapComponent::ObservedKeyUp(CShellSnapComponent *this, int a2)
{
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  CSnapComponentTelemetry::ObservedKeyUp<unsigned int &>(&v5);
  if ( (unsigned int)(a2 - 91) <= 1 )
  {
    CShellSnapComponent::UnregisterRawInput((CShellSnapComponent *)((char *)this - 184));
    (*(void (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 5) + 32LL))((char *)this - 40, 2LL, 8LL);
  }
  return 0LL;
}
