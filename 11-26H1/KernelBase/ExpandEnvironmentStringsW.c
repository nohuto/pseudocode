/*
 * XREFs of ExpandEnvironmentStringsW @ 0x1800CB500
 * Callers:
 *     ??R?$__func@V_lambda_e3705d4fa12eef038cb198190c4373d1_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x18015CE40 (--R-$__func@V_lambda_e3705d4fa12eef038cb198190c4373d1_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  SIZE_T DestinationLength; // rdi
  size_t v6; // r8
  NTSTATUS v7; // eax
  DWORD result; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  DestinationLength = nSize;
  ReturnLength = 0LL;
  if ( lpSrc )
    v6 = wcslen(lpSrc);
  else
    v6 = 0LL;
  v7 = RtlExpandEnvironmentStrings(0LL, lpSrc, v6, lpDst, DestinationLength, &ReturnLength);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741789 )
    goto LABEL_10;
  result = ReturnLength;
  if ( ReturnLength > 0xFFFFFFFF )
  {
    v7 = -1073741823;
LABEL_10:
    BaseSetLastNTError(v7);
    return 0;
  }
  return result;
}
