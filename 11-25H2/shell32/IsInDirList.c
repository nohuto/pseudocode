/*
 * XREFs of IsInDirList @ 0x18024526C
 * Callers:
 *     AddToDirList @ 0x18024515C (AddToDirList.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804C275C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInDirList(__int64 a1, _WORD *a2)
{
  const WCHAR *v3; // rbx
  WCHAR v4; // ax
  _WORD *v5; // rcx
  WCHAR *v6; // rdx

  if ( !*(_DWORD *)(a1 + 16) )
  {
    v3 = *(const WCHAR **)a1;
    if ( *(_QWORD *)a1 )
    {
      while ( 2 )
      {
        v4 = *v3;
        if ( *v3 )
        {
          v5 = a2;
          v6 = (WCHAR *)v3;
          while ( v4 )
          {
            if ( v4 != *v5 )
              goto LABEL_10;
            ++v6;
            ++v5;
            v4 = *v6;
          }
          if ( *v5 != 92 && *v5 )
          {
LABEL_10:
            v3 += lstrlenW(v3) + 1;
            continue;
          }
          return 1LL;
        }
        break;
      }
    }
    return 0LL;
  }
  return 1LL;
}
