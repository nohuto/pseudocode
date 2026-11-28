/*
 * XREFs of AppXPostSuccessExtension @ 0x180103C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     DuplicateHandle @ 0x1800AAAA0 (DuplicateHandle.c)
 *     SetEvent @ 0x1800B7D40 (SetEvent.c)
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x180103D90 (-IsProtectedProcess@@YAHPEAX@Z.c)
 */

__int64 __fastcall AppXPostSuccessExtension(void *a1, __int64 a2)
{
  void *v3; // rcx
  signed int LastErrorValue; // ebx
  void *v6; // rcx
  NTSTATUS v7; // eax
  ULONG_PTR ViewSize; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(void **)(a2 + 8);
  LastErrorValue = 0;
  if ( v3 )
  {
    Common::GlobalHeap::Free(v3);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 56) )
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    if ( !(unsigned int)IsProtectedProcess(a1) )
    {
      v6 = *(void **)(a2 + 56);
      ViewSize = 0LL;
      v7 = NtMapViewOfSection(v6, a1, (PVOID *)(a2 + 72), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u);
      LastErrorValue = v7;
      if ( v7 == -1073741790 )
      {
        LastErrorValue = 0;
        *(_QWORD *)(a2 + 72) = 0LL;
      }
      else if ( v7 < 0 )
      {
        goto LABEL_8;
      }
    }
    NtClose(*(HANDLE *)(a2 + 56));
    *(_QWORD *)(a2 + 56) = 0LL;
  }
LABEL_8:
  if ( *(_QWORD *)(a2 + 32) )
  {
    if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a1, (HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPHANDLE)(a2 + 40), 0, 0, 2u) )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue > 0 )
        LastErrorValue = (unsigned __int16)LastErrorValue | 0xC0070000;
    }
    SetEvent(*(HANDLE *)(a2 + 32));
  }
  return (unsigned int)LastErrorValue;
}
