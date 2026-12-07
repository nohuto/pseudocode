/*
 * XREFs of SegLibGetModuleBase
 * Callers:
 *     SegLibInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall SegLibGetModuleBase(__int64 a1)
{
  __int64 v1; // rbx
  ULONG v2; // esi
  unsigned int *Pool2; // rdi
  NTSTATUS v4; // esi
  unsigned int v5; // ebp
  _DWORD *v6; // rsi
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v1 = 0LL;
  v2 = 0;
  ReturnLength = 0;
  Pool2 = 0LL;
  do
  {
    v4 = ZwQuerySystemInformation(SystemModuleInformation, Pool2, v2, &ReturnLength);
    if ( v4 >= 0 )
    {
      break;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v4 != STATUS_INFO_LENGTH_MISMATCH )
    {
      return v1;
    }
    v2 = ReturnLength;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'omsL');
  }
  while ( Pool2 );
  if ( Pool2 )
  {
    v5 = 0;
    v6 = Pool2 + 2;
    while ( v5 < *Pool2 )
    {
      if ( !_strnicmp((const char *)v6 + 40, "\\SystemRoot\\system32\\DRIVERS\\NETIO.SYS", 0x100uLL) )
      {
        v1 = *((_QWORD *)v6 + 2);
        break;
      }
      ++v5;
      v6 += 74;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return v1;
}
