/*
 * XREFs of ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1802B18C0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1800D69A0 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::RemoveTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        char a4)
{
  char v4; // bl

  v4 = 0;
  if ( Microsoft::Diagnostics::TraceSlot::RemoveTrace(this, a2, a3, a4, 0)
    || Microsoft::Diagnostics::TraceSlot::RemoveTrace(this, a2, a3, a4, 1) )
  {
    return 1;
  }
  return v4;
}
