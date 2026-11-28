/*
 * XREFs of ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1801CE0BC
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1800E3700 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804FD6EC (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804FF9CC (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 */

__int64 __fastcall CModifiedState::_FindEntryForMonitor(CModifiedState *this, char *a2)
{
  unsigned int *v2; // rdi
  unsigned int v3; // ebx
  unsigned int v6; // edi
  char *v7; // rax
  char *v8; // r8
  int v9; // ecx
  int v10; // edx
  unsigned int v11; // ecx

  v2 = (unsigned int *)*((_QWORD *)this + 2);
  v3 = -1;
  if ( v2 )
  {
    v6 = *v2;
    while ( (--v6 & 0x80000000) == 0 )
    {
      v7 = (char *)DPA_GetPtr(*((HDPA *)this + 2), v6) + 520;
      v8 = (char *)(a2 - v7);
      do
      {
        v9 = *(unsigned __int16 *)&v8[(_QWORD)v7];
        v10 = *(unsigned __int16 *)v7 - v9;
        if ( v10 )
          break;
        v7 += 2;
      }
      while ( v9 );
      v11 = v6;
      if ( v10 )
        v11 = v3;
      v3 = v11;
    }
  }
  return v3;
}
