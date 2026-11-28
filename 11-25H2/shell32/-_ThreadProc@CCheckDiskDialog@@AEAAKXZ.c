/*
 * XREFs of ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x180262FA8
 * Callers:
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x180263290 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x18022FA20 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x18026272C (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x180262C98 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCheckDiskDialog::_ThreadProc(CCheckDiskDialog *this)
{
  HMODULE LibraryW; // rax
  HMODULE v3; // rsi
  FARPROC ProcAddress; // r14
  signed int Error; // ebx
  __int64 v6; // r8
  int v7; // ecx
  char v8; // al
  CCheckDiskDialog *v9; // rcx
  __int128 v11; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  __int128 v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+F0h] [rbp-10h] BYREF

  *((_DWORD *)this + 15) = 1;
  if ( GetVolumeInformationW(*((LPCWSTR *)this + 4), 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u)
    && GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u)
    && (LibraryW = LoadLibraryW(L"FMIFS.DLL"), (v3 = LibraryW) != 0LL) )
  {
    ProcAddress = GetProcAddress(LibraryW, "ChkdskEx");
    if ( ProcAddress )
    {
      Error = CCheckDiskDialog::_SetThisInTLS(this);
      if ( Error >= 0 )
      {
        v7 = *((_DWORD *)this + 17);
        LOBYTE(v6) = *((_BYTE *)this + 64);
        v15 = 0LL;
        v8 = *((_BYTE *)this + 72);
        v11 = 0LL;
        BYTE10(v11) = v8;
        v13 = 0LL;
        v12 = L"SHELL";
        DWORD1(v11) = v7;
        v14 = 0LL;
        LOWORD(v11) = 513;
        ((void (__fastcall *)(WCHAR *, WCHAR *, __int64, __int128 *, char (__fastcall *)(unsigned int, unsigned int, __int64)))ProcAddress)(
          szVolumeName,
          FileSystemNameBuffer,
          v6,
          &v11,
          CCheckDiskDialog::s_Callback);
        CCheckDiskDialog::_ClearTLS(v9);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    FreeLibrary(v3);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  *((_DWORD *)this + 15) = 0;
  if ( !*((_DWORD *)this + 14) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  if ( Error < 0 )
    CCheckDiskDialog::_OnCheckDiskComplete(this, 0, 3u);
  else
    return (unsigned int)*((_DWORD *)this + 10);
  return (unsigned int)Error;
}
