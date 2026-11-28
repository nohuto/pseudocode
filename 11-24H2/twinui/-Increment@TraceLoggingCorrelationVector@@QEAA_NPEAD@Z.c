/*
 * XREFs of ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z @ 0x1800F5448
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1802000C8 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x1800F547C (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 */

bool __fastcall TraceLoggingCorrelationVector::Increment(TraceLoggingCorrelationVector *this, char *a2)
{
  unsigned __int64 v4; // rax

  v4 = TraceLoggingCorrelationVector::IncrementImpl(this);
  return TraceLoggingCorrelationVector::ToStringImpl(this, v4, a2);
}
