/*
 * XREFs of ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x18003555C
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1803E5830 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 * Callees:
 *     PathGetClusterSize @ 0x1800356D4 (PathGetClusterSize.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellTreeWalker::_CallCallBacks(
        CShellTreeWalker *this,
        int a2,
        struct _WIN32_FIND_DATAW *a3,
        __int64 a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // esi
  int v9; // ecx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v15[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  v7 = 0;
  v8 = 0;
  v15[0] = *((_DWORD *)this + 6);
  v15[1] = *((_DWORD *)this + 7);
  v9 = *((_DWORD *)this + 5);
  v15[2] = v9;
  v16 = *((_QWORD *)this + 5);
  v17 = *((_QWORD *)this + 6);
  v15[3] = *((_DWORD *)this + 8);
  v10 = a2 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 && (*((_BYTE *)this + 12) & 0x10) != 0 && (v9 || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 9) + 40LL))(
                *((_QWORD *)this + 9),
                *((_QWORD *)this + 7),
                v15);
LABEL_11:
        v8 = v12;
      }
    }
    else
    {
      *((_DWORD *)this + 8) = PathGetClusterSize(*((wchar_t **)this + 7));
      if ( (*((_BYTE *)this + 12) & 8) != 0 && (*((_DWORD *)this + 5) || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 9)
                                                                                              + 32LL))(
                *((_QWORD *)this + 9),
                *((_QWORD *)this + 7),
                v15,
                a3);
        goto LABEL_11;
      }
    }
  }
  else if ( a3 )
  {
    ppszPathOut = 0LL;
    if ( PathAllocCombine(*((PCWSTR *)this + 7), a3->cFileName, 1u, &ppszPathOut) >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, PWSTR, _DWORD *, struct _WIN32_FIND_DATAW *, __int64))(**((_QWORD **)this + 9) + 24LL))(
             *((_QWORD *)this + 9),
             ppszPathOut,
             v15,
             a3,
             a4);
    if ( ppszPathOut )
      LocalFree(ppszPathOut);
  }
  if ( v8 != -2147467263 )
    return v8;
  return v7;
}
