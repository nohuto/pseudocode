/*
 * XREFs of RtlSetThreadPreferredUILanguages2
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetThreadPreferredUILanguages
 *     RtlpDupTebLanguageList
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlSetThreadPreferredUILanguages
 */

__int64 __fastcall RtlSetThreadPreferredUILanguages2(int a1, __int16 *a2, int *a3, _QWORD *a4)
{
  _BYTE **Heap; // rdi
  void **v10; // rax
  _QWORD *v11; // rax
  int v12; // ebx
  void **v13; // rax
  ULONG NumberOfLanguages[10]; // [rsp+20h] [rbp-28h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  if ( !a4 )
  {
    return RtlSetThreadPreferredUILanguages(a1, a2, a3);
  }
  *a4 = 0LL;
  NumberOfLanguages[0] = 0;
  ReturnLength = 0;
  RtlGetThreadPreferredUILanguages(a1 | 0x30, NumberOfLanguages, 0LL, &ReturnLength);
  Heap = (_BYTE **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
  if ( Heap )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
    {
      v13 = RtlpMuiRegDupLanguageList((__int64)NtCurrentTeb()->PreferredLanguages);
      *Heap = v13;
      if ( !v13 )
      {
        goto LABEL_17;
      }
      *((_DWORD *)v13 + 10) &= ~0x40u;
    }
    if ( NtCurrentTeb()->MergedPrefLanguages )
    {
      v10 = RtlpMuiRegDupLanguageList((__int64)NtCurrentTeb()->MergedPrefLanguages);
      Heap[1] = v10;
      if ( !v10 )
      {
        goto LABEL_17;
      }
      *((_DWORD *)v10 + 10) &= ~0x40u;
    }
    if ( !NtCurrentTeb()->UserPrefLanguages )
    {
      goto LABEL_11;
    }
    v11 = RtlpDupTebLanguageList((__int64 *)NtCurrentTeb()->UserPrefLanguages);
    Heap[2] = v11;
    if ( v11 )
    {
      *(_DWORD *)(*v11 + 40LL) &= ~0x40u;
LABEL_11:
      *((_DWORD *)Heap + 6) = NtCurrentTeb()->ClientId.UniqueThread;
      v12 = RtlSetThreadPreferredUILanguages(a1, a2, a3);
      if ( v12 >= 0 )
      {
        *a4 = Heap;
        return (unsigned int)v12;
      }
LABEL_18:
      RtlpMuiRegFreeLanguageList(*Heap);
      RtlpMuiRegFreeLanguageList(Heap[1]);
      RtlpFreeTebLanguageList(Heap[2]);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)v12;
    }
LABEL_17:
    v12 = -1073741801;
    goto LABEL_18;
  }
  return 3221225495LL;
}
