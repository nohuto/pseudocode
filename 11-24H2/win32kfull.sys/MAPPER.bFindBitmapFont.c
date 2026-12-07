/*
 * XREFs of ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 * Callers:
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 * Callees:
 *     ?iHash@@YAIPEBGI@Z
 *     ?pbktSearch@FHOBJ@@QEAAPEAU_HASHBUCKET@@PEBGPEAIPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 */

__int64 __fastcall MAPPER::bFindBitmapFont(MAPPER *this, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r11
  struct _HASHBUCKET *v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // r11
  struct _HASHBUCKET *i; // rcx
  _QWORD *j; // r8
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // eax
  unsigned __int16 *v19; // rax
  int v20; // ecx
  struct FONTSUB *v21; // rax
  _QWORD v22[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 61) & 0x10000000) == 0 )
  {
    v7 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 96);
    v22[0] = *(_QWORD *)(v7 + 20416);
    v9 = *(_QWORD *)v22[0];
    v22[1] = *(_QWORD *)v22[0];
    if ( v22[0] )
    {
      if ( v9 )
      {
        v11 = 0LL;
        if ( a2 )
        {
          v12 = iHash(a2, *(_DWORD *)(v9 + 8));
          for ( i = *(struct _HASHBUCKET **)(v13 + 8LL * v12 + 40); i; i = *(struct _HASHBUCKET **)i )
          {
            v19 = a2;
            v6 = i - (struct _HASHBUCKET *)a2;
            while ( 1 )
            {
              v7 = *v19;
              if ( (_WORD)v7 != *(unsigned __int16 *)((char *)v19 + v6 + 60) )
              {
                break;
              }
              if ( !(_WORD)v7 )
              {
                if ( (*((_DWORD *)i + 8) & 2) == 0 )
                {
                  goto LABEL_9;
                }
                v11 = i;
                break;
              }
              ++v19;
            }
          }
          i = v11;
          if ( v11 )
          {
            goto LABEL_9;
          }
        }
        v21 = pfsubAlternateFacename(a2, v6, v7, v8);
        if ( v21 )
        {
          if ( (*((_BYTE *)v21 + 195) & 1) != 0 )
          {
            i = FHOBJ::pbktSearch((FHOBJ *)v22, (const unsigned __int16 *)v21 + 65, 0LL, 0LL, 0);
            if ( i )
            {
LABEL_9:
              for ( j = (_QWORD *)*((_QWORD *)i + 1); j; j = (_QWORD *)*j )
              {
                v16 = *(_QWORD *)(j[1] + 32LL);
                if ( (*(_DWORD *)(v16 + 48) & 2) != 0 )
                {
                  v17 = (*((_DWORD *)this + 61) & 2) != 0
                      ? *(__int16 *)(v16 + 56)
                      : *(__int16 *)(v16 + 60) + *(__int16 *)(v16 + 62);
                  v18 = *((_DWORD *)this + 41);
                  if ( v18 == v17 || v18 == 2 && v17 == 3 )
                  {
                    v20 = *((_DWORD *)this + 42);
                    if ( !v20 || v20 == *(__int16 *)(v16 + 76) )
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
