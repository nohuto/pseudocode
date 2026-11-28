/*
 * XREFs of GetTokenInformation_0 @ 0x18000E08A
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802725C8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     LUAIsUserUACAdmin @ 0x180274708 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x180274840 (LUAIsUserUACAdminEx.c)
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
