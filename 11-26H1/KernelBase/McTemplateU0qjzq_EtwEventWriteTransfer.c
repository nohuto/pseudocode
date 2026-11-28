/*
 * XREFs of McTemplateU0qjzq_EtwEventWriteTransfer @ 0x180090E38
 * Callers:
 *     PerfDeleteInstance @ 0x180091720 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x180091850 (PerfCreateInstance.c)
 *     PerfQueryInstance @ 0x18015F390 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0qjzq_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-19h] BYREF
  int *v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  __int64 v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  const wchar_t *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  char *v18; // [rsp+70h] [rbp+27h]
  __int64 v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+B0h] [rbp+67h] BYREF

  v20 = a3;
  v6 = a5;
  v11 = &v20;
  v12 = 4LL;
  v13 = a4;
  v14 = 16LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v16 = v8;
  v17 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v19 = 4LL;
  v15 = v6;
  v18 = &a6;
  return McGenEventWrite_EtwEventWriteTransfer(&PCW_EVENT_PROVIDER_Context, a2, L"NULL", 5LL, v10);
}
