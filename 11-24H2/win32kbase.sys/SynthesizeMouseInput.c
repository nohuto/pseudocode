/*
 * XREFs of SynthesizeMouseInput
 * Callers:
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     ChildProcessRootSynthesizedMouseInput
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@PEB_K@Z
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     ?Acquire@CAcquireReleaseRundownProtection@@QEAA_NPEAU_EX_RUNDOWN_REF@@@Z
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetMouseProcessor
 *     Feature_301098296__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall SynthesizeMouseInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        struct PTPMouseInputData *a6,
        struct tagUIPI_INFO_INT *a7,
        ULONG_PTR BugCheckParameter4,
        __int64 a9,
        __int64 *a10)
{
  struct _EX_RUNDOWN_REF *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  LARGE_INTEGER *MouseProcessor; // rbx
  const struct tagUIPI_INFO_INT *v17; // r9
  _EX_RUNDOWN_REF *v18; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  __int64 v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  __int128 v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h]
  ULONG_PTR BugCheckParameter2[16]; // [rsp+A8h] [rbp-60h] BYREF

  v22 = a2;
  if ( !a3 )
  {
    LODWORD(v18) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1381);
  }
  if ( !a4 )
  {
    LODWORD(v18) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1382);
  }
  v18 = 0LL;
  if ( !(unsigned int)Feature_301098296__private_IsEnabledDeviceUsageNoInline()
    || (v13 = *(struct _EX_RUNDOWN_REF **)(W32GetUserSessionState(v14, v13) + 3136)) == 0LL
    || CAcquireReleaseRundownProtection::Acquire((CAcquireReleaseRundownProtection *)&v18, v13 + 167) )
  {
    MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(v14, (__int64)v13, v15);
    if ( MouseProcessor )
    {
      *((_QWORD *)&v19 + 1) = a1;
      *(_QWORD *)&v19 = a1 != 0 ? 3uLL : 0;
      v21 = a9;
      v23 = v19;
      v24 = 0LL;
      *(_QWORD *)&v19 = a3;
      *((_QWORD *)&v19 + 1) = a4;
      v20 = a4;
      CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
        (__int64)BugCheckParameter2,
        v22,
        &v19,
        a5,
        (__int64)&v23,
        0LL,
        a10);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, BugCheckParameter4);
        v17 = 0LL;
      }
      else
      {
        v17 = a7;
      }
      CMouseProcessor::SynthesizeMouse(
        MouseProcessor,
        (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
        a6,
        v17);
    }
  }
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v18);
}
