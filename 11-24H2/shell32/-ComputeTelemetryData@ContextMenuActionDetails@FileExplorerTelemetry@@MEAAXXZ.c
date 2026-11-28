/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x1802DB580
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180038800 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  UINT *v1; // rsi
  _DWORD *v2; // rbx
  HMENU *v4; // r14
  UINT *v5; // r12
  HMENU *v6; // rax
  char *v7; // rbp
  _WORD *v8; // r13
  _DWORD *v9; // r15
  struct IContextMenu *v10; // rcx
  unsigned int v11; // edx

  v1 = (UINT *)((char *)this + 200);
  v2 = (_DWORD *)((char *)this + 8);
  if ( *((_DWORD *)this + 50) )
  {
    v4 = (HMENU *)((char *)this + 192);
    if ( GetMenuDefaultItem(*((HMENU *)this + 24), 0, 0) == *v1 )
    {
      *v2 |= 2u;
      v5 = (UINT *)((char *)this + 200);
      v6 = (HMENU *)((char *)this + 192);
    }
    else
    {
      v5 = v1;
      v6 = v4;
    }
    v7 = (char *)this + 12;
    v8 = (_WORD *)((char *)this + 12);
    v9 = v2;
    if ( !*((_WORD *)this + 6) )
    {
      v10 = (struct IContextMenu *)*((_QWORD *)this + 26);
      v1 = v5;
      if ( v10 )
      {
        v11 = *((_DWORD *)this + 54);
        v4 = v6;
        if ( v11 != -1 )
        {
          ContextMenu_GetCommandStringVerb(v10, v11, (char *)this + 12, 80);
          v8 = (_WORD *)((char *)this + 12);
          v9 = (_DWORD *)((char *)this + 8);
        }
      }
    }
    if ( *(_WORD *)v7 )
    {
      *v2 |= 4u;
    }
    else if ( GetMenuStringW(*v4, *v1, (LPWSTR)v7, 80, 0) )
    {
      if ( (int)StringCchCopyW(v7, 80LL, (char *)L"non-verb context menu item") < 0 )
        *v8 = 0;
      *v9 |= 8u;
    }
  }
  else
  {
    *v2 |= 1u;
  }
}
