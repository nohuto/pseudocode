/*
 * XREFs of ?GetParameter@@YAJPEBGPEAURUNASNEWUSERPARAM@@@Z @ 0x18024AB88
 * Callers:
 *     RunAsNewUser_RunDLLW @ 0x18024B990 (RunAsNewUser_RunDLLW.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall GetParameter(LPCWSTR lpName, struct RUNASNEWUSERPARAM *a2)
{
  HANDLE v3; // rax
  unsigned int Error; // ebx
  void *v5; // rsi
  const WCHAR *v6; // rax
  const WCHAR *v7; // rdi
  HANDLE v8; // rbp

  v3 = OpenFileMappingW(4u, 0, lpName);
  Error = 0;
  v5 = v3;
  if ( v3 )
  {
    v6 = (const WCHAR *)MapViewOfFile(v3, 4u, 0, 0, 0xC80uLL);
    v7 = v6;
    if ( v6 )
    {
      v8 = OpenEventW(2u, 0, v6);
      if ( v8 )
      {
        memcpy_0(a2, v7, 0xC80uLL);
        SetEvent(v8);
        CloseHandle(v8);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      UnmapViewOfFile(v7);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
