/*
 * XREFs of ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Init@CSelectionManager@@QEAAJXZ
 *     ?Release@CSelectionManager@@UEAAKXZ
 */

__int64 __fastcall CSelectionManager_CreateInstance(HWND a1, struct CSelectionManager **a2)
{
  int v4; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (volatile signed __int32 *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CSelectionManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 8) = a1;
    v4 = CSelectionManager::Init((CSelectionManager *)v5);
    if ( v4 >= 0 )
    {
      *a2 = (struct CSelectionManager *)v6;
      _InterlockedIncrement(v6 + 2);
    }
    CSelectionManager::Release((CSelectionManager *)v6);
  }
  return (unsigned int)v4;
}
