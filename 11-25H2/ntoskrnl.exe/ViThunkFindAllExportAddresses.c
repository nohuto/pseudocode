/*
 * XREFs of ViThunkFindAllExportAddresses
 * Callers:
 *     VfInitBootDriversLoaded
 * Callees:
 *     ViThunkFindExportAddress
 */

char *__fastcall ViThunkFindAllExportAddresses(char **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  char *result; // rax
  char **v6; // rbx
  char *ExportAddress; // rax
  char **v8; // rcx
  bool v9; // zf
  _BYTE *v10; // rdx
  int v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+3Ch] [rbp+14h]

  v12 = HIDWORD(a2);
  v11 = 0;
  v3 = 0;
  result = *a1;
  if ( *a1 )
  {
    v6 = a1 + 5;
    do
    {
      ExportAddress = ViThunkFindExportAddress(result, &v11);
      v8 = (char **)*v6;
      if ( *v6 )
      {
        if ( !*v8 )
        {
          *v8 = ExportAddress;
        }
        if ( *(_QWORD *)*v6 == 1LL )
        {
          *(_QWORD *)*v6 = 0LL;
        }
      }
      v9 = v11 == 0;
      *(v6 - 2) = ExportAddress;
      if ( !v9 )
      {
        v10 = (_BYTE *)(*(_QWORD *)(a3 + 8) + ((unsigned __int64)v3 >> 3));
        *v10 &= ~(1 << (v3 & 7));
        *((_DWORD *)v6 - 2) |= 2u;
        ExportAddress = 0LL;
      }
      *(v6 - 3) = ExportAddress;
      ++v3;
      result = v6[2];
      v6 += 7;
    }
    while ( result );
  }
  return result;
}
