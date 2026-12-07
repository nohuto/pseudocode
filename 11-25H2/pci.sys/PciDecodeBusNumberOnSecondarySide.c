/*
 * XREFs of PciDecodeBusNumberOnSecondarySide
 * Callers:
 *     ExpressRootPortBuildPmeRequestors
 *     PciFpbpComputeAverageBusNumberForChildrenBridge
 * Callees:
 *     _guard_dispatch_icall
 *     PciFpbResourceDescriptorContainsRange
 */

BOOLEAN __fastcall PciDecodeBusNumberOnSecondarySide(__int64 a1, unsigned int a2, char a3)
{
  _DWORD *v3; // r9
  unsigned __int64 v4; // rbx
  int v5; // eax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v3 = (_DWORD *)(a1 + 292);
  v4 = a2;
  if ( a3 && a2 == (unsigned __int8)*v3 )
  {
    return 0;
  }
  v5 = *(_DWORD *)(a1 + 1216);
  if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
  {
    if ( a2 >= (unsigned __int8)*v3 )
    {
      return a2 <= (unsigned __int8)*(_DWORD *)(a1 + 296);
    }
    return 0;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _DWORD *))(a1 + 1248))(*(_QWORD *)(a1 + 1224), 1LL, &v7, v3);
  return PciFpbResourceDescriptorContainsRange(v7, v4, v4);
}
