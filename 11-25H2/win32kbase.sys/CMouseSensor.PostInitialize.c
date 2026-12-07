/*
 * XREFs of ?PostInitialize@CMouseSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMouseProcessor@@IEAA@XZ
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Feature_301098296__private_IsEnabledDeviceUsageNoInline
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseSensor::PostInitialize(_EX_RUNDOWN_REF *this)
{
  unsigned int v1; // ebx
  CMouseProcessor *v3; // rax
  CMouseProcessor *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 result; // rax

  v1 = 0;
  if ( this[166].Count )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 63);
  }
  if ( (unsigned int)Feature_301098296__private_IsEnabledDeviceUsageNoInline() )
  {
    ExInitializeRundownProtection(this + 167);
  }
  this[166].Count = 0LL;
  v3 = (CMouseProcessor *)Win32AllocPoolZInitImpl(256LL, 0x1620uLL, 1347252848LL);
  if ( v3 && (v4 = CMouseProcessor::CMouseProcessor(v3)) != 0LL )
  {
    this[166].Count = (ULONG_PTR)v4;
    if ( isInputVirtualizationEnabled(v6, v5) )
    {
      CIVChannel::Initialize((CIVChannel *)&this[158], v7, v8);
    }
  }
  else
  {
    v1 = -1073741801;
  }
  this[182].Count = gliQpcFreq.QuadPart * (unsigned __int64)LODWORD(this[176].Count) / 0x3E8;
  result = v1;
  this[183].Count = gliQpcFreq.QuadPart * (unsigned __int64)LODWORD(this[179].Count) / 0x3E8;
  return result;
}
