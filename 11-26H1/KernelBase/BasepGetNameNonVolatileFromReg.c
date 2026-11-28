/*
 * XREFs of BasepGetNameNonVolatileFromReg @ 0x18019275C
 * Callers:
 *     BasepGetNameNonVolatile @ 0x180192568 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x1800CA92C (BasepGetNameFromReg.c)
 */

PVOID __fastcall BasepGetNameNonVolatileFromReg(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  const wchar_t *v6; // rdi
  const wchar_t *v7; // rsi
  const wchar_t *v8; // rbp
  PVOID Heap; // rbx
  int NameFromReg; // eax
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0;
  if ( a1 )
  {
    v1 = a1 - 1;
    if ( !v1 )
    {
LABEL_9:
      v6 = L"DnscacheTcpipParameters";
      v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
      v8 = L"NV Hostname";
      goto LABEL_11;
    }
    v2 = v1 - 1;
    if ( !v2 )
    {
LABEL_8:
      v6 = L"DnscacheTcpipParameters";
      v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
      v8 = L"NV Domain";
      goto LABEL_11;
    }
    v3 = v2 - 2;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return 0LL;
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v6 = 0LL;
  v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
  v8 = L"ComputerName";
LABEL_11:
  Heap = 0LL;
  NameFromReg = BasepGetNameFromReg((__int64)v6, (__int64)v7, (__int64)v8, 0LL, &v11);
  if ( NameFromReg == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v11);
    if ( !Heap )
      return 0LL;
    NameFromReg = BasepGetNameFromReg((__int64)v6, (__int64)v7, (__int64)v8, (__int64)Heap, &v11);
  }
  if ( NameFromReg < 0 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    return 0LL;
  }
  return Heap;
}
