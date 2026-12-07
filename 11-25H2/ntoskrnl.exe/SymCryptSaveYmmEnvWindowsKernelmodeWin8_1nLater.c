/*
 * XREFs of SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater
 * Callers:
 *     SymCryptSaveYmm
 * Callees:
 *     KeSaveExtendedProcessorState
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFatal
 */

__int64 __fastcall SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater(PXSTATE_SAVE XStateSave)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9

  v2 = 0;
  if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent()) & 0x10) != 0 )
  {
    SymCryptFatal(544042361LL, v3, v4, v5);
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    if ( KeSaveExtendedProcessorState(4uLL, XStateSave) < 0 )
    {
      return 32776;
    }
    return v2;
  }
  else
  {
    return 32776;
  }
}
