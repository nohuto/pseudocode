/*
 * XREFs of ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z
 * Callers:
 *     ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CSelectionManager::_FindChecked(CSelectionManager *this, struct IItem *a2)
{
  _DWORD *v2; // rsi
  unsigned int v3; // ebx
  int v6; // edi
  _QWORD *ItemPtr; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 3);
  v3 = -1;
  if ( v2 )
  {
    LODWORD(v2) = *v2;
  }
  v6 = 0;
  do
  {
    if ( v6 >= (int)v2 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 3), v6);
    v9 = 0;
    if ( (*(int (__fastcall **)(_QWORD, struct IItem *, int *))(*(_QWORD *)*ItemPtr + 48LL))(*ItemPtr, a2, &v9) >= 0
      && !v9 )
    {
      v3 = v6;
    }
    ++v6;
  }
  while ( v3 == -1 );
  return v3;
}
