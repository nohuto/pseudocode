/*
 * XREFs of CiTaskDump
 * Callers:
 *     CiConfigInitializeFromRegistry
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_P
 *     WPP_SF_S
 */

__int64 __fastcall CiTaskDump(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, a2, a3, *((_QWORD *)a1 + 3));
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids,
      *((_DWORD *)a1 + 1));
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids, *a1);
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids, a1[1]);
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids,
      (a1[3] >> 2) & 1);
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x10u,
      (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids,
      (a1[3] >> 4) & 7);
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_P(WPP_GLOBAL_Control->Logger, a2, a3, *((_QWORD *)a1 + 4));
  }
  result = WPP_GLOBAL_Control->Flags[0];
  if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    return WPP_SF_d(
             WPP_GLOBAL_Control->Logger,
             0x12u,
             (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids,
             (a1[3] >> 1) & 1);
  }
  return result;
}
