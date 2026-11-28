/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x1801298A0
 * Callers:
 *     CreatePseudoConsole @ 0x180129870 (CreatePseudoConsole.c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DuplicateHandle @ 0x1800AAAA0 (DuplicateHandle.c)
 *     _CreatePseudoConsole @ 0x18011BD38 (_CreatePseudoConsole.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180126930 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     _ClosePseudoConsole @ 0x180129AB8 (_ClosePseudoConsole.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(char *a1, unsigned int a2, void *a3, void *a4, char a5, char *hObject)
{
  _QWORD *v6; // rsi
  PVOID Heap; // rdi
  unsigned int v12; // ebx
  const char *v14; // r9
  unsigned int LastError; // eax
  HANDLE v16; // rcx
  bool v17; // cc
  const char *v18; // r9
  int PseudoConsole; // eax
  char *v20; // rcx
  HANDLE TargetHandle[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v6 = hObject;
  if ( !hObject )
    return 2147942487LL;
  *(_QWORD *)hObject = 0LL;
  if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0
    && (((unsigned __int64)a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return 2147942487LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x18uLL);
  if ( !Heap )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)0x8007000ELL);
    return v12;
  }
  TargetHandle[0] = 0LL;
  hObject = 0LL;
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, (HANDLE)0xFFFFFFFFFFFFFFFFLL, TargetHandle, 0, 1, 2u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x129,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  v14);
    v16 = hObject;
    v12 = LastError;
    v17 = (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_13:
    if ( v17 )
      CloseHandle(v16);
    if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(TargetHandle[0]);
    goto LABEL_17;
  }
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a4, (HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPHANDLE)&hObject, 0, 1, 2u) )
  {
    v12 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x12A,
            (int)"minkernel\\console\\client\\winconpty.cpp",
            v18);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&hObject);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TargetHandle);
LABEL_17:
    ClosePseudoConsole(Heap);
    return v12;
  }
  PseudoConsole = CreatePseudoConsole(a1, a2, (ULONG_PTR)TargetHandle[0], (__int64)hObject, a5, (HANDLE *)Heap);
  v12 = PseudoConsole;
  if ( PseudoConsole < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)(unsigned int)PseudoConsole);
    v16 = hObject;
    v17 = (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
    goto LABEL_13;
  }
  v20 = hObject;
  *v6 = Heap;
  if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v20);
  if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(TargetHandle[0]);
  return 0LL;
}
