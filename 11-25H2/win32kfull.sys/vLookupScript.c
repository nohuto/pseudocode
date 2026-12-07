/*
 * XREFs of ?vLookupScript@@YAXKPEAGK@Z
 * Callers:
 *     cjCopyFontDataW
 *     vIFIMetricsToEnumLogFontExDvW
 * Callees:
 *     InitializeScripts
 */

void __fastcall vLookupScript(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax

  v2 = a2;
  v3 = a1;
  if ( (unsigned int)InitializeScripts(a1, (__int64)a2) )
  {
    v6 = v3 + 1000;
    v7 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96);
    v8 = 0LL;
    v9 = (_DWORD *)(v7 + 19800);
    while ( *v9 != v6 )
    {
      v8 = (unsigned int)(v8 + 1);
      v9 += 4;
      if ( (unsigned int)v8 >= 0x13 )
      {
        v10 = *(_QWORD *)(v7 + 20096);
        goto LABEL_6;
      }
    }
    _mm_lfence();
    v10 = *(_QWORD *)(v7 + 16 * v8 + 19808);
LABEL_6:
    v11 = 32LL;
    v12 = v10 - (_QWORD)v2;
    do
    {
      if ( v11 == -2147483614 )
      {
        break;
      }
      v13 = *(unsigned __int16 *)((char *)v2 + v12);
      if ( !v13 )
      {
        break;
      }
      *v2++ = v13;
      --v11;
    }
    while ( v11 );
    v14 = v2 - 1;
    if ( v11 )
    {
      v14 = v2;
    }
    *v14 = 0;
  }
}
