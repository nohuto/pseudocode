/*
 * XREFs of ?put_SortColumns@CShellFolderView@@UEAAJPEAG@Z @ 0x18054E460
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18054D5F0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::put_SortColumns(CShellFolderView *this, OLECHAR *pszPropList)
{
  HRESULT v5; // ebx
  _DWORD *v6; // rdi
  unsigned int v7; // r14d
  void *v8; // rcx
  HRESULT v9; // eax
  int v10; // esi
  _DWORD *v11; // r15
  __int64 (__fastcall ***v12)(_QWORD, GUID *, unsigned __int64 *); // rcx
  unsigned __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  void *v16; // [rsp+48h] [rbp-18h] BYREF

  if ( !SysStringLen(pszPropList) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
    if ( v5 >= 0 )
    {
      LODWORD(v15) = 0;
      v5 = (*(__int64 (__fastcall **)(void *, unsigned __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &v15);
      if ( v5 >= 0 )
      {
        if ( (_DWORD)v15 )
        {
          v6 = 0LL;
          v13 = 0LL;
          v7 = 0;
          v16 = 0LL;
          v5 = ULongLongMult((unsigned int)v15, 0x18uLL, &v13);
          if ( v5 >= 0 )
          {
            v9 = CTLocalAllocPolicy::Alloc(v8, 64, v13, &v16);
            v6 = v16;
            v5 = v9;
          }
          v10 = 0;
          if ( (_DWORD)v15 )
          {
            v11 = v6 + 5;
            while ( v5 >= 0 )
            {
              v13 = 0LL;
              v5 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, unsigned __int64 *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     v7,
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v13);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *))(*(_QWORD *)v13 + 24LL))(v13, &v6[6 * v7]);
                if ( v5 >= 0 )
                {
                  LODWORD(v16) = 0;
                  (*(void (__fastcall **)(unsigned __int64, void **))(*(_QWORD *)v13 + 72LL))(v13, &v16);
                  ++v7;
                  *v11 = ((unsigned __int8)v16 & 0x10) != 0 ? -1 : 1;
                  v11 += 6;
                }
                (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
              if ( ++v10 >= (unsigned int)v15 )
                goto LABEL_17;
            }
          }
          else
          {
LABEL_17:
            if ( v5 >= 0 )
            {
              v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))*((_QWORD *)this + 15);
              v13 = 0LL;
              v5 = (**v12)(v12, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v13);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *, _QWORD))(*(_QWORD *)v13 + 216LL))(
                       v13,
                       v6,
                       v7);
                (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
          }
          LocalFree(v6);
        }
        else
        {
          v5 = -2147467259;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
