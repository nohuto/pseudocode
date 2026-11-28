/*
 * XREFs of ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1800352FC
 * Callers:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801E2EA4 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18038A77C (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___ @ 0x1800353F4 (Windows--FileHelpers--ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

bool __fastcall GetFileAllStreamAllocationSize(const unsigned __int16 *a1, int a2, union _ULARGE_INTEGER *a3)
{
  HANDLE FileW; // rdi
  signed int LastError; // eax
  signed int v6; // ebx
  bool v7; // sf
  _QWORD v9[3]; // [rsp+40h] [rbp-30h] BYREF
  signed int v10; // [rsp+58h] [rbp-18h] BYREF
  ULONGLONG v11; // [rsp+60h] [rbp-10h] BYREF
  int v12; // [rsp+98h] [rbp+28h] BYREF

  v12 = a2;
  a3->QuadPart = 0LL;
  v11 = 0LL;
  v10 = 0;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v10;
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    goto LABEL_5;
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  v7 = v6 < 0;
  if ( v6 >= 0 )
  {
LABEL_5:
    v6 = Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(FileW, v9);
    CloseHandle(FileW);
    v7 = v6 < 0;
  }
  if ( !v7 )
    v6 = v10;
  if ( v6 >= 0 )
    a3->QuadPart = v11;
  return v6 >= 0;
}
