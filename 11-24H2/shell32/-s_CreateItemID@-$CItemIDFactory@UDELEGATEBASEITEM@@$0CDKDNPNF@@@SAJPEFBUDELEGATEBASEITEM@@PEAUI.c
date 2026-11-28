/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18053B298
 * Callers:
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18053ABB0 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // eax
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int16 v10; // di
  void *v11; // rax
  unsigned int Size; // [rsp+50h] [rbp+30h] BYREF
  int Size_4; // [rsp+54h] [rbp+34h]
  __int64 v15; // [rsp+58h] [rbp+38h] BYREF
  void *Src; // [rsp+60h] [rbp+40h] BYREF

  Size_4 = HIDWORD(a1);
  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  Size = 0;
  if ( !a2 )
  {
LABEL_5:
    v8 = v4 + 12 + 2LL;
    if ( a4 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v4 + 12 + 2LL);
    }
    else
    {
      v10 = v4 + 22;
      if ( (unsigned __int64)(v4 + 12) + 10 > 0x10001 )
        goto LABEL_14;
      v11 = CoTaskMemAlloc(v4 + 12 + 10LL);
      v9 = (__int64)v11;
      if ( v11 )
      {
        memset_0(v11, 0, v8 + 8);
        *(_WORD *)(v9 + 4) = v8;
        *(_WORD *)v9 = v10 - 2;
        goto LABEL_8;
      }
    }
    if ( v9 )
    {
LABEL_8:
      *(_DWORD *)(v9 + 6) = 597942229;
      *(_WORD *)(v9 + 10) = Size;
      *(_WORD *)(v9 + 12) = 4;
      if ( Src )
        memcpy_0((void *)(v9 + 18), Src, Size);
      *a3 = v9;
      v7 = 0;
      goto LABEL_15;
    }
LABEL_14:
    v7 = -2147024882;
LABEL_15:
    CoTaskMemFree(Src);
    return (unsigned int)v7;
  }
  v15 = 0LL;
  v7 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v15);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v7 >= 0 )
    {
      v4 = Size;
      goto LABEL_5;
    }
  }
  return (unsigned int)v7;
}
