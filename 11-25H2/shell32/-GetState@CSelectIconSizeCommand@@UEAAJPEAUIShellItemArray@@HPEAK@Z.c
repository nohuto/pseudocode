/*
 * XREFs of ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18015F590
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180019414 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ @ 0x18015F668 (-FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetState(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v6; // rax
  struct IUnknown *v7; // rcx
  unsigned int ViewModeAndIconSizeFromSite; // eax
  int v9; // ebp
  unsigned int v10; // r14d
  enum FOLDERVIEWMODE v11; // ebx
  __int32 v13; // ebx
  __int32 v14; // ebx
  __int32 v15; // ebx
  enum FOLDERVIEWMODE v16; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  v16 = 0;
  v17 = 0;
  v6 = *((_QWORD *)this + 10);
  v7 = (struct IUnknown *)*((_QWORD *)this - 1);
  if ( v6 && *(_BYTE *)(v6 + 80) )
  {
    v11 = *(_DWORD *)(v6 + 84);
    v10 = 0;
    v9 = *(_DWORD *)(v6 + 88);
  }
  else
  {
    ViewModeAndIconSizeFromSite = _GetViewModeAndIconSizeFromSite(v7, &v16, &v17);
    v9 = v17;
    v10 = ViewModeAndIconSizeFromSite;
    v11 = v16;
  }
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  if ( !CSelectIconSizeCommand::FolderSupportsViewMode((CSelectIconSizeCommand *)((char *)this - 16)) )
  {
    *a4 = 2;
    return 0LL;
  }
  if ( *((_DWORD *)this + 16) == 1
    || *((_DWORD *)this + 16) == 2
    || *((_DWORD *)this + 16) == 5
    || *((_DWORD *)this + 16) == 7 )
  {
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 3;
        if ( v15 )
        {
          if ( v15 != 2 )
            return v10;
        }
      }
    }
    if ( v9 < *((_DWORD *)this + 17) || v9 > *((_DWORD *)this + 18) )
      return v10;
    goto LABEL_21;
  }
  if ( v11 == *((_DWORD *)this + 16) )
LABEL_21:
    *a4 |= 8u;
  return v10;
}
