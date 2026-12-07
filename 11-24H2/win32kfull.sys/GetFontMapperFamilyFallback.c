/*
 * XREFs of ?GetFontMapperFamilyFallback@@YAPEAU_FONTMAPPERFAMILYFALLBACK@@PEBG@Z
 * Callers:
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 * Callees:
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     __security_check_cookie
 */

struct _FONTMAPPERFAMILYFALLBACK *__fastcall GetFontMapperFamilyFallback(WCHAR *a1, int a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int16 *v7; // rax
  int v8; // r8d
  int v9; // ecx
  unsigned __int16 v10[32]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  v4 = *(_QWORD *)(v3 + 19688);
  if ( v4 )
  {
    v6 = v4 + ((unsigned __int64)*(unsigned int *)(v3 + 19700) << 7);
    cCapString(v10, a1, 32);
    while ( v4 < v6 )
    {
      v7 = v10;
      do
      {
        v8 = *(unsigned __int16 *)((char *)v7 + v4 - (_QWORD)v10);
        v9 = *v7 - v8;
        if ( v9 )
        {
          break;
        }
        ++v7;
      }
      while ( v8 );
      if ( !v9 )
      {
        return (struct _FONTMAPPERFAMILYFALLBACK *)v4;
      }
      v4 += 128LL;
    }
  }
  return 0LL;
}
