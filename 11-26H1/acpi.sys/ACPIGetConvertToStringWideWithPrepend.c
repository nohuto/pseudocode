/*
 * XREFs of ACPIGetConvertToStringWideWithPrepend
 * Callers:
 *     ACPIGetConvertToCompatibleIDWide
 * Callees:
 *     ACPIAnsiStringToWideHelper
 *     RtlStringCchPrintfA
 */

__int64 __fastcall ACPIGetConvertToStringWideWithPrepend(__int64 a1, int a2, __int64 a3, int a4, char **a5, _DWORD *a6)
{
  int v8; // edx
  _BYTE *v9; // r8
  char v10; // si
  unsigned int i; // ecx
  _BYTE *v12; // r9
  int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rbx
  char *Pool2; // rax
  char *v18; // rbp
  __int64 v19; // rcx

  if ( a2 < 0 )
  {
    return (unsigned int)a2;
  }
  v8 = 2;
  if ( *(_WORD *)(a3 + 2) != 2 )
  {
    return 3222536207LL;
  }
  v9 = *(_BYTE **)(a3 + 32);
  v10 = 1;
  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)(a3 + 24) )
    {
      goto LABEL_23;
    }
    v12 = &v9[i];
    if ( !*v12 )
    {
      goto LABEL_23;
    }
    if ( *v12 == 92 )
    {
      break;
    }
  }
  if ( v12 )
  {
LABEL_10:
    v10 = 0;
    v14 = 0;
    goto LABEL_11;
  }
LABEL_23:
  if ( *v9 == 42 )
  {
    goto LABEL_10;
  }
  v8 = 7;
  v14 = 5;
LABEL_11:
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v9[v15] );
  v16 = (unsigned int)(v8 + 2 * v15);
  if ( !v10 )
  {
    v16 = (unsigned int)(v15 + 1);
  }
  Pool2 = (char *)ExAllocatePool2(
                    (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                    2 * v16,
                    'SpcA');
  v18 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v19 = 0LL;
  if ( v10 )
  {
    RtlStringCchPrintfA(Pool2, (unsigned int)v16, "ACPI\\%s", *(const char **)(a3 + 32));
    v19 = (unsigned int)(v14 + *(_DWORD *)(a3 + 24));
  }
  RtlStringCchPrintfA(&v18[v19], (unsigned int)(v16 - v19), "%s", *(const char **)(a3 + 32));
  ACPIAnsiStringToWideHelper(v18, 2 * v16);
  *a5 = v18;
  if ( a6 )
  {
    *a6 = 2 * v16;
  }
  return 0LL;
}
