/*
 * XREFs of ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x14009E794
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x14009F0DC (GetConnectedAccountUserInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CustomParseLookupName(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v3; // edi
  wchar_t *v4; // rax
  wchar_t *v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rsi
  HANDLE ProcessHeap; // rax
  char *v9; // rax
  unsigned __int16 *v10; // r10

  v3 = 0;
  v4 = wcsrchr(a1, 0x5Cu);
  v5 = v4;
  if ( v4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6 + 1] );
    v7 = v6 + 1;
    ProcessHeap = GetProcessHeap();
    v9 = (char *)HeapAlloc(ProcessHeap, 8u, 2 * v7);
    if ( v9 )
    {
      StringCchCopyW(v9, v7, (char *)v5 + 2);
      *a2 = v10;
    }
    else
    {
      return 14;
    }
  }
  else
  {
    return 13;
  }
  return v3;
}
