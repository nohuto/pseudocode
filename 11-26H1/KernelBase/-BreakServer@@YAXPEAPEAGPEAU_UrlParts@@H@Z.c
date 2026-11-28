/*
 * XREFs of ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18001C8D0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001CB64 (-IsDrive@@YAHPEBG@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18002C08C (-IsSeparator@@YAHPEBG@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012A568 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakServer(unsigned __int16 **a1, struct _UrlParts *a2, int a3)
{
  unsigned __int16 *v3; // rax
  unsigned __int16 v6; // r9
  unsigned __int16 *v7; // rax
  int v8; // ebx
  const unsigned __int16 *v9; // rdx
  unsigned __int16 *v10; // rdx
  const wchar_t *v11; // r8
  int v12; // ecx
  int v13; // r9d
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rax
  _WORD *v16; // rax
  unsigned __int16 *v17; // rbx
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
      v8 = 0;
      v9 = *a1;
      while ( *v7 == 47 || *v7 == 92 )
      {
        v9 = v7;
        *a1 = v7++;
        ++v8;
      }
      if ( v8 || (unsigned int)IsDrive(v9) )
      {
        *(_DWORD *)a2 |= 0x100u;
        if ( v8 )
        {
          switch ( v8 )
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
              goto LABEL_16;
            case 5:
            case 6:
LABEL_39:
              *((_QWORD *)a2 + 3) = ++*a1;
              v18 = *a1;
              if ( !**a1 )
                goto LABEL_44;
              break;
            default:
              **a1 = 0;
              *((_QWORD *)a2 + 3) = (*a1)++;
              goto LABEL_16;
          }
          while ( !(unsigned int)IsSeparator(v18) )
          {
            if ( !*++v18 )
              goto LABEL_44;
          }
          if ( *v18 )
          {
            *v18 = 0;
            *a1 = v18 + 1;
            goto LABEL_16;
          }
LABEL_44:
          *a1 = &v18[lstrlenW(v18)];
        }
      }
LABEL_16:
      v10 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
      if ( v10 )
      {
        v11 = L"localhost";
        do
        {
          v12 = *v10;
          if ( (unsigned __int16)(v12 - 65) <= 0x19u )
            v12 += 32;
          v13 = *v11;
          if ( (unsigned __int16)(v13 - 65) <= 0x19u )
            v13 += 32;
          if ( !v12 )
            break;
          ++v10;
          ++v11;
        }
        while ( v12 == v13 );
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
      v14 = *a1;
      v15 = *a1 + 1;
      *a1 = v15;
      if ( *v15 == 47 )
      {
        v16 = v14 + 2;
        *((_QWORD *)a2 + 3) = v14 + 2;
        if ( v14 != (unsigned __int16 *)-4LL )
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
        v17 = *a1;
        *a1 = &v17[lstrlenW(*a1)];
      }
    }
    else if ( *((_QWORD *)a2 + 1) )
    {
      *(_DWORD *)a2 |= 1u;
    }
  }
}
