/*
 * XREFs of ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x180578C7C
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1801CEE70 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     FindClose_0 @ 0x180238745 (FindClose_0.c)
 */

void __fastcall Common::DirectoryTreeWalker::~DirectoryTreeWalker(Common::DirectoryTreeWalker *this)
{
  void *i; // rcx
  _QWORD *v3; // rcx
  void *v4; // rbx
  void *v5; // rdi

  for ( i = (void *)*((_QWORD *)this + 1); ; i = v5 )
  {
    CZeroInitNew::operator delete(i);
    v3 = *(_QWORD **)this;
    if ( !*(_QWORD *)this )
      break;
    v4 = (void *)v3[1];
    v5 = (void *)v3[2];
    *(_QWORD *)this = *v3;
    CZeroInitNew::operator delete(v3);
    FindClose_0(v4);
  }
}
