/*
 * XREFs of BasepGetNameNonVolatile @ 0x1801938F0
 * Callers:
 *     BasepGetLatestName @ 0x1801938A4 (BasepGetLatestName.c)
 *     BasepGetNameNonVolatile @ 0x1801938F0 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x1801937FC (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x1801938F0 (BasepGetNameNonVolatile.c)
 *     BasepGetNameNonVolatileFromReg @ 0x180193AF0 (BasepGetNameNonVolatileFromReg.c)
 */

__int64 __fastcall BasepGetNameNonVolatile(__int64 a1)
{
  wchar_t *v1; // rdi
  int v2; // ebp
  __int64 v3; // rdx
  WCHAR *NameNonVolatile; // rsi
  __int64 v5; // rax
  WCHAR *ComputerName; // rbx
  int v7; // eax
  __int64 v8; // rax
  unsigned int v9; // r14d
  wchar_t *Heap; // rax

  v1 = 0LL;
  v2 = 0;
  v3 = (unsigned int)a1;
  if ( !(_DWORD)a1 )
    return BasepGetNameNonVolatileFromReg(a1, v3);
  v3 = (unsigned int)(a1 - 1);
  if ( (_DWORD)a1 == 1 )
    return BasepGetNameNonVolatileFromReg(a1, v3);
  v3 = (unsigned int)(a1 - 2);
  if ( (_DWORD)a1 == 2 )
    return BasepGetNameNonVolatileFromReg(a1, v3);
  if ( (_DWORD)a1 == 3 )
    goto LABEL_9;
  v3 = (unsigned int)(a1 - 4);
  if ( (_DWORD)a1 == 4 )
    return BasepGetNameNonVolatileFromReg(a1, v3);
  v3 = (unsigned int)(a1 - 5);
  if ( (_DWORD)a1 == 5 )
    return BasepGetNameNonVolatileFromReg(a1, v3);
  v3 = (unsigned int)(a1 - 6);
  if ( (_DWORD)a1 == 6 )
    return BasepGetNameNonVolatileFromReg(a1, v3);
  if ( (_DWORD)a1 != 7 )
    return (__int64)v1;
LABEL_9:
  NameNonVolatile = (WCHAR *)BasepGetNameNonVolatile(1LL);
  v5 = BasepGetNameNonVolatile(2LL);
  ComputerName = (WCHAR *)v5;
  if ( NameNonVolatile )
  {
    if ( !v5 )
      ComputerName = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsDomain);
    goto LABEL_16;
  }
  if ( !v5 )
    return 0LL;
  NameNonVolatile = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsHostname);
  if ( NameNonVolatile )
  {
LABEL_16:
    v2 = wcslen(NameNonVolatile);
    if ( !ComputerName )
      goto LABEL_27;
  }
  v7 = wcslen(ComputerName);
  if ( v7 && v2 )
  {
    if ( v7 == 1 && *ComputerName == 46 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
      ComputerName = 0LL;
      v7 = 0;
    }
    v8 = (unsigned int)(v2 + v7 + 2);
    v9 = v8;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v8);
    v1 = Heap;
    if ( Heap )
    {
      wcscpy_s(Heap, v9, NameNonVolatile);
      wcscat_s(v1, v9, L".");
      if ( ComputerName )
        wcscat_s(v1, v9, ComputerName);
    }
    if ( NameNonVolatile )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NameNonVolatile);
    goto LABEL_28;
  }
LABEL_27:
  v1 = NameNonVolatile;
LABEL_28:
  if ( ComputerName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
  return (__int64)v1;
}
