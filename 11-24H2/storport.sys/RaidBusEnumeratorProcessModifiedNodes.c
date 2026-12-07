/*
 * XREFs of RaidBusEnumeratorProcessModifiedNodes
 * Callers:
 *     RaidAdapterRescanBus
 * Callees:
 *     McTemplateK0zqjqq_EtwWriteTransfer
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidUnitNotifyHardwareGone
 *     WPP_SF_qqddds
 */

_BOOL8 __fastcall RaidBusEnumeratorProcessModifiedNodes(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *v4; // r12
  __int64 v5; // rsi
  int v6; // ebp
  int v7; // r14d
  BOOL v9; // r15d
  int v10; // eax
  const char *v11; // rcx
  int v12; // ecx

  v3 = *a1;
  v4 = a1 + 15;
  v5 = a1[15];
  v6 = 0;
  v7 = 0;
  v9 = 0;
  while ( (__int64 *)v5 != v4 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v10 = *(_DWORD *)(v5 + 72);
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v11 = "new";
        }
        else
        {
          v11 = "matched";
          if ( v10 != 2 )
          {
            v11 = "invalid";
          }
        }
      }
      else
      {
        v11 = "unmatched";
      }
      WPP_SF_qqddds(
        WPP_GLOBAL_Control->Logger,
        *(unsigned __int8 *)(v5 - 11),
        *(unsigned __int8 *)(v5 - 12),
        v3,
        *(_QWORD *)(v5 - 8),
        *(_BYTE *)(v5 - 12),
        *(_BYTE *)(v5 - 11),
        *(_BYTE *)(v5 - 10),
        (__int64)v11);
    }
    v12 = *(_DWORD *)(v5 + 72);
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        RaidBusEnumeratorProcessNewUnit((__int64)a1, v5 - 16);
        ++v6;
        v9 = 1;
      }
    }
    else
    {
      v9 = RaidUnitNotifyHardwareGone(*(_QWORD *)(v5 - 8));
      ++v7;
    }
    v5 = *(_QWORD *)v5;
  }
  if ( *(_BYTE *)(v3 + 4370) && (v6 || v7) && (byte_140176526 & 1) != 0 )
  {
    McTemplateK0zqjqq_EtwWriteTransfer(
      *(unsigned int *)(v3 + 56),
      a2,
      a3,
      *(const wchar_t **)(v3 + 4720),
      *(_DWORD *)(v3 + 56),
      v3 + 5064,
      v6,
      v7);
  }
  return v9;
}
