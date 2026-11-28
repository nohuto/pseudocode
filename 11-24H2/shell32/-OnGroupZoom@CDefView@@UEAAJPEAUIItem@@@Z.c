/*
 * XREFs of ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802E5060
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x180252A34 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x180252A88 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802ED14C (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802EFDA0 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnGroupZoom(CDefView *this, struct IItem *a2)
{
  CDefView *v3; // rsi
  int v4; // edi
  char *v5; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[132]; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+E4h] [rbp-1Ch]
  int v12; // [rsp+E8h] [rbp-18h]
  int v13; // [rsp+168h] [rbp+68h]
  int v14; // [rsp+16Ch] [rbp+6Ch]
  int v15; // [rsp+1ECh] [rbp+ECh]
  int v16; // [rsp+1F0h] [rbp+F0h]
  char v17[528]; // [rsp+270h] [rbp+170h] BYREF

  v7 = 0LL;
  v3 = (CDefView *)((char *)this - 344);
  v4 = CDefView::_CreateGroupFolderSearchItem((CDefView *)((char *)this - 344), a2, &v7);
  if ( v4 >= 0 && v7 )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &StartMenu_Search_Group_Usage) )
    {
      memset(&propvarIn, 0, sizeof(propvarIn));
      v8 = 0;
      if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &PKEY_StartMenu_Group,
             &propvarIn,
             &v8) >= 0 )
      {
        v5 = (char *)PropVariantToStringWithDefault(&propvarIn, &pszStart);
        if ( (int)StringCchCopyW(v17, 260LL, v5) >= 0 )
        {
          memset_0(v10, 0, 0x210uLL);
          SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v10, v17);
          v12 = 0;
          v11 = 1;
          v14 = 0;
          v13 = 1;
          v16 = 1;
          v15 = 1;
          SHTraceSQMStream(&StartMenu_Search_Group_Usage, 1784, (struct _SHSQM_STREAM_ENTRY *)v10, 4u);
        }
      }
      PropVariantClear(&propvarIn);
    }
    v4 = CDefView::_NavigateTextFilterWorker(v3, v7, 2u);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v7);
  return (unsigned int)v4;
}
