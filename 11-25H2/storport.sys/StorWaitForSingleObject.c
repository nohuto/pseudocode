/*
 * XREFs of StorWaitForSingleObject
 * Callers:
 *     RaUnitWaitForRemoveLock
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorWaitForSingleObject(void *a1)
{
  unsigned __int32 v1; // ebx

  v1 = KeWaitForSingleObject(a1, Executive, 0, 0, 0LL);
  if ( v1 == 258
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e11b3835446e3143f2012cebbc3e387f_Traceguids);
  }
  return v1;
}
