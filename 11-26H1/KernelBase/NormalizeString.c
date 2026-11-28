/*
 * XREFs of NormalizeString @ 0x1800E46F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall NormalizeString(
        NORM_FORM NormForm,
        LPCWSTR lpSrcString,
        int cwSrcLength,
        LPWSTR lpDstString,
        int cwDstLength)
{
  int v5; // eax
  int v6; // ebx
  ULONG v8; // eax

  v5 = RtlNormalizeString(NormForm, lpSrcString, cwSrcLength, lpDstString, &cwDstLength);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = RtlNtStatusToDosError(v5);
    RtlSetLastWin32Error(v8);
    if ( NtCurrentTeb()->LastErrorValue == 2 )
      RtlSetLastWin32Error(0x57u);
    if ( v6 == -1073741789 || v6 == -1073740009 )
      return -cwDstLength;
    else
      return 0;
  }
  else
  {
    RtlSetLastWin32Error(0);
    return cwDstLength;
  }
}
