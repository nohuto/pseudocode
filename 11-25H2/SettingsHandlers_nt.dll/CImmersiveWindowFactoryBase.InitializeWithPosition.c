/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        char **this,
        struct IImmersiveMonitor *a2,
        const unsigned __int16 *a3,
        const struct tagRECT *a4)
{
  __int64 result; // rax

  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  result = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a3, this + 8);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, const struct tagRECT *))*(this - 9) + 9))(
             (char *)this - 72,
             a2,
             a4);
  }
  return result;
}
