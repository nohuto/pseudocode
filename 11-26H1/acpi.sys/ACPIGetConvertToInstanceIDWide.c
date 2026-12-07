/*
 * XREFs of ACPIGetConvertToInstanceIDWide
 * Callers:
 *     ACPIGetConvertToInstanceID
 *     ACPIGetWorkerForString
 * Callees:
 *     ACPIAnsiStringToWideHelper
 *     RtlStringCchPrintfA
 *     RtlStringCchPrintfW
 */

__int64 __fastcall ACPIGetConvertToInstanceIDWide(__int64 a1, int a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned int v11; // edi
  char *v12; // rax
  _WORD *v13; // rbx
  unsigned __int64 v14; // rdx
  __int64 v16; // rax
  unsigned int v17; // r14d
  char *v18; // rax
  wchar_t *Pool2; // rax

  if ( (a4 & 0x4000000) != 0 || !_bittest64((const signed __int64 *)(a1 + 8), 0x30u) )
  {
    if ( a2 < 0 )
    {
      return (unsigned int)a2;
    }
    if ( *(_WORD *)(a3 + 2) == 1 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(
                           (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                           0x12uLL,
                           'SpcA');
      v13 = Pool2;
      if ( Pool2 )
      {
        LODWORD(v10) = 9;
        RtlStringCchPrintfW(Pool2, 9uLL, L"%lx", *(unsigned int *)(a3 + 16));
        goto LABEL_20;
      }
    }
    else
    {
      if ( *(_WORD *)(a3 + 2) != 2 )
      {
        return 3222536207LL;
      }
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( *(_BYTE *)(*(_QWORD *)(a3 + 32) + v16) );
      v10 = (unsigned int)(v16 + 1);
      v17 = v16 + 1;
      v18 = (char *)ExAllocatePool2(
                      (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                      2 * v10,
                      'SpcA');
      v13 = v18;
      if ( v18 )
      {
        RtlStringCchPrintfA(v18, v17, "%s", *(const char **)(a3 + 32));
        v14 = 2 * v10;
        goto LABEL_7;
      }
    }
    return 3221225626LL;
  }
  v8 = *(_QWORD *)(a1 + 616);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( *(_BYTE *)(v8 + v9) );
  v10 = (unsigned int)(v9 + 1);
  v11 = v9 + 1;
  v12 = (char *)ExAllocatePool2(
                  (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                  2 * v10,
                  'SpcA');
  v13 = v12;
  if ( !v12 )
  {
    return 3221225626LL;
  }
  RtlStringCchPrintfA(v12, v11, "%s", *(const char **)(a1 + 616));
  v14 = 2 * v10;
LABEL_7:
  ACPIAnsiStringToWideHelper(v13, v14);
LABEL_20:
  *a5 = v13;
  if ( a6 )
  {
    *a6 = 2 * v10;
  }
  return 0LL;
}
