/*
 * XREFs of ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x18046E02C
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006A8D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18046D4BC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006AB38 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_UpdateGroupUI(HDSA *this, unsigned int a2, int a3)
{
  _QWORD *ItemPtr; // r15
  unsigned int ItemCountCached; // r14d
  __int64 v8; // rcx
  PCWSTR v9; // rax
  __int64 v10; // rcx
  char *v11; // r14
  char v12; // bl
  int v13; // r10d
  char *v14; // rax
  HLOCAL v15; // r10
  char *v16; // rax
  HLOCAL v17; // r10
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh]
  unsigned __int16 *v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h]
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+5Ch] [rbp-A4h]
  unsigned int v24; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v25; // [rsp+B8h] [rbp-48h]
  int v26; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v29[40]; // [rsp+108h] [rbp+8h] BYREF
  char v30[528]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v31[264]; // [rsp+340h] [rbp+240h] BYREF

  ItemPtr = DSA_GetItemPtr(this[22], a2);
  ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*ItemPtr + 40LL));
  memset_0(&v20, 0, 0x90uLL);
  v18 = 152;
  v19 = 0x4000;
  if ( a3
    || (*(int (__fastcall **)(HDSA, __int64, _QWORD, int *))(*(_QWORD *)this[114] + 792LL))(this[114], 1LL, a2, &v18) >= 0
    && ItemCountCached != v24 )
  {
    v24 = ItemCountCached;
    v8 = ItemPtr[1];
    v26 = 0;
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(__int64, _QWORD, const DEVPROPKEY *, PROPVARIANT *, int *))(*(_QWORD *)v8 + 24LL))(
      v8,
      0LL,
      &DEVPKEY_NAME,
      &propvarIn,
      &v26);
    v9 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    v10 = ItemPtr[1];
    v11 = (char *)v9;
    memset(&pvar, 0, sizeof(pvar));
    (*(void (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v10 + 24LL))(
      v10,
      0LL,
      &PKEY_CategoryInfoFlags,
      &pvar,
      &v26);
    v12 = PropVariantToUInt32WithDefault(&pvar, 0);
    StringCchCopyW(v30, 260LL, v11);
    v19 |= 1u;
    v20 = (unsigned __int16 *)v30;
    v31[0] = 0;
    v21 = v13;
    if ( v24 && (((_DWORD)this[129] & 0x20000000) != 0 || (v12 & 0x20) == 0) )
    {
      AddCommas(v24, v29, 20LL);
      if ( (v12 & 0x20) == 0 )
      {
        v14 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 6481LL, v11, v29);
        if ( v14 )
        {
          StringCchCopyW(v30, 260LL, v14);
          LocalFree(v15);
        }
      }
      if ( ((_DWORD)this[129] & 0x20000000) != 0 )
      {
        v19 |= 4u;
        v22 = 64;
        v23 = 64;
        v16 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 6485LL, v29);
        if ( v16 )
        {
          v19 |= 0x8000u;
          StringCchCopyW((char *)v31, 260LL, v16);
          v25 = v31;
          LocalFree(v17);
        }
      }
    }
    (*(void (__fastcall **)(HDSA, __int64, _QWORD, int *))(*(_QWORD *)this[114] + 800LL))(this[114], 1LL, a2, &v18);
    PropVariantClear(&propvarIn);
    PropVariantClear(&pvar);
  }
}
