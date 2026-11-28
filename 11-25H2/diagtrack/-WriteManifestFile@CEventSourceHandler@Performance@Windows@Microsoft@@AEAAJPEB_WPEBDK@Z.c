/*
 * XREFs of ?WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEB_WPEBDK@Z @ 0x18034B614
 * Callers:
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18034AD50 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::WriteManifestFile(
        Microsoft::Windows::Performance::CEventSourceHandler *this,
        const wchar_t *a2,
        const char *a3,
        DWORD a4)
{
  unsigned int v6; // ebx
  HANDLE FileW; // rax
  void *v8; // rdi
  int result; // eax
  signed int LastError; // eax
  Microsoft::Windows::Performance::CEventSourceHandler *NumberOfBytesWritten; // [rsp+50h] [rbp+8h] BYREF

  NumberOfBytesWritten = this;
  v6 = 0;
  FileW = CreateFileW((LPCWSTR)a2, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  v8 = FileW;
  if ( FileW )
  {
    LODWORD(NumberOfBytesWritten) = 0;
    if ( !WriteFile(FileW, a3, a4, (LPDWORD)&NumberOfBytesWritten, 0LL) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      else
        v6 = LastError;
    }
    CloseHandle(v8);
    return v6;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
