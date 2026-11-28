/*
 * XREFs of ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180184DA0
 * Callers:
 *     ?CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F3720 (-CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x180070CB0 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1800BF3D4 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ILCompareRelIDs @ 0x18014BC8C (ILCompareRelIDs.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18019B3C0 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1805FD9C8 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::CompareIDs(CMergedFolder *this, __int64 a2, ITEMIDLIST *a3, ITEMIDLIST *a4)
{
  unsigned int v8; // ebx
  LPITEMIDLIST v9; // rsi
  const ITEMIDLIST *v10; // rax
  const struct _ITEMID_CHILD *v11; // rdi
  CMergedFolder *v13; // rcx
  CMergedFolder *v14; // rcx
  int SourceCount; // edx
  int v16; // eax
  char *v17; // r14
  __int64 v18; // rax
  void (__fastcall *v19)(char *, LPITEMIDLIST, GUID *); // rax
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  int v22; // [rsp+20h] [rbp-38h] BYREF
  int v23; // [rsp+24h] [rbp-34h] BYREF
  GUID Buf2; // [rsp+28h] [rbp-30h] BYREF
  GUID Buf1; // [rsp+38h] [rbp-20h] BYREF

  v8 = -2147467259;
  v9 = ILCloneFirst(a3);
  v10 = ILCloneFirst(a4);
  v11 = (const struct _ITEMID_CHILD *)v10;
  if ( v9 )
  {
    if ( v10 )
    {
      v8 = CMergedFolder::_CompareSingleLevelIDs(this, a2, v9, v10);
      if ( !v8 )
      {
        v8 = ILCompareRelIDs((__int64 *)this, &a3->mkid.cb, &a4->mkid.cb, a2);
        if ( !v8
          && !(unsigned int)CMergedFolder::_IsSimple(v13, (const struct _ITEMIDLIST_RELATIVE *)a3)
          && !(unsigned int)CMergedFolder::_IsSimple(v14, (const struct _ITEMIDLIST_RELATIVE *)a4) )
        {
          if ( a3 )
            SourceCount = CMergedFolder::_GetSourceCount((const struct _ITEMID_CHILD *)v9);
          else
            SourceCount = 0;
          if ( a4 )
            v16 = CMergedFolder::_GetSourceCount(v11);
          else
            v16 = 0;
          if ( SourceCount == 1 && v16 == 1 )
          {
            v17 = (char *)this + 16;
            v18 = *((_QWORD *)this + 2);
            Buf1 = GUID_NULL;
            v19 = *(void (__fastcall **)(char *, LPITEMIDLIST, GUID *))(v18 + 112);
            Buf2 = GUID_NULL;
            v19((char *)this + 16, v9, &Buf1);
            (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *))(*((_QWORD *)this + 2) + 112LL))(
              (char *)this + 16,
              v11,
              &Buf2);
            v20 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
            v8 = v20;
            if ( !v20 )
            {
              v21 = *(_QWORD *)v17;
              v23 &= v8;
              v22 &= v8;
              (*(void (__fastcall **)(char *, LPITEMIDLIST, int *))(v21 + 152))((char *)this + 16, v9, &v23);
              (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, int *))(*(_QWORD *)v17 + 152LL))(
                (char *)this + 16,
                v11,
                &v22);
              v8 = (unsigned __int16)(v22 - v23);
            }
          }
        }
      }
    }
  }
  ILFree(v9);
  ILFree((LPITEMIDLIST)v11);
  return v8;
}
