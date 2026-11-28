/*
 * XREFs of ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18002DD70
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18002E23C (-IsSeparator@@YAHPEBG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003089C (-IsDrive@@YAHPEBG@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012EB18 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakServer(unsigned __int16 **a1, struct _UrlParts *a2, int a3)
{
  unsigned __int16 *v3; // rax
  unsigned __int16 v6; // r9
  unsigned __int16 *v7; // rax
  const unsigned __int16 *v8; // r8
  int v9; // ebx
  unsigned __int16 *v10; // rdx
  const wchar_t *v11; // r9
  int v12; // ecx
  int v13; // r8d
  unsigned __int16 *v14; // rax
  bool v15; // zf
  _WORD *v16; // rax
  const unsigned __int16 *v17; // rbx
  unsigned __int16 *v18; // rbx

  v3 = *a1;
  v6 = **a1;
  if ( v6 && (*(_BYTE *)a2 & 1) == 0 )
  {
    if ( a3 )
    {
      do
      {
        if ( v6 == 92 )
          *v3 = 47;
        v6 = v3[1];
        ++v3;
      }
      while ( v6 );
    }
    if ( *((_DWORD *)a2 + 4) == 9 )
    {
      v7 = *a1;
      v8 = *a1;
      v9 = 0;
      while ( *v7 == 47 || *v7 == 92 )
      {
        *a1 = v7;
        v8 = v7++;
        ++v9;
      }
      if ( v9 || (unsigned int)IsDrive(v8) )
      {
        *(_DWORD *)a2 |= 0x100u;
        if ( v9 )
        {
          switch ( v9 )
          {
            case 2:
              goto LABEL_46;
            case 4:
              *(_DWORD *)a2 |= 0x10000000u;
LABEL_46:
              if ( !(unsigned int)IsDrive(*a1 + 1) )
                goto LABEL_39;
              **a1 = 0;
              *((_QWORD *)a2 + 3) = (*a1)++;
              *(_DWORD *)a2 |= 0x10000000u;
              break;
            case 5:
            case 6:
LABEL_39:
              *((_QWORD *)a2 + 3) = ++*a1;
              v17 = *a1;
              if ( !**a1 )
                goto LABEL_40;
              do
              {
                if ( (unsigned int)IsSeparator(v17) )
                  break;
                ++v17;
              }
              while ( *v17 );
              if ( *v17 )
              {
                *v17 = 0;
                v18 = (unsigned __int16 *)(v17 + 1);
              }
              else
              {
LABEL_40:
                v18 = (unsigned __int16 *)&v17[lstrlenW(v17)];
              }
              *a1 = v18;
              break;
            default:
              **a1 = 0;
              *((_QWORD *)a2 + 3) = (*a1)++;
              break;
          }
        }
      }
      v10 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
      if ( v10 )
      {
        v11 = L"localhost";
        do
        {
          v12 = *v10++;
          if ( (unsigned __int16)(v12 - 65) <= 0x19u )
            v12 += 32;
          v13 = *v11++;
          if ( (unsigned __int16)(v13 - 65) <= 0x19u )
            v13 += 32;
        }
        while ( v12 && v12 == v13 );
        if ( v12 == v13 )
          *((_QWORD *)a2 + 3) = 0LL;
      }
    }
    else if ( *((_DWORD *)a2 + 4) == 10 )
    {
      MkBreakServer(a1, a2);
    }
    else if ( **a1 == 47 )
    {
      *(_DWORD *)a2 |= 0x100u;
      v14 = *a1 + 1;
      *a1 = v14;
      if ( *v14 == 47 )
      {
        v15 = v14 + 1 == 0LL;
        v16 = v14 + 1;
        *((_QWORD *)a2 + 3) = v16;
        if ( !v15 )
        {
          while ( *v16 )
          {
            if ( *v16 == 47 )
            {
              *v16 = 0;
              *a1 = v16 + 1;
              return;
            }
            ++v16;
          }
        }
        *a1 += lstrlenW(*a1);
      }
    }
    else if ( *((_QWORD *)a2 + 1) )
    {
      *(_DWORD *)a2 |= 1u;
    }
  }
}
