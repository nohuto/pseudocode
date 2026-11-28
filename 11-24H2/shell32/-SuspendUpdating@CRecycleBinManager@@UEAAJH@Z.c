/*
 * XREFs of ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803A2090
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x18012CCF0 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::SuspendUpdating(CRecycleBinManager *this, unsigned int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  INT_PTR i; // r14
  struct _DPA *v7; // rcx
  int v8; // eax
  PVOID Ptr; // rax
  LPCVOID dwItem1; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  if ( *((_DWORD *)this + 5) != a2 )
  {
    v5 = 0;
    *((_DWORD *)this + 5) = a2;
    if ( !a2 && *((_DWORD *)this + 6) )
    {
      dwItem1 = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0LL, (LPITEMIDLIST *)&dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0, dwItem1, 0LL);
        ILFree((LPITEMIDLIST)dwItem1);
      }
      *((_DWORD *)this + 6) = 0;
      v4 = 0;
    }
    for ( i = 0LL; ; ++i )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 15);
      if ( v7 )
      {
        v8 = *(_DWORD *)v7;
      }
      else
      {
        v8 = 0;
        v7 = 0LL;
      }
      if ( i >= v8 )
        break;
      Ptr = DPA_GetPtr(v7, i);
      v4 &= -((*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, a2) != 0);
    }
    if ( !v4 )
    {
      LOBYTE(v5) = (unsigned int)CRecycleBinManager::IsEmpty((struct _DPA **)this) != 0;
      UpdateRecycleBinIcon(v5);
    }
  }
  return v4;
}
