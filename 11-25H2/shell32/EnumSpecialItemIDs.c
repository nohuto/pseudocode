/*
 * XREFs of EnumSpecialItemIDs @ 0x18038FCB0
 * Callers:
 *     ?_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z5@Z @ 0x18038FBB0 (-_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumSpecialItemIDs(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(LPITEMIDLIST, __int64),
        __int64 a4)
{
  int v6; // edi
  LPITEMIDLIST v7; // rax
  ITEMIDLIST *v8; // rsi
  int v9; // ebx
  int v10; // ecx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  pidl = 0LL;
  if ( SHGetFolderLocation(0LL, 17, 0LL, 0, &pidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v14 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
              ppv,
              0LL,
              96LL,
              &v14) )
      {
        pidl2 = 0LL;
        v6 = 1;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 1LL,
                 &pidl2) )
          {
            break;
          }
          v7 = ILCombine(pidl, pidl2);
          v8 = v7;
          if ( v7 )
          {
            v9 = a3(v7, a4);
            ILFree(v8);
            v10 = 0;
            if ( v9 >= 0 )
              v10 = v6;
            v6 = v10;
          }
          ILFree((LPITEMIDLIST)pidl2);
        }
        while ( v6 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(pidl);
  }
  return 0LL;
}
