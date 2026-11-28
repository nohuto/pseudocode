/*
 * XREFs of ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800A1FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2520 (-QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A25C0 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A2680 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A2900 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x1800A2A40 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Release@CDefView@@WGA@EAAKXZ @ 0x1802E72F0 (-Release@CDefView@@WGA@EAAKXZ.c)
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180423E30 (-QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSelectColumnCommandBase::GetTitle(
        CSelectColumnCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  _QWORD *v4; // rdi
  unsigned __int128 v5; // rax
  HRESULT v6; // ebx
  unsigned __int64 v7; // r8
  void *v8; // rcx
  int (*v9)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int (*v10)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int v11; // eax
  void (*v12)(void); // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  _WORD *v15; // rcx
  char *v16; // r9
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v20; // rax
  int v21; // [rsp+20h] [rbp-E0h]
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  void *v23; // [rsp+38h] [rbp-C8h] BYREF
  CNavigationSite *v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v25[264]; // [rsp+50h] [rbp-B0h] BYREF

  v23 = 0LL;
  v4 = (_QWORD *)((char *)this + 64);
  if ( *((_DWORD *)this + 20) )
    goto LABEL_2;
  v20 = *v4 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *v4 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v20 = *((_QWORD *)this + 9) - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v20 )
  {
LABEL_2:
    ppvOut = 0LL;
    v6 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &IID_IFolderView,
           &GUID_00000000_0000_0000_c000_000000000046,
           &ppvOut);
    v8 = ppvOut;
    if ( v6 >= 0 )
    {
      v6 = -2147467262;
      v23 = 0LL;
      if ( ppvOut )
      {
        v24[0] = 0LL;
        v9 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))ppvOut;
        if ( v9 == CDefView::QueryInterface )
        {
          LODWORD(v5) = CDefView::QueryInterface(
                          (CDefView *)ppvOut,
                          &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                          (void **)v24);
        }
        else if ( (char *)v9 == (char *)CDUIViewFrame::QueryInterface )
        {
          LODWORD(v5) = CDUIViewFrame::QueryInterface(ppvOut, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, v24);
        }
        else if ( (char *)v9 == (char *)CNavigationSite::QueryInterface )
        {
          LODWORD(v5) = CNavigationSite::QueryInterface(
                          (CNavigationSite *)ppvOut,
                          &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                          (void **)v24);
        }
        else
        {
          LODWORD(v5) = ((__int64 (__fastcall *)(void *, GUID *, CNavigationSite **))v9)(
                          ppvOut,
                          &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                          v24);
        }
        v6 = v5;
        if ( (v5 & 0x80000000) == 0LL )
        {
          v10 = *(int (**)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v24[0] + 24LL);
          if ( v10 == CDefView::QueryObject )
          {
            v11 = CDefView::QueryObject(
                    v24[0],
                    (const struct _GUID *)&SID_ViewSettings,
                    &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                    &v23);
          }
          else if ( v10 == CNavigationSite::QueryObject )
          {
            v11 = CNavigationSite::QueryObject(
                    v24[0],
                    (const struct _GUID *)&SID_ViewSettings,
                    &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                    &v23);
          }
          else if ( v10 == CDUIViewFrame::QueryObject )
          {
            v11 = CDUIViewFrame::QueryObject(
                    v24[0],
                    (const struct _GUID *)&SID_ViewSettings,
                    &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                    &v23);
          }
          else
          {
            v11 = ((__int64 (__fastcall *)(CNavigationSite *, SID *, GUID *, void **))v10)(
                    v24[0],
                    &SID_ViewSettings,
                    &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                    &v23);
          }
          v6 = v11;
          v12 = *(void (**)(void))(*(_QWORD *)v24[0] + 16LL);
          if ( (char *)v12 == (char *)CDefView::Release )
          {
            CDefView::Release();
          }
          else if ( (char *)v12 == (char *)CNavigationSite::Release )
          {
            CNavigationSite::Release(v24[0]);
          }
          else if ( (char *)v12 == (char *)CDefView::Release )
          {
            CDefView::Release(v24[0]);
          }
          else
          {
            v12();
          }
        }
        v8 = ppvOut;
      }
    }
    if ( v8 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD *, _WORD *, __int64))(*(_QWORD *)v23 + 136LL))(v23, v4, v25, 260LL);
      if ( v6 >= 0 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v25[v13] );
        *a3 = 0LL;
        v14 = v13 + 1;
        if ( v13 + 1 >= v13 && (*a3 = 0LL, v5 = v14 * (unsigned __int128)2uLL, is_mul_ok(v14, 2uLL)) )
        {
          *(_QWORD *)&v5 = CoTaskMemAlloc(2 * v14);
          v15 = (_WORD *)v5;
          *a3 = (unsigned __int16 *)v5;
          if ( (_QWORD)v5 )
          {
            v6 = 0;
            *((_QWORD *)&v5 + 1) = 0x7FFFFFFFLL;
            if ( v14 > 0x7FFFFFFF )
            {
              *(_WORD *)v5 = 0;
            }
            else if ( v13 >= 0x7FFFFFFF )
            {
              if ( v13 != -1LL )
              {
                *(_WORD *)v5 = 0;
                v6 = 0;
              }
            }
            else
            {
              *((_QWORD *)&v5 + 1) = 0LL;
              v16 = (char *)v25 - v5;
              v17 = v5;
              while ( v14 != 1 )
              {
                LOWORD(v5) = *(_WORD *)((char *)v15 + (_QWORD)v16);
                if ( !(_WORD)v5 )
                  break;
                *v15++ = v5;
                --v14;
                ++*((_QWORD *)&v5 + 1);
              }
              *(_QWORD *)&v5 = v15 - 1;
              if ( v14 )
                *(_QWORD *)&v5 = v15;
              *(_WORD *)v5 = 0;
              v18 = *((_QWORD *)&v5 + 1) - 1LL;
              if ( v14 )
                v18 = *((_QWORD *)&v5 + 1);
              v7 = v13 + 1 - v18;
              if ( v14 )
              {
                if ( v7 > 1 )
                {
                  v7 *= 2LL;
                  if ( v7 > 2 )
                    memset_0((void *)(v17 + 2 * (v18 + 1)), 0, v7 - 2);
                }
              }
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
    }
  }
  else
  {
    v6 = TResourceStringAllocCopyEx<unsigned short *>((HMODULE)&_ImageBase, v21, a3);
  }
  if ( v23 )
    (*(void (__fastcall **)(void *, _QWORD, unsigned __int64))(*(_QWORD *)v23 + 16LL))(v23, *((_QWORD *)&v5 + 1), v7);
  return (unsigned int)v6;
}
