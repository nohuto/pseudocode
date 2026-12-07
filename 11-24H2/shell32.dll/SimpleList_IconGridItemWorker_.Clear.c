/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ
 * Callers:
 *     ??1WorkspaceData@@QEAA@XZ
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 * Callees:
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z
 */

void __fastcall SimpleList<IconGridItemWorker>::Clear(__int64 a1)
{
  unsigned __int64 i; // rdi
  IconGridItemWorker *v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v3 = *(IconGridItemWorker **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        IconGridItemWorker::`scalar deleting destructor'(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
