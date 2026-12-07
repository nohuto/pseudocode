/*
 * XREFs of vLinkEudcPFEsWorker
 * Callers:
 *     vLinkEudcPFEs
 * Callees:
 *     ?bCheckFamilyName@PFEOBJ@@QEAAHPEBGHPEAH@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?pwszFamilyNameAlias@PFEOBJ@@QEAAPEAGPEAH@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 */

struct PFF *__fastcall vLinkEudcPFEsWorker(__int64 a1, struct PFF *a2)
{
  struct PFF *result; // rax
  unsigned int v4; // esi
  __int64 v5; // rbx
  BOOL v6; // eax
  struct _FLENTRY *BaseFontEntry; // rcx
  struct PFF *v8; // rdi
  wchar_t *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  for ( result = SkipInvalidPff(a2); ; result = SkipInvalidPff(*((struct PFF **)v8 + 1)) )
  {
    v8 = result;
    if ( !result )
    {
      break;
    }
    if ( (*((_DWORD *)result + 13) & 8) == 0 )
    {
      v4 = 0;
      if ( *((_DWORD *)result + 54) )
      {
        do
        {
          v5 = *((_QWORD *)v8 + v4 + 28);
          v14 = v5;
          if ( v5 )
          {
            if ( a1 )
            {
              v6 = PFEOBJ::bCheckFamilyName((PFEOBJ *)&v14, (const unsigned __int16 *)(a1 + 32), 0, 0LL);
              BaseFontEntry = (struct _FLENTRY *)a1;
              if ( !v6 )
              {
                goto LABEL_17;
              }
            }
            else
            {
              v13 = 0;
              v9 = PFEOBJ::pwszFamilyNameAlias((PFEOBJ *)&v14, &v13);
              BaseFontEntry = FindBaseFontEntry(v9, v10);
              if ( !BaseFontEntry )
              {
                if ( !v13 )
                {
                  goto LABEL_17;
                }
                v12 = -1LL;
                do
                {
                  ++v12;
                }
                while ( v9[v12] );
                BaseFontEntry = FindBaseFontEntry(&v9[v12 + 1], v11);
                if ( !BaseFontEntry )
                {
LABEL_17:
                  *(_QWORD *)(v5 + 120) = 0LL;
                  goto LABEL_8;
                }
              }
            }
            *(_QWORD *)(v5 + 120) = BaseFontEntry;
          }
LABEL_8:
          ++v4;
        }
        while ( v4 < *((_DWORD *)v8 + 54) );
      }
    }
  }
  return result;
}
