/*
 * XREFs of ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804E38BC
 * Callers:
 *     ?GetIDsOfNames@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804E38B0 (-GetIDsOfNames@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@.c)
 * Callees:
 *     ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804E3190 (-EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 *     memcmp_0 @ 0x1805FD9C8 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::GetIDsOfNames(
        ATL::CComTypeInfoHolder *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        LCID a5,
        int *a6)
{
  const void **v7; // rbx
  __int64 result; // rax
  __int64 v9; // r12
  __int64 v10; // rbp
  _WORD *v11; // r15
  __int64 v12; // rdi
  int v13; // esi
  __int64 v14; // r14
  __int64 v15; // rbx

  v7 = (const void **)a3;
  result = ATL::CComTypeInfoHolder::EnsureTI(this, a5);
  v9 = qword_18075B820;
  if ( qword_18075B820 )
  {
    v10 = qword_18075B830;
    if ( qword_18075B830 && a4 == 1 )
    {
      v11 = *v7;
      if ( *v7 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
      }
      else
      {
        LODWORD(v12) = 0;
      }
      v13 = dword_18075B838 - 1;
      v14 = dword_18075B838 - 1;
      v15 = 16 * v14;
      while ( v14 >= 0 )
      {
        if ( (_DWORD)v12 == *(_DWORD *)(v15 + v10 + 8)
          && !memcmp_0(*(const void **)(v15 + v10), v11, 2LL * *(int *)(v15 + v10 + 8)) )
        {
          *a6 = *(_DWORD *)(v10 + 16LL * v13 + 12);
          return 0LL;
        }
        --v13;
        --v14;
        v15 -= 16LL;
      }
      v7 = (const void **)a3;
    }
    return (*(__int64 (__fastcall **)(__int64, const void **, _QWORD, int *))(*(_QWORD *)v9 + 80LL))(v9, v7, a4, a6);
  }
  return result;
}
