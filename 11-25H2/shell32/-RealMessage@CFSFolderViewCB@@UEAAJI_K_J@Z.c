/*
 * XREFs of ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180133160
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180133294 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 */

int __fastcall CFSFolderViewCB::RealMessage(
        CFSFolderViewCB *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned __int16 **a4)
{
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v7; // rdx
  int v8; // edx
  __int64 v9; // rdx
  struct _GUID v10; // xmm0
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 > 0x3B )
  {
    v5 = a2 - 63;
    if ( v5 )
    {
      v6 = v5 - 21;
      if ( v6 )
      {
        v7 = v6 - 10;
        if ( (_DWORD)v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            v10 = *(struct _GUID *)a3;
            *((_DWORD *)this + 24) = 0;
            v11 = v10;
            CFSFolderViewCB::CommitFolderType(this, &v11);
            return 0;
          }
          v9 = (unsigned int)(v8 - 1);
          if ( (_DWORD)v9 )
          {
            if ( (_DWORD)v9 != 13 )
              return -2147467259;
            return CFSFolderViewCB::OnGetWorkingDirAlloc(this, v9, (__int64)a3, a4);
          }
          else
          {
            *a4 = 0LL;
            return -2147467263;
          }
        }
        else
        {
          return CFSFolderViewCB::OnGetFolderType(this, v7, (struct _GUID *)a4);
        }
      }
      else
      {
        return CFSFolderViewCB::OnGetWebViewTasks(this, 0, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a4);
      }
    }
    else
    {
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, __int64))(**((_QWORD **)this + 11) + 152LL))(
               *((_QWORD *)this + 11),
               a4 + 65,
               260LL);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0x3Bu:
        if ( a3 == (const struct _ITEMIDLIST_ABSOLUTE **)1 )
          *(_DWORD *)a4 = 2;
        return 0;
      case 0x11u:
        return 0;
      case 0xEu:
        return CFSFolderViewCB::OnFSNotify(this, 0xEu, a3, (int)a4);
      case 0x21u:
        return CFSFolderViewCB::OnGetWorkingDir(this, 0x21u, (unsigned int)a3, (unsigned __int16 *)a4);
      case 0x2Fu:
        return SFVCB_OnAddPropertyPages(0LL, a4);
      case 0x36u:
        return CFSFolderViewCB::OnGetEmptyText(this, 0x36u, (int)a3, (unsigned __int16 *)a4);
      case 0x3Au:
        return CFSFolderViewCB::OnGetZone(this, 0x3Au, (unsigned int *)a4);
      default:
        return -2147467259;
    }
  }
}
