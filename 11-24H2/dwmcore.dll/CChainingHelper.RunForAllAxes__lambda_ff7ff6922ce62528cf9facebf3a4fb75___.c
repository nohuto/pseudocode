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

__int64 __fastcall CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 v6; // rdi
  unsigned int TemporaryConfigurationAxis; // eax
  __int64 v8; // rdx
  unsigned __int8 v9; // r9
  __int64 (__fastcall *v10)(__int64, int, int, unsigned __int8, int); // r11
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 result; // rax

  v4 = 0;
  v6 = 0LL;
  do
  {
    LOBYTE(a4) = (*(_BYTE *)(v6 + *a2) & 2) != 0;
    TemporaryConfigurationAxis = anonymous_namespace_::GetTemporaryConfigurationAxis(v4, *a2, a3, a4);
    v12 = v11 + 72;
    if ( v10 == CInteraction::SetTemporaryConfiguration )
    {
      result = CInteraction::SetTemporaryConfiguration(v12, TemporaryConfigurationAxis, 0, v9, *(_DWORD *)(v6 + v8 + 4));
    }
    else
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v10)(v12, TemporaryConfigurationAxis, 0LL);
    }
    ++v4;
    v6 += 12LL;
  }
  while ( v4 < 3 );
  return result;
}
