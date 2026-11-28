/*
 * XREFs of ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180467A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180079604 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18013D688 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18046D40C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::EditItemLabel(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  int v4; // eax
  _QWORD *v5; // rbx
  HWND v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  tagLVITEMINDEX v9; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+4Ch] [rbp-14h]

  v9.iItem = -1;
  v9.iGroup = -1;
  if ( a2 )
  {
    v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
    if ( v4 != -1 )
      CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v4, &v9);
    v5 = (_QWORD *)((char *)this + 840);
  }
  else
  {
    v5 = (_QWORD *)((char *)this + 840);
    if ( !a3
      || (v6 = (HWND)*((_QWORD *)this + 100),
          v11 = 0,
          v7 = (__int64)*a3,
          *(_OWORD *)&Point[4] = 0LL,
          *(_QWORD *)Point = v7,
          ScreenToClient(v6, (LPPOINT)Point),
          (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v5 + 296LL))(*v5, Point),
          (*(_DWORD *)&Point[8] & 0xF3000000) != 0) )
    {
      (*(void (__fastcall **)(_QWORD, tagLVITEMINDEX, __int64, tagLVITEMINDEX *))(*(_QWORD *)*v5 + 328LL))(
        *v5,
        v9,
        2LL,
        &v9);
    }
    else
    {
      v9.iItem = *(_DWORD *)&Point[12];
      v9.iGroup = v11;
    }
  }
  result = 2147500037LL;
  if ( v9.iItem != -1 )
  {
    CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)((char *)this - 72));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v5 + 160LL))(
               *v5,
               (unsigned int)v9.iItem,
               (unsigned int)v9.iGroup);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, tagLVITEMINDEX, _QWORD, _QWORD))(*(_QWORD *)*v5 + 440LL))(
               *v5,
               v9,
               0LL,
               0LL);
  }
  return result;
}
