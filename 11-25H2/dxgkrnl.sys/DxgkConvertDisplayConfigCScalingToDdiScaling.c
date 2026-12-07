/*
 * XREFs of DxgkConvertDisplayConfigCScalingToDdiScaling
 * Callers:
 *     DxgkConvertDisplayConfigToDevMode
 * Callees:
 *     DxgkGetAdapterDefaultScaling
 *     DxgkLogInternalTriageEvent
 *     IsMiniportDriverCCDSupport
 */

__int64 __fastcall DxgkConvertDisplayConfigCScalingToDdiScaling(int a1, struct _LUID *a2, int *a3)
{
  unsigned int v3; // edi
  __int64 v7; // rbx

  v3 = 0;
  switch ( a1 )
  {
    case 1:
      goto LABEL_9;
    case 2:
      *a3 = 2;
      return v3;
    case 3:
      *a3 = 3;
      return v3;
    case 4:
      if ( IsMiniportDriverCCDSupport(a2, (__int64)a2, (__int64)a3, (unsigned int)(a1 - 4)) )
      {
        *a3 = 4;
        return v3;
      }
LABEL_9:
      DxgkGetAdapterDefaultScaling(a2, a3);
      return v3;
    case 5:
      if ( IsMiniportDriverCCDSupport(a2, (__int64)a2, (__int64)a3, (unsigned int)(a1 - 5)) )
      {
        *a3 = 5;
        return v3;
      }
      goto LABEL_9;
    case 128:
      *a3 = 253;
      break;
    default:
      v7 = a1;
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 9235;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unknown DISPLAYCONFIG_SCALING 0x%I64x",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)-1073741811;
  }
  return v3;
}
