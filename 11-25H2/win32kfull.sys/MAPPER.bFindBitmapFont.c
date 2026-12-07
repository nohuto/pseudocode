/*
 * XREFs of ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 * Callers:
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 * Callees:
 *     ?iHash@@YAIPEBGI@Z
 *     ?pbktSearch@FHOBJ@@QEAAPEAU_HASHBUCKET@@PEBGPEAIPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 */

__int64 __fastcall MAPPER::bFindBitmapFont(MAPPER *this, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r11
  struct _HASHBUCKET *v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // r11
  struct _HASHBUCKET *i; // rcx
  _QWORD *j; // r8
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax
  unsigned __int16 *v15; // rax
  int v16; // ecx
  struct FONTSUB *v17; // rax
  _QWORD v18[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 61) & 0x10000000) == 0 )
  {
    v18[0] = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20416LL);
    v5 = *(_QWORD *)v18[0];
    v18[1] = *(_QWORD *)v18[0];
    if ( v18[0] )
    {
      if ( v5 )
      {
        v7 = 0LL;
        if ( a2 )
        {
          v8 = iHash(a2, *(_DWORD *)(v5 + 8));
          for ( i = *(struct _HASHBUCKET **)(v9 + 8LL * v8 + 40); i; i = *(struct _HASHBUCKET **)i )
          {
            v15 = a2;
            v4 = i - (struct _HASHBUCKET *)a2;
            while ( *v15 == *(unsigned __int16 *)((char *)v15 + v4 + 60) )
            {
              if ( !*v15 )
              {
                if ( (*((_DWORD *)i + 8) & 2) == 0 )
                {
                  goto LABEL_9;
                }
                v7 = i;
                break;
              }
              ++v15;
            }
          }
          i = v7;
          if ( v7 )
          {
            goto LABEL_9;
          }
        }
        v17 = pfsubAlternateFacename(a2, v4);
        if ( v17 )
        {
          if ( (*((_BYTE *)v17 + 195) & 1) != 0 )
          {
            i = FHOBJ::pbktSearch((FHOBJ *)v18, (const unsigned __int16 *)v17 + 65, 0LL, 0LL, 0);
            if ( i )
            {
LABEL_9:
              for ( j = (_QWORD *)*((_QWORD *)i + 1); j; j = (_QWORD *)*j )
              {
                v12 = *(_QWORD *)(j[1] + 32LL);
                if ( (*(_DWORD *)(v12 + 48) & 2) != 0 )
                {
                  v13 = (*((_DWORD *)this + 61) & 2) != 0
                      ? *(__int16 *)(v12 + 56)
                      : *(__int16 *)(v12 + 60) + *(__int16 *)(v12 + 62);
                  v14 = *((_DWORD *)this + 41);
                  if ( v14 == v13 || v14 == 2 && v13 == 3 )
                  {
                    v16 = *((_DWORD *)this + 42);
                    if ( !v16 || v16 == *(__int16 *)(v12 + 76) )
                    {
                      return 1LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
