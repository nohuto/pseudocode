/*
 * XREFs of PopCompressHiberBlocks
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopAddPagesToCompressedPageSet
 *     PopCountDataAsProduced
 *     PopGetNextTable
 */

__int64 __fastcall PopCompressHiberBlocks(_BYTE *a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v7; // edi
  char *v8; // r9
  char *v9; // rax
  unsigned int v10[4]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-158h] BYREF
  char *v12; // [rsp+68h] [rbp-140h]
  char v13[128]; // [rsp+100h] [rbp-A8h] BYREF

  memset_0(v11, 0, 0xB0uLL);
  v10[0] = 0;
  while ( 1 )
  {
    result = PopGetNextTable((__int64)a1, (__int64)v10, (__int64)v13, (__int64)v11, a3, *(_QWORD *)(a2 + 8));
    v7 = result;
    if ( !result )
    {
      break;
    }
    v8 = v12;
    *(_QWORD *)(a2 + 56) += result;
    v9 = PopAddPagesToCompressedPageSet(a1, a2, v10, v8, a3, result, 0LL);
    PopCountDataAsProduced(a2, v9, (char *)v10, v13, v7, 0);
  }
  return result;
}
