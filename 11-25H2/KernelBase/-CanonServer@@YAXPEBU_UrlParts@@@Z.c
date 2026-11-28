/*
 * XREFs of ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002D44C
 * Callers:
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18002D3EC (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     StrChrW @ 0x180005940 (StrChrW.c)
 *     CharLowerW @ 0x18002FA90 (CharLowerW.c)
 *     StrCmpW @ 0x180039A10 (StrCmpW.c)
 *     StrRChrW @ 0x1800DF2E0 (StrRChrW.c)
 */

void __fastcall CanonServer(const struct _UrlParts *a1)
{
  const WCHAR *v2; // rcx
  WCHAR *v3; // rbx
  const WCHAR *v4; // rax
  const WCHAR *v5; // rbx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  const WCHAR *v10; // rdx

  v2 = (const WCHAR *)*((_QWORD *)a1 + 3);
  if ( v2 && (*(_BYTE *)a1 & 2) != 0 )
  {
    v3 = StrRChrW(v2, 0LL, 0x40u);
    if ( !v3 )
      v3 = (WCHAR *)*((_QWORD *)a1 + 3);
    CharLowerW(v3);
    v4 = StrChrW(v3, 0x3Au);
    v5 = v4;
    if ( v4 )
    {
      v6 = *((_DWORD *)a1 + 4);
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 8 )
                return;
              v10 = L":443";
            }
            else
            {
              v10 = L":70";
            }
          }
          else
          {
            v10 = L":80";
          }
          if ( !StrCmpW(v4, v10) )
            goto LABEL_18;
        }
        else if ( !StrCmpW(v4, L":21") )
        {
LABEL_18:
          *v5 = 0;
        }
      }
    }
  }
}
