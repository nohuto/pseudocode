/*
 * XREFs of ?GetFileSystem@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180309AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetFileSystem(CFileSystemDriveProps *this, unsigned __int16 *a2, int a3)
{
  *a2 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 160LL))(*((_QWORD *)this + 3)) || !*a2 )
  {
    if ( ((*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 456LL))(*((_QWORD *)this + 3))
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 368LL))(*((_QWORD *)this + 3))
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 392LL))(*((_QWORD *)this + 3)))
      && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 488LL))(*((_QWORD *)this + 3))
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3))
      && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 336LL))(*((_QWORD *)this + 3)) )
    {
      LoadStringW(g_hinst, 0x7020u, a2, a3);
    }
    else
    {
      *a2 = 0;
    }
  }
  return 0LL;
}
