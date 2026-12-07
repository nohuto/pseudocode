/*
 * XREFs of ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z
 * Callers:
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 * Callees:
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

signed int __fastcall CRecycleBinBase::_GetRecycleDataHandle(CRecycleBinBase *a1, WCHAR *a2, int a3, _QWORD *a4)
{
  signed int result; // eax
  DWORD dwCreationDisposition; // eax
  DWORD v8; // edx
  DWORD v9; // r8d
  HANDLE FileW; // rax
  WCHAR FileName[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(a1, a2, (char *)FileName);
  if ( result >= 0 )
  {
    if ( a3 == 2 )
    {
      v8 = 0x40000000;
      v9 = 0;
      dwCreationDisposition = 1;
    }
    else
    {
      dwCreationDisposition = 3;
      v8 = 65537;
      v9 = 5;
    }
    FileW = CreateFileW(FileName, v8, v9, 0LL, dwCreationDisposition, 0, 0LL);
    *a4 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      return ResultFromKnownLastError();
    }
    else
    {
      return 0;
    }
  }
  return result;
}
