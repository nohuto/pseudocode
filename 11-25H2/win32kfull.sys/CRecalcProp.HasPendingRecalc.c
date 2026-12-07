/*
 * XREFs of ?HasPendingRecalc@CRecalcProp@@QEAA_NPEBUtagWND@@@Z
 * Callers:
 *     ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 * Callees:
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CRecalcProp::HasPendingRecalc(CRecalcProp *this, const struct tagWND *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // edx
  char v6; // bl

  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v5 = *((_DWORD *)this + 6);
  v6 = 0;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( v5 != 2 )
    {
      return v6;
    }
    if ( CRecalcProp::ShouldSkipRecalcForWindow(a2, *((struct CRecalcState **)this + 4)) )
    {
      goto LABEL_7;
    }
    return 1;
  }
  if ( v5 != 2 )
  {
    return v6;
  }
  if ( CRecalcProp::IsWindowEligibleForRecalc(a2) )
  {
    return 1;
  }
LABEL_7:
  if ( (*((_DWORD *)a2 + 95) & 0x10) != 0 )
  {
    return 1;
  }
  return v6;
}
