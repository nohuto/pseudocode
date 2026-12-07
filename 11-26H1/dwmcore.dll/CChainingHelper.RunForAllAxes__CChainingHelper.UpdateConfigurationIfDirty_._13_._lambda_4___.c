/*
 * XREFs of CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_13_::_lambda_4___
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker@@UEAAXXZ
 *     ?NotifyExpressionProcessingComplete@InteractionSourceManager@@QEAAXXZ
 *     ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 * Callees:
 *     _anonymous_namespace_::GetTemporaryConfigurationAxis
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_13_::_lambda_4___(
        __int64 a1,
        __int64 *a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  __int64 v5; // r9
  unsigned int TemporaryConfigurationAxis; // eax
  __int64 v7; // r10
  __int64 result; // rax

  v2 = 0;
  v4 = 0LL;
  do
  {
    v5 = *a2;
    LOBYTE(v5) = (*(_BYTE *)(v4 + *a2) & 4) != 0;
    TemporaryConfigurationAxis = anonymous_namespace_::GetTemporaryConfigurationAxis(
                                   v2,
                                   (__int64)a2,
                                   *(unsigned int *)(v4 + *a2 + 8),
                                   v5);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v7 + 72) + 200LL))(
               v7 + 72,
               TemporaryConfigurationAxis,
               1LL);
    ++v2;
    v4 += 12LL;
  }
  while ( v2 < 3 );
  return result;
}
