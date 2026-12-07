/*
 * XREFs of ?StartComposition@CDwmAppHost@@AEAAJXZ
 * Callers:
 *     ?Run@CDwmAppHost@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CDwmAppHost::StartComposition(CDwmAppHost *this, __int64 a2, __int64 a3)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  HANDLE CurrentProcess; // rax
  CDwmAppHost *v6; // rcx
  signed __int32 v7; // eax
  signed __int32 started; // eax
  CDwmAppHost *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  if ( dword_14001C4D8 || (v10 = 0LL, v3 = MilCompositionEngine_Initialize(15LL, (__int64)&v10), v4 = v3, v3 >= 0) )
  {
    if ( (Microsoft_Windows_Dwm_DwmEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer((__int64)this, a2, a3);
    }
    CurrentProcess = GetCurrentProcess();
    D3DKMTSetProcessSchedulingPriorityClass((__int64)CurrentProcess, 5LL);
    if ( dword_14001C4D8 || (v7 = DwmClientStartup((__int64)&g_dwmAppHost), v4 = v7, v7 >= 0) )
    {
      started = CDwmAppHost::StartKernelRedirection(v6);
      v4 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, started, 0x14Au, 0LL);
      }
      else
      {
        byte_14001C558 = 1;
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v7, 0x147u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v3, 0x13Cu, 0LL);
  }
  return v4;
}
