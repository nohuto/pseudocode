/*
 * XREFs of ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x18046C580
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18046B70C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CColumnDlg::_SaveState(HWND *this)
{
  unsigned int v1; // ebx
  int v3; // eax
  unsigned __int64 v4; // rsi
  int v5; // r15d
  void *v6; // rcx
  int v7; // eax
  void *v8; // rcx
  _DWORD *v9; // r13
  _DWORD *v10; // r12
  int v11; // esi
  WPARAM v12; // r14
  int v13; // r12d
  HWND v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  HWND v17; // rax
  __int64 v18; // rax
  int v19; // r14d
  __int64 v20; // rsi
  int v21; // r15d
  HWND v22; // rcx
  int v24; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h]
  _DWORD lParam[10]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h]
  _DWORD v31[48]; // [rsp+B0h] [rbp-50h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v24 = 0;
    v3 = SendMessageW(this[2], 0x1004u, 0LL, 0LL);
    v27 = 0LL;
    v4 = v3;
    hMem = 0LL;
    v5 = v3;
    if ( (int)ULongLongMult(v3, 0x14uLL, (unsigned __int64 *)&hMem) >= 0
      && (int)CTLocalAllocPolicy::Alloc(v6, 64, (SIZE_T)hMem, &v27) >= 0 )
    {
      hMem = 0LL;
      v26 = 0LL;
      v7 = ULongLongMult(v4, 4uLL, &v26);
      v9 = v27;
      if ( v7 >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v26, &hMem) >= 0 )
      {
        memset_0(lParam, 0, 0x58uLL);
        v10 = hMem;
        v11 = 0;
        lParam[4] = 61440;
        lParam[0] = 12;
        if ( v5 > 0 )
        {
          v26 = (unsigned __int64)hMem;
          v12 = 0LL;
          v13 = 0;
          do
          {
            v14 = this[2];
            lParam[1] = v11;
            if ( (unsigned int)SendMessageW(v14, 0x104Bu, 0LL, (LPARAM)lParam)
              && (unsigned int)SendMessageW(this[2], 0x102Cu, v12, 61440LL) >> 12 != 1 )
            {
              ++v13;
              v15 = v26;
              *(_DWORD *)(struct HWND__ *)v26 = *((_DWORD *)this[3] + 7 * v30 + 5);
              v16 = 28 * v30;
              v17 = this[3];
              v26 = v15 + 4;
              *(_OWORD *)v9 = *(_OWORD *)(v17 + 7 * v30);
              v9[4] = *(_DWORD *)((char *)v17 + v16 + 16);
              v9 += 5;
            }
            ++v11;
            ++v12;
          }
          while ( v11 < v5 );
          v9 = v27;
          v24 = v13;
          v10 = hMem;
        }
        (*(void (__fastcall **)(HWND, _DWORD *, _QWORD))(*(_QWORD *)*this + 56LL))(*this, v9, (unsigned int)v24);
        v18 = v24;
        v19 = 0;
        v28 = v24;
        if ( v24 > 0 )
        {
          v20 = 0LL;
          do
          {
            v21 = v10[v20];
            if ( v21 < 0 )
            {
              memset_0(v31, 0, 0xB8uLL);
              v22 = *this;
              v31[0] = 184;
              v31[1] = 1;
              v31[3] = -v21;
              (*(void (__fastcall **)(HWND, _DWORD *, _DWORD *))(*(_QWORD *)v22 + 24LL))(v22, &v9[5 * v19], v31);
              v18 = v28;
            }
            ++v19;
            ++v20;
          }
          while ( v20 < v18 );
        }
        *((_DWORD *)this + 9) = 0;
        LocalFree(v10);
      }
      LocalFree(v9);
    }
  }
  LOBYTE(v1) = *((_DWORD *)this + 9) == 0;
  return v1;
}
