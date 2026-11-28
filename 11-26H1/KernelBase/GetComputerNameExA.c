/*
 * XREFs of GetComputerNameExA @ 0x1800CA270
 * Callers:
 *     <none>
 * Callees:
 *     GetComputerNameExW @ 0x1800CA3A0 (GetComputerNameExW.c)
 *     BasepUnicodeToAnsi @ 0x1800CAD68 (BasepUnicodeToAnsi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetComputerNameExA(COMPUTER_NAME_FORMAT NameType, LPSTR lpBuffer, LPDWORD nSize)
{
  WCHAR *v4; // rbx
  int v5; // edi
  ULONG v7; // ecx
  WCHAR *Heap; // rax
  DWORD nSizea[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+30h] [rbp-A8h] BYREF

  nSizea[0] = 64;
  if ( !nSize || !lpBuffer && *nSize )
  {
    v7 = 87;
    goto LABEL_9;
  }
  if ( !GetComputerNameExW(NameType, Buffer, nSizea) )
  {
    if ( NtCurrentTeb()->LastErrorValue != 234 )
      return 0;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSizea[0]);
    v4 = Heap;
    if ( Heap )
    {
      if ( GetComputerNameExW(NameType, Heap, nSizea) )
        goto LABEL_5;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      return 0;
    }
    v7 = 8;
LABEL_9:
    RtlSetLastWin32Error(v7);
    return 0;
  }
  v4 = Buffer;
LABEL_5:
  v5 = BasepUnicodeToAnsi(v4);
  if ( v4 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return v5;
}
