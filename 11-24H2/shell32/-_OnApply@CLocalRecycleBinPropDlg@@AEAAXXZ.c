/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1804A6E7C
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804A66A0 (-OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1804A6FA8 (-_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_OnApply(CLocalRecycleBinPropDlg *this)
{
  HWND v2; // rcx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  int *Ptr; // rax
  int *v7; // rbx
  __int64 v8; // rdx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HWND)*((_QWORD *)this + 1);
  memset(&v9, 0, sizeof(v9));
  *(_DWORD *)&v9 = IsDlgButtonChecked(v2, 1005) != 0 ? 0 : 4;
  SHGetSetSettings(&v9, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( i >= v5 )
      break;
    Ptr = (int *)DPA_GetPtr(v4, i);
    v7 = Ptr;
    v8 = Ptr[4];
    if ( Ptr[6] != (_DWORD)v8 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)Ptr + 184LL))(*(_QWORD *)Ptr, v8 << 20) < 0 )
        v7[4] = v7[6];
      else
        v7[6] = v7[4];
    }
    if ( v7[7] != v7[5] )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 200LL))(*(_QWORD *)v7) < 0 )
        v7[5] = v7[7];
      else
        v7[7] = v7[5];
    }
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem(this);
}
