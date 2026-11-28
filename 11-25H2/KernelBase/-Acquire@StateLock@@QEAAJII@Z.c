/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x18001FCA8
 * Callers:
 *     _lambda_014a6352901e75734e31507ef9411272_::operator() @ 0x18013C8B4 (_lambda_014a6352901e75734e31507ef9411272_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18013ED60 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SleepEx @ 0x18008CC30 (SleepEx.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall StateLock::Acquire(StateLock *this, int a2, unsigned int a3)
{
  unsigned __int64 v4; // r14
  DWORD v6; // r15d
  DWORD v7; // ebp
  __int64 v8; // r12
  char *FileW; // rax
  __int64 v10; // r9
  char *v11; // rsi
  char *v13; // rcx
  const char *v14; // rax
  __int64 v15; // rdx
  int dwCreationDisposition; // [rsp+20h] [rbp-48h]
  const char *dwFlagsAndAttributes; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)0x800700D4LL,
      dwCreationDisposition);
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
    if ( (unsigned int)(v10 - 2) > 1 )
    {
      if ( (_DWORD)v10 == 32 )
        continue;
      if ( (_DWORD)v10 )
      {
        v14 = "CreateFileW %u timeout %u";
        v15 = 167LL;
LABEL_20:
        LODWORD(v18) = v4;
        LODWORD(dwFlagsAndAttributes) = a2;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)v15,
                 (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
                 (const char *)v10,
                 (unsigned int)v14,
                 dwFlagsAndAttributes,
                 v18);
      }
      return 0LL;
    }
    if ( (a2 & 2) != 0 )
      return 2147942402LL;
  }
  while ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                             * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                           - v8) < v4 );
  if ( (a2 & 4) == 0 )
  {
    v14 = "Flags %u timeout %u";
    v10 = 1460LL;
    v15 = 176LL;
    goto LABEL_20;
  }
  return 2147943860LL;
}
