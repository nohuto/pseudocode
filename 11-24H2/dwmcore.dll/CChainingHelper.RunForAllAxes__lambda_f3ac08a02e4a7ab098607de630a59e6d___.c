/*
 * XREFs of CChainingHelper::RunForAllAxes__lambda_f3ac08a02e4a7ab098607de630a59e6d___
 * Callers:
 *     ?NotifyInteractionTrackerExpressionProcessingComplete@CExpressionManager@@QEAAXXZ
 *     ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 * Callees:
 *     _anonymous_namespace_::GetTemporaryConfigurationAxis
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 CChainingHelper::RunForAllAxes__lambda_f3ac08a02e4a7ab098607de630a59e6d___()
{
  int v0; // ebx
  __int64 v1; // rdi
  unsigned int TemporaryConfigurationAxis; // eax
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 result; // rax

  v0 = 0;
  v1 = 0LL;
  do
  {
    TemporaryConfigurationAxis = anonymous_namespace_::GetTemporaryConfigurationAxis(v0);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v3 + 200))(v4 + 72, TemporaryConfigurationAxis, 1LL);
    ++v0;
    v1 += 12LL;
  }
  while ( v0 < 3 );
  return result;
}
