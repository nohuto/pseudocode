/*
 * XREFs of CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___
 * Callers:
 *     ?NotifyInteractionTrackerExpressionProcessingComplete@CExpressionManager@@QEAAXXZ
 *     ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 * Callees:
 *     ?SetTemporaryConfiguration@CInteraction@@UEAAJW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 *     _anonymous_namespace_::GetTemporaryConfigurationAxis
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___()
{
  int v0; // ebx
  __int64 v1; // rdi
  unsigned int TemporaryConfigurationAxis; // eax
  __int64 v3; // rdx
  unsigned __int8 v4; // r9
  __int64 (__fastcall *v5)(__int64, int, int, unsigned __int8, int); // r11
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 result; // rax

  v0 = 0;
  v1 = 0LL;
  do
  {
    TemporaryConfigurationAxis = anonymous_namespace_::GetTemporaryConfigurationAxis(v0);
    v7 = v6 + 72;
    if ( v5 == CInteraction::SetTemporaryConfiguration )
    {
      result = CInteraction::SetTemporaryConfiguration(v7, TemporaryConfigurationAxis, 0, v4, *(_DWORD *)(v1 + v3 + 4));
    }
    else
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v5)(v7, TemporaryConfigurationAxis, 0LL);
    }
    ++v0;
    v1 += 12LL;
  }
  while ( v0 < 3 );
  return result;
}
