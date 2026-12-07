/*
 * XREFs of ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callers:
 *     ?CheckForDwmGroupSid@@YAJXZ
 *     ?HandleDisplayModeChange@CDwmAppHost@@AEAAJXZ
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?InitializeWindow@CDwmAppHost@@AEAAJXZ
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 *     ?ModifyTokenPrivileges@@YAJXZ
 *     ?Run@CDwmAppHost@@QEAAJXZ
 *     ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 *     ?SendComplexAsyncRequest@CPortClient@@QEAAJKPEBXF@Z
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 *     ?SendSimpleAsyncRequest@CPortClient@@QEAAJK@Z
 *     ?SetDword@CSettingsManager@@AEAAJW4DwmSettingType@@PEBGK@Z
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 *     ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 *     ?WilResultLoggingCallback_MaybeFailFast@@YAXAEBUFailureInfo@wil@@@Z
 *     wWinMain
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?IsHRInList@@YA_NJQEBJI@Z
 *     ?IsOOM@@YA_NJ@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 */

void __fastcall MilInstrumentationCheckHR_MaybeFailFast(
        unsigned int a1,
        const int *const a2,
        __int64 a3,
        DWORD a4,
        unsigned int a5,
        void *a6)
{
  void *v6; // rdi
  char v9; // al
  int v10; // ecx
  const int *v11; // r10
  unsigned int v12; // r11d
  char v13; // bp
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  if ( !a6 )
  {
    v6 = retaddr;
  }
  v9 = IsOOM(a4);
  v13 = v9;
  if ( (a1 & 0x10) != 0 && v9 )
  {
    if ( !v11 || !v12 )
    {
      goto LABEL_12;
    }
  }
  else if ( !v11 || !v12 )
  {
    v11 = (const int *)&unk_140013208;
    v12 = 10;
  }
  if ( !IsHRInList(v10, v11, v12) )
  {
LABEL_12:
    MilInstrumentationHandleFailure_MaybeFailFast(a4, (const unsigned __int16 *)a1, a5, v6);
    return;
  }
  if ( (a1 & 4) != 0 )
  {
    if ( v13 )
    {
      DoStackCapture(a4, a5, (unsigned __int64)v6);
    }
  }
}
