/*
 * XREFs of ApiSetValidateSchemaExtensionFormat_V7
 * Callers:
 *     ApiSetValidateSchemaFormat
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetValidateSchemaExtensionFormat_V7(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // edx
  __int64 v6; // r11
  unsigned int i; // edi
  unsigned int v8; // r10d
  unsigned int v9; // eax
  __int16 v10; // bx
  unsigned int v11; // esi
  unsigned int v12; // r10d
  unsigned int v13; // eax
  unsigned int v14; // r10d
  unsigned int v15; // edx

  v2 = 0;
  if ( !a2 )
  {
    return (unsigned int)-1073741596;
  }
  v3 = *(unsigned int *)(a1 + 4);
  if ( !(_DWORD)v3 || (unsigned int)v3 > a2 || a2 < 0x14 || (unsigned int)v3 < 0x14 )
  {
    return (unsigned int)-1073741596;
  }
  v4 = *(unsigned __int16 *)(a1 + 16);
  if ( (_WORD)v4 )
  {
    v5 = *(_DWORD *)(a1 + 8);
    if ( v5 > (unsigned int)v3 )
    {
      return (unsigned int)-1073741596;
    }
    if ( v5 + v4 < v5 )
    {
      return v2;
    }
    if ( v5 + v4 > (unsigned int)v3 )
    {
      return (unsigned int)-1073741596;
    }
  }
  v6 = *(unsigned __int16 *)(a1 + 18);
  if ( (_WORD)v6 )
  {
    if ( 20 * (v6 + 1) <= v3 )
    {
      for ( i = *(_DWORD *)(a1 + 12); i <= v3 - 20; i += 20 )
      {
        v8 = *(_DWORD *)(i + a1);
        if ( v8 > (unsigned int)v3 )
        {
          break;
        }
        v9 = v8 + *(unsigned __int16 *)(i + a1 + 8);
        if ( v9 < v8 )
        {
          return v2;
        }
        if ( v9 > (unsigned int)v3 )
        {
          break;
        }
        v10 = *(_WORD *)(i + a1 + 10);
        if ( v10 )
        {
          v11 = *(_DWORD *)(i + a1 + 4);
          while ( v11 <= v3 - 16 )
          {
            v12 = *(_DWORD *)(v11 + a1);
            if ( v12 > (unsigned int)v3 )
            {
              break;
            }
            v13 = v12 + *(unsigned __int16 *)(v11 + a1 + 8);
            if ( v13 < v12 )
            {
              return v2;
            }
            if ( v13 > (unsigned int)v3 )
            {
              break;
            }
            v14 = *(_DWORD *)(v11 + a1 + 4);
            if ( v14 > (unsigned int)v3 )
            {
              break;
            }
            v15 = v14 + *(unsigned __int16 *)(v11 + a1 + 10);
            if ( v15 < v14 )
            {
              return v2;
            }
            if ( v15 > (unsigned int)v3 )
            {
              break;
            }
            v11 += 16;
            if ( !--v10 )
            {
              goto LABEL_27;
            }
          }
          return (unsigned int)-1073741596;
        }
LABEL_27:
        LOWORD(v6) = v6 - 1;
        if ( !(_WORD)v6 )
        {
          return v2;
        }
      }
    }
    return (unsigned int)-1073741596;
  }
  return v2;
}
