/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x180093A70
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800927F8 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800170B0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsFilteredByProperty @ 0x180093D1C (IsFilteredByProperty.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180094234 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // r8
  void *v9; // rcx
  HRESULT (__fastcall ***v10)(CDefView *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall *v11)(CDefView *, const struct _GUID *, void **); // rax
  CDefView *v12; // rcx
  int v13; // eax
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  unsigned int v18; // [rsp+68h] [rbp-98h] BYREF
  void *v19; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v21[528]; // [rsp+90h] [rbp-70h] BYREF

  v18 = a3;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  LODWORD(v14) = 239;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 131) + 136LL))(
    *((_QWORD *)this + 131),
    a2,
    v21,
    260LL);
  *(_QWORD *)&v15 = v21;
  DWORD1(v16) = a4;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 144LL))(
    *((_QWORD *)this + 131),
    a2,
    (char *)&v14 + 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    0LL,
    a2,
    (char *)&v14 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    2LL,
    a2,
    (char *)&v16 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    1LL,
    a2,
    (char *)&v16 + 12);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 216LL))(
    *((_QWORD *)this + 131),
    0LL,
    a2,
    (char *)&v15 + 12);
  v7 = (_QWORD *)((char *)this + 912);
  if ( (WORD2(v14) & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v7 + 648LL))(*v7, 2LL, 2LL);
    DWORD1(v14) &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(*((_QWORD *)this + 110), *((_QWORD *)this + 106), a2) )
    DWORD1(v14) |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(*(_QWORD *)*v7 + 528LL))(
         *v7,
         v18,
         &v14,
         &v18) >= 0 )
  {
    if ( *((_DWORD *)this + 259) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v7 + 576LL))(*v7, v18, 4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v9 = 0LL;
    v19 = 0LL;
    v10 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 19);
    if ( v10 )
    {
      v11 = **v10;
      v12 = (CDefView *)*((_QWORD *)this + 19);
      v13 = v11 == CDefView::QueryInterface
          ? CDefView::QueryInterface(v12, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v19)
          : v11(v12, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v19);
      v9 = v19;
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 176LL))(v19);
        v9 = v19;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v9,
        &Shell32_DefView_AddColumn_Info,
        v8,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v20);
      v9 = v19;
    }
    if ( v9 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
