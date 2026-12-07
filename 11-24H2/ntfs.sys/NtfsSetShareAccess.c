/*
 * XREFs of NtfsSetShareAccess
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetShareAccess(
        ACCESS_MASK a1,
        ULONG a2,
        _FILE_OBJECT *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        ULONG a7)
{
  ULONG IoShareAccessFlags; // r11d
  _LINK_SHARE_ACCESS *LinkShareAccess; // rbx
  int v9; // eax
  char v10; // cl
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // r8
  int v15; // eax
  _QWORD *v16; // rcx
  _QWORD *v17; // r8
  _QWORD *v18; // rdx

  IoShareAccessFlags = a7;
  LinkShareAccess = 0LL;
  if ( (a4 & 3) == 0 || (a4 & 1) == 0 )
  {
    if ( !a6 )
    {
      goto LABEL_5;
    }
    goto LABEL_3;
  }
  if ( a6 )
  {
LABEL_3:
    LinkShareAccess = (_LINK_SHARE_ACCESS *)(a6 + 36);
    if ( *(_WORD *)(a5 + 264) || (v9 = *(_DWORD *)(a5 + 256), v9 != 128) && (v9 || (*(_DWORD *)(a5 + 200) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a5 + 256) != 160 )
      {
        IoShareAccessFlags = a7 | 0x80;
      }
    }
    goto LABEL_5;
  }
  if ( !*(_WORD *)(a5 + 264)
    && ((v15 = *(_DWORD *)(a5 + 256), v15 == 128) || !v15 && (*(_DWORD *)(a5 + 200) & 0x10) != 0)
    || *(_DWORD *)(a5 + 256) == 160 )
  {
    IoSetLinkShareAccess(a1 & 0xFFFEFFFF, a2 | 4, a3, (PSHARE_ACCESS)(a5 + 228), 0LL, a7);
    return;
  }
LABEL_5:
  IoSetLinkShareAccess(a1, a2, a3, (PSHARE_ACCESS)(a5 + 228), LinkShareAccess, IoShareAccessFlags);
  if ( LinkShareAccess )
  {
    v10 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(v10 - 1) <= 1u )
    {
      v11 = *(_QWORD *)(a6 + 48);
      if ( v10 == 2 )
      {
        v16 = *(_QWORD **)(v11 + 48);
        v17 = (_QWORD *)(v11 + 48);
        while ( v16 != v17 )
        {
          v18 = v16 - 7;
          if ( (*((_DWORD *)v16 - 13) & 2) == 0 && *(_BYTE *)(v18[24] + 65LL) == 1 )
          {
            if ( v16 != (_QWORD *)56 )
            {
              *((_DWORD *)v18 + 9) = *(_DWORD *)(a6 + 36);
              *((_DWORD *)v18 + 10) = *(_DWORD *)(a6 + 40);
              *((_DWORD *)v18 + 11) = *(_DWORD *)(a6 + 44);
            }
            return;
          }
          v16 = (_QWORD *)*v16;
        }
      }
      else if ( v10 == 1 )
      {
        v12 = *(_QWORD **)(v11 + 48);
        v13 = (_QWORD *)(v11 + 48);
        while ( v12 != v13 )
        {
          v14 = v12 - 7;
          if ( (*((_DWORD *)v12 - 13) & 2) == 0 && *(_BYTE *)(v14[24] + 65LL) == 2 )
          {
            if ( v12 != (_QWORD *)56 )
            {
              *((_DWORD *)v14 + 9) = *(_DWORD *)(a6 + 36);
              *((_DWORD *)v14 + 10) = *(_DWORD *)(a6 + 40);
              *((_DWORD *)v14 + 11) = *(_DWORD *)(a6 + 44);
            }
            return;
          }
          v12 = (_QWORD *)*v12;
        }
      }
    }
  }
}
