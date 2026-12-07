/*
 * XREFs of IsMiPEnabledForThread
 * Callers:
 *     ?ShouldGenerateMipMessage@@YA_NPEAUtagTHREADINFO@@PEBUtagQMSG@@PEAUtagWND@@H@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     NtUserAutoPromoteMouseInPointer
 *     NtUserPromoteMouseInPointer
 *     xxxMNEndMenuStateInternal
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsMiPEnabledForThread(__int64 a1)
{
  return (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 808LL) & 4) != 0 || (*(_DWORD *)(a1 + 1376) & 0x6000000) != 0;
}
