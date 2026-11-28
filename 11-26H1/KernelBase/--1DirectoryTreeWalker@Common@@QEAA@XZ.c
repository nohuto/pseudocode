/*
 * XREFs of ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18015A71C
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18015B278 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 */

void __fastcall Common::DirectoryTreeWalker::~DirectoryTreeWalker(PVOID *this)
{
  PVOID *v2; // rcx
  PVOID v3; // rbx
  PVOID v4; // rdi

  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(this + 1);
  while ( 1 )
  {
    v2 = (PVOID *)*this;
    if ( !*this )
      break;
    v3 = v2[1];
    v4 = v2[2];
    *this = *v2;
    Common::GlobalHeap::Free(v2);
    FindClose(v3);
    Common::GlobalHeap::Free(v4);
  }
}
