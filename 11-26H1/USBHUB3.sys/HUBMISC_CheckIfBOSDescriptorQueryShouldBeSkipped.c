/*
 * XREFs of HUBMISC_CheckIfBOSDescriptorQueryShouldBeSkipped
 * Callers:
 *     HUBDSM_CheckingIfAlternateBOSDescriptorQueryShouldBeSkipped
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall HUBMISC_CheckIfBOSDescriptorQueryShouldBeSkipped(__int64 a1)
{
  unsigned int v1; // ebx

  if ( (*(_DWORD *)(a1 + 1652) & 0x8000) != 0 || *(_WORD *)(a1 + 1998) <= 0x200u )
  {
    v1 = 4089;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        4u,
        5u,
        0x63u,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
        a1);
    }
  }
  else
  {
    return 4061;
  }
  return v1;
}
