/*
 * XREFs of ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x180199B70
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::ShowContextMenu(CListViewHost *this, const struct tagPOINT *a2)
{
  HWND Focus; // rax
  int v5; // eax
  int v6; // ecx
  __int64 v7; // r8
  int v8; // eax
  LONG v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  HRESULT (__fastcall ***v12)(CDefView *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall *v13)(CDefView *, const struct _GUID *, void **); // rax
  CDefView *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rax
  unsigned int v18; // eax
  tagPOINT Points; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 v23; // [rsp+48h] [rbp-38h] BYREF
  void *v24; // [rsp+58h] [rbp-28h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF

  v21 = -1LL;
  if ( IsWindowVisible(*((HWND *)this + 100)) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 100), Focus) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 105) + 328LL))(
             *((_QWORD *)this + 105),
             v21,
             2LL,
             &v21);
      v6 = v21;
      if ( v5 < 0 )
        v6 = -1;
      LODWORD(v21) = v6;
    }
  }
  Points = 0LL;
  if ( a2 )
  {
    Points = *a2;
    goto LABEL_29;
  }
  v22 = -1;
  if ( (*((_DWORD *)this + 204) & 0x200) == 0
    || ((*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 105) + 880LL))(
          *((_QWORD *)this + 105),
          &v22) >= 0
      ? (v7 = v22)
      : (v7 = 0xFFFFFFFFLL, v22 = -1),
        (_DWORD)v7 == -1) )
  {
    if ( (_DWORD)v21 == -1 )
    {
      LODWORD(v23) = 0;
      v25 = 0LL;
      if ( (*((_BYTE *)this + 960) & 0x20) == 0
        || (*(int (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 105) + 752LL))(
             *((_QWORD *)this + 105),
             &v23) < 0
        || (int)v23 <= 0
        || (*(int (__fastcall **)(_QWORD, __int64, __int128 *))(**((_QWORD **)this + 105) + 736LL))(
             *((_QWORD *)this + 105),
             1LL,
             &v25) < 0 )
      {
        goto LABEL_28;
      }
      Points.x = v25;
      v9 = DWORD1(v25);
      goto LABEL_27;
    }
    *(_QWORD *)&v23 = -1LL;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int128 *))(**((_QWORD **)this + 105) + 328LL))(
      *((_QWORD *)this + 105),
      -1LL,
      3LL,
      &v23);
    if ( (_DWORD)v23 == -1 )
    {
      v10 = v21;
      *(_QWORD *)&v23 = v21;
    }
    else
    {
      v10 = v23;
    }
    v25 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int128 *))(**((_QWORD **)this + 105) + 280LL))(
           *((_QWORD *)this + 105),
           v10,
           1LL,
           &v25) < 0 )
      goto LABEL_28;
    Points.x = ((int)v25 + DWORD2(v25)) / 2;
    v8 = DWORD1(v25) + HIDWORD(v25);
LABEL_15:
    v9 = v8 / 2;
LABEL_27:
    Points.y = v9;
    goto LABEL_28;
  }
  v23 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64, __int128 *))(**((_QWORD **)this + 105) + 808LL))(
         *((_QWORD *)this + 105),
         1LL,
         v7,
         2LL,
         &v23) >= 0 )
  {
    Points.x = ((int)v23 + DWORD2(v23)) / 2;
    v8 = DWORD1(v23) + HIDWORD(v23);
    goto LABEL_15;
  }
LABEL_28:
  MapWindowPoints(*((HWND *)this + 100), 0LL, &Points, 1u);
LABEL_29:
  v11 = 0LL;
  v24 = 0LL;
  v12 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 10);
  if ( v12 )
  {
    v13 = **v12;
    v14 = (CDefView *)*((_QWORD *)this + 10);
    if ( v13 == CDefView::QueryInterface )
      v15 = CDefView::QueryInterface(v14, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v24);
    else
      v15 = v13(v14, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v24);
    v16 = v15;
    v11 = v24;
    if ( v15 >= 0 )
    {
      v17 = *(_QWORD *)v24;
      if ( (_DWORD)v21 == -1 )
        v18 = (*(__int64 (__fastcall **)(void *, tagPOINT *))(v17 + 40))(v24, &Points);
      else
        v18 = (*(__int64 (__fastcall **)(void *, tagPOINT *))(v17 + 32))(v24, &Points);
      v16 = v18;
      v11 = v24;
    }
  }
  else
  {
    v16 = -2147467259;
  }
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return v16;
}
