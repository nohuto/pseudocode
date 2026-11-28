/*
 * XREFs of BaseValidateDns @ 0x180192214
 * Callers:
 *     SetComputerNameEx2W @ 0x180190220 (SetComputerNameEx2W.c)
 * Callees:
 *     BaseValidateFQDnsName @ 0x1801923D8 (BaseValidateFQDnsName.c)
 *     BasepGetLatestName @ 0x18019251C (BasepGetLatestName.c)
 */

__int64 __fastcall BaseValidateDns(wchar_t *Source, int a2)
{
  wchar_t *v2; // rbx
  int v4; // r14d
  unsigned int v5; // edi
  const wchar_t *v6; // rbp
  __int64 LatestName; // rax
  wchar_t *v8; // rsi
  void *v9; // r15
  int v10; // ebx
  rsize_t v11; // r14
  wchar_t *Heap; // rax
  ULONG v13; // ecx

  v2 = 0LL;
  v4 = 1;
  v5 = 1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v8 = 0LL;
      v6 = 0LL;
      v9 = 0LL;
      RtlSetLastWin32Error(0x54Fu);
      v5 = 0;
      goto LABEL_7;
    }
    v8 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsHostname);
    v6 = (const wchar_t *)LatestName;
  }
  else
  {
    v6 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsDomain);
    v8 = (wchar_t *)LatestName;
  }
  v9 = (void *)LatestName;
LABEL_7:
  if ( !Source )
    goto LABEL_20;
  if ( v5 && v8 )
  {
    if ( *v8 == 46 && !v8[1] )
      v4 = 0;
    if ( v6 )
    {
      v10 = wcslen(v8) + 1;
      v11 = v10 + (unsigned int)wcslen(v6) + v4;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v11);
      v2 = Heap;
      if ( !Heap )
      {
        v13 = 8;
LABEL_21:
        RtlSetLastWin32Error(v13);
        v5 = 0;
        goto LABEL_22;
      }
      wcscpy_s(Heap, v11, v6);
      if ( *v8 != 46 || v8[1] )
        wcscat_s(v2, v11, L".");
      wcscat_s(v2, v11, v8);
      if ( !(unsigned int)BaseValidateFQDnsName(v2) )
      {
LABEL_20:
        v13 = 87;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  return v5;
}
