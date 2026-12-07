/*
 * XREFs of ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___
 */

bool __fastcall GetFileAllStreamAllocationSize(const unsigned __int16 *a1, int a2, union _ULARGE_INTEGER *a3)
{
  HANDLE FileW; // rdi
  struct _FILE_STREAM_INFO **v5; // r8
  signed int LastError; // eax
  int v7; // ebx
  bool v8; // sf
  _QWORD v10[3]; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+58h] [rbp-18h] BYREF
  ULONGLONG v12; // [rsp+60h] [rbp-10h] BYREF
  int v13; // [rsp+98h] [rbp+28h] BYREF

  v13 = a2;
  a3->QuadPart = 0LL;
  v12 = 0LL;
  v11 = 0;
  v10[0] = &v12;
  v10[1] = &v13;
  v10[2] = &v11;
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    goto LABEL_5;
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
  {
    v7 = (unsigned __int16)LastError | 0x80070000;
  }
  v8 = v7 < 0;
  if ( v7 >= 0 )
  {
LABEL_5:
    v7 = Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(FileW, (__int64)v10, v5);
    CloseHandle(FileW);
    v8 = v7 < 0;
  }
  if ( !v8 )
  {
    v7 = v11;
  }
  if ( v7 >= 0 )
  {
    a3->QuadPart = v12;
  }
  return v7 >= 0;
}
