/*
 * XREFs of ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x18040E418
 * Callers:
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18040F500 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDropListControlBase::_PopulateComboBox(HWND *this)
{
  HWND v1; // rax
  int v3; // edi
  unsigned int v4; // ebx
  HWND v5; // rcx
  HWND v6; // rax
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+2Ch] [rbp-1Ch] BYREF

  v1 = *this;
  v9 = 0;
  v3 = (*((__int64 (__fastcall **)(HWND *, unsigned int *))v1 + 32))(this, &v9);
  if ( v3 >= 0 )
  {
    v4 = 0;
    while ( v4 < v9 )
    {
      v5 = *this;
      v10 = 0;
      if ( (*((int (__fastcall **)(HWND *, _QWORD, unsigned int *))v5 + 33))(this, v4, &v10) < 0
        || v10 > 1
        || (v6 = *this,
            lParam = 0LL,
            v3 = (*((__int64 (__fastcall **)(HWND *, _QWORD, LPARAM *))v6 + 31))(this, v4, &lParam),
            v3 < 0) )
      {
        ++v4;
        if ( v3 < 0 )
          return (unsigned int)v3;
      }
      else
      {
        SendMessageW(this[41], 0x14Au, (int)v4, lParam);
        CoTaskMemFree((LPVOID)lParam);
        ++v4;
      }
    }
  }
  return (unsigned int)v3;
}
