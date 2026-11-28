/*
 * XREFs of BasepGetNameNonVolatile @ 0x180192568
 * Callers:
 *     BasepGetLatestName @ 0x18019251C (BasepGetLatestName.c)
 *     BasepGetNameNonVolatile @ 0x180192568 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x18012CCC8 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x180192568 (BasepGetNameNonVolatile.c)
 *     BasepGetNameNonVolatileFromReg @ 0x18019275C (BasepGetNameNonVolatileFromReg.c)
 */

__int64 __fastcall BasepGetNameNonVolatile(__int64 a1)
{
  wchar_t *v1; // rdi
  __int64 v2; // rdx
  WCHAR *NameNonVolatile; // rsi
  __int64 v4; // rax
  WCHAR *ComputerName; // rbx
  int v6; // edi
  int v7; // eax
  __int64 v8; // rax
  unsigned int v9; // r14d
  wchar_t *Heap; // rax

  v1 = 0LL;
  v2 = (unsigned int)a1;
  if ( !(_DWORD)a1 )
    return BasepGetNameNonVolatileFromReg(a1, v2);
  v2 = (unsigned int)(a1 - 1);
  if ( (_DWORD)a1 == 1 )
    return BasepGetNameNonVolatileFromReg(a1, v2);
  v2 = (unsigned int)(a1 - 2);
  if ( (_DWORD)a1 == 2 )
    return BasepGetNameNonVolatileFromReg(a1, v2);
  if ( (_DWORD)a1 == 3 )
    goto LABEL_9;
  v2 = (unsigned int)(a1 - 4);
  if ( (_DWORD)a1 == 4 )
    return BasepGetNameNonVolatileFromReg(a1, v2);
  v2 = (unsigned int)(a1 - 5);
  if ( (_DWORD)a1 == 5 )
    return BasepGetNameNonVolatileFromReg(a1, v2);
  v2 = (unsigned int)(a1 - 6);
  if ( (_DWORD)a1 == 6 )
    return BasepGetNameNonVolatileFromReg(a1, v2);
  if ( (_DWORD)a1 != 7 )
    return (__int64)v1;
LABEL_9:
  NameNonVolatile = (WCHAR *)BasepGetNameNonVolatile(1LL);
  v4 = BasepGetNameNonVolatile(2LL);
  ComputerName = (WCHAR *)v4;
  if ( NameNonVolatile )
  {
    if ( !v4 )
      ComputerName = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsDomain);
  }
  else
  {
    if ( !v4 )
      return 0LL;
    v6 = 0;
    NameNonVolatile = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsHostname);
    if ( !NameNonVolatile )
      goto LABEL_17;
  }
  v6 = wcslen(NameNonVolatile);
LABEL_17:
  if ( ComputerName && (v7 = wcslen(ComputerName)) != 0 && v6 )
  {
    if ( v7 == 1 && *ComputerName == 46 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
      ComputerName = 0LL;
      v7 = 0;
    }
    v8 = (unsigned int)(v6 + 2 + v7);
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
  }
  else
  {
    v1 = NameNonVolatile;
  }
  if ( ComputerName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
  return (__int64)v1;
}
