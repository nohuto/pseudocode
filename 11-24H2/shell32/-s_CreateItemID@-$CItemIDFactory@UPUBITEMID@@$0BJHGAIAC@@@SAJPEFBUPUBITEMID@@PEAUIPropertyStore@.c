/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18044D520
 * Callers:
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18044C5E4 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<PUBITEMID,427165698>::s_CreateItemID(
        _DWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // r9
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int16 v12; // di
  void *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  void *Src; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  v7 = a2;
  if ( !a2 )
  {
LABEL_5:
    v10 = (unsigned int)(v4 + 12) + 2LL;
    if ( a4 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(v4 + 12) + 2LL,
              a3,
              v7);
    }
    else
    {
      v12 = v4 + 22;
      if ( (unsigned __int64)(unsigned int)(v4 + 12) + 10 > 0x10001 )
        goto LABEL_16;
      v13 = CoTaskMemAlloc((unsigned int)(v4 + 12) + 10LL);
      v11 = (__int64)v13;
      if ( v13 )
      {
        memset_0(v13, 0, v10 + 8);
        *(_WORD *)(v11 + 4) = v10;
        *(_WORD *)v11 = v12 - 2;
        goto LABEL_8;
      }
    }
    if ( v11 )
    {
LABEL_8:
      *(_DWORD *)(v11 + 6) = 427165698;
      *(_WORD *)(v11 + 10) = Size;
      *(_WORD *)(v11 + 12) = 4;
      if ( a1 )
        *(_DWORD *)(v11 + 14) = *a1;
      if ( Src )
        memcpy_0((void *)(v11 + 18), Src, (unsigned int)Size);
      *a3 = v11;
      v9 = 0;
      goto LABEL_17;
    }
LABEL_16:
    v9 = -2147024882;
LABEL_17:
    CoTaskMemFree(Src);
    return (unsigned int)v9;
  }
  v15 = 0LL;
  v9 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v15);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v15 + 40LL))(v15, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v9 >= 0 )
    {
      v4 = Size;
      goto LABEL_5;
    }
  }
  return (unsigned int)v9;
}
