/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180019AA0
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     Create_IEnumUICommand @ 0x18015C570 (Create_IEnumUICommand.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1801B9574 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrivesViewCallback::RealMessage(CDrivesViewCallback *this, int a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx

  v4 = a2 - 1;
  if ( !v4 )
    return 0LL;
  v5 = v4 - 13;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), a4);
  v6 = v5 - 3;
  if ( !v6 )
  {
    if ( (_DWORD)a3 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13));
    return 0LL;
  }
  v7 = v6 - 10;
  if ( !v7 )
  {
    *(_DWORD *)a4 = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? 4 : 6;
    return 0LL;
  }
  v8 = v7 - 20;
  if ( !v8 )
    return SFVCB_OnAddPropertyPages(0LL, a4);
  v9 = v8 - 12;
  if ( !v9 )
  {
    if ( a3 == 1 )
      *(_DWORD *)a4 = 2;
    return 0LL;
  }
  v10 = v9 - 4;
  if ( v10 )
  {
    if ( v10 != 21 )
      return 2147500037LL;
    *(_OWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    Create_IEnumUICommand(this, &off_180645EB0, 11LL);
    return 0LL;
  }
  return StringCchCopyW(
           (unsigned __int16 *)(a4 + 520),
           0x104uLL,
           L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
}
