/*
 * XREFs of ??1CCommandFolder@@EEAA@XZ @ 0x18012F0D8
 * Callers:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x18012F09C (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1800EA1EC (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandFolder::~CCommandFolder(CCommandFolder *this)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v3; // rsi
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi

  *(_QWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  v2 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  ILFree(*((LPITEMIDLIST *)this + 8));
  v3 = (unsigned __int64 *)((char *)this + 80);
  if ( *((_QWORD *)this + 9) )
  {
    v4 = 0LL;
    if ( *v3 )
    {
      v5 = 0LL;
      do
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(v5 + *((_QWORD *)this + 9)));
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *v3 );
      v2 = (_QWORD *)((char *)this + 24);
    }
    CoTaskMemFree(*((LPVOID *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
  }
  *v3 = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 5);
  *v2 = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>(v2 + 1);
}
