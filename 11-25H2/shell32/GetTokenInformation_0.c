/*
 * XREFs of GetTokenInformation_0 @ 0x18023446A
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18007E638 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x180593420 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetTokenInformation_0(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  return GetTokenInformation(TokenHandle, TokenInformationClass, TokenInformation, TokenInformationLength, ReturnLength);
}
