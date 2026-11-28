/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18002E908
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002DD9C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18002E9B8 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x1800AC010 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ??1WorkspaceData@@QEAA@XZ @ 0x18047244C (--1WorkspaceData@@QEAA@XZ.c)
 * Callees:
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x18002E970 (--_GIconGridItemWorker@@QEAAPEAXI@Z.c)
 */

void __fastcall SimpleList<IconGridItemWorker>::Clear(__int64 a1, unsigned int a2)
{
  unsigned __int64 i; // rdi
  IconGridItemWorker *v4; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v4 = *(IconGridItemWorker **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
        IconGridItemWorker::`scalar deleting destructor'(v4, a2);
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
