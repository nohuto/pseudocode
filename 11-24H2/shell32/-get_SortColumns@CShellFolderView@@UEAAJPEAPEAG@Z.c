/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18054DE40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801571F4 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18054D5F0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  _DWORD *v7; // r14
  void *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int16 *v12; // r12
  int v13; // r15d
  _DWORD *v14; // rdi
  LPVOID v15; // rsi
  int v16; // edi
  __int64 v17; // rbx
  __int64 v18; // rcx
  const unsigned __int16 *v19; // r8
  __int64 v20; // [rsp+20h] [rbp-40h]
  _DWORD *v21; // [rsp+28h] [rbp-38h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  int v25; // [rsp+48h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120);
    v24 = 0LL;
    v5 = (**v6)(v6, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v24);
    if ( v5 >= 0 )
    {
      v25 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 208LL))(v24, &v25);
      if ( v5 >= 0 )
      {
        pv = 0LL;
        v7 = 0LL;
        ppv = 0LL;
        v5 = ULongLongMult(v25, 0x18uLL, (unsigned __int64 *)&ppv);
        if ( v5 >= 0 )
        {
          v9 = CTLocalAllocPolicy::Alloc(v8, 64, (SIZE_T)ppv, &pv);
          v7 = pv;
          v5 = v9;
        }
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)v24 + 224LL))(
                 v24,
                 v7,
                 (unsigned int)v25);
          if ( v5 >= 0 )
          {
            ppv = 0LL;
            v11 = 260 * v25;
            LODWORD(v20) = 260 * v25;
            v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, v11, &ppv);
            if ( v5 >= 0 )
            {
              v12 = (unsigned __int16 *)ppv;
              StringCchCopyW((char *)ppv, v11, (char *)L"prop:");
              v13 = 0;
              if ( v25 <= 0 )
              {
LABEL_22:
                v5 = SHSysAllocString(v12, a2);
              }
              else
              {
                v14 = v7 + 5;
                v21 = v7 + 5;
                while ( v5 >= 0 )
                {
                  ppv = 0LL;
                  v5 = PSGetPropertyDescription(
                         (const PROPERTYKEY *const)&v7[6 * v13],
                         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                         &ppv);
                  if ( v5 >= 0 )
                  {
                    pv = 0LL;
                    v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                    if ( v5 >= 0 )
                    {
                      v15 = pv;
                      v16 = *v14;
                      v17 = (int)v20 - lstrlenW(v12);
                      v18 = lstrlenW(v12);
                      v19 = L"-%s;";
                      if ( v16 != -1 )
                        v19 = L"%s;";
                      v5 = StringCchPrintfW(&v12[v18], v17, v19, v15, v20);
                      CoTaskMemFree(pv);
                      v14 = v21;
                    }
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                  }
                  v14 += 6;
                  ++v13;
                  v21 = v14;
                  if ( v13 >= v25 )
                  {
                    if ( v5 < 0 )
                      break;
                    goto LABEL_22;
                  }
                }
              }
              LocalFree(v12);
            }
          }
          LocalFree(v7);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  return (unsigned int)v5;
}
