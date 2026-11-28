/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x18007394C
 * Callers:
 *     _lambda_014a6352901e75734e31507ef9411272_::operator() @ 0x180145984 (_lambda_014a6352901e75734e31507ef9411272_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180147DBC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SleepEx @ 0x180073B20 (SleepEx.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall StateLock::Acquire(StateLock *this, int a2, unsigned int a3)
{
  unsigned __int64 v4; // rbp
  DWORD v6; // r15d
  DWORD v7; // r14d
  __int64 v8; // r13
  char *FileW; // rax
  __int64 v10; // r9
  char *v11; // rdi
  char *v13; // rcx
  const char *v14; // rax
  __int64 v15; // rdx
  const char *dwFlagsAndAttributes; // [rsp+28h] [rbp-60h]
  HANDLE hTemplateFile; // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)0x800700D4LL);
    return 2147942612LL;
  }
  v6 = (a2 & 1) << 26;
  v7 = 0;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  do
  {
    if ( v7 )
      SleepEx(v7, 0);
    else
      v7 = 500;
    FileW = (char *)CreateFileW(*(LPCWSTR *)this, 0x40000000u, 0, 0LL, 3u, v6, 0LL);
    v11 = FileW;
    if ( FileW != (char *)-1LL )
    {
      v13 = (char *)*((_QWORD *)this + 1);
      if ( v13 != FileW )
      {
        if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v13);
        *((_QWORD *)this + 1) = v11;
      }
      return 0LL;
    }
    LODWORD(v10) = NtCurrentTeb()->LastErrorValue;
    if ( (_DWORD)v10 == 2 || (_DWORD)v10 == 3 )
    {
      if ( (a2 & 2) != 0 )
        return 2147942402LL;
    }
    else if ( (_DWORD)v10 != 32 )
    {
      if ( (_DWORD)v10 )
      {
        v14 = "CreateFileW %u timeout %u";
        v15 = 167LL;
LABEL_21:
        LODWORD(hTemplateFile) = v4;
        LODWORD(dwFlagsAndAttributes) = a2;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)v15,
                 (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
                 (const char *)v10,
                 (unsigned int)v14,
                 dwFlagsAndAttributes,
                 hTemplateFile);
      }
      return 0LL;
    }
  }
  while ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                             * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                           - v8) < v4 );
  if ( (a2 & 4) == 0 )
  {
    v14 = "Flags %u timeout %u";
    v10 = 1460LL;
    v15 = 176LL;
    goto LABEL_21;
  }
  return 2147943860LL;
}
