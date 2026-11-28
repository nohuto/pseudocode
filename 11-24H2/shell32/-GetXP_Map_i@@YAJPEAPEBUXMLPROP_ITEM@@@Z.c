/*
 * XREFs of ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18048F31C
 * Callers:
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18048F8BC (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180492850 (-_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18048E094 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18048E8DC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18048F764 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_i(const struct XMLPROP_ITEM **a1)
{
  const struct XMLPROP_ITEM *v2; // rbx
  int XP_Map_u; // edi
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // rsi
  struct XMLPROP_ITEM *v7; // rax
  unsigned int v8; // edx
  struct XMLPROP_ITEM *v9; // rax
  struct XMLPROP_ITEM ***v10; // rdi
  struct XMLPROP_ITEM *v11; // rax
  struct XMLPROP_ITEM ***v12; // rdi
  struct XMLPROP_ITEM *v13; // rax
  struct XMLPROP_ITEM *v14; // r14
  unsigned int v15; // edx
  struct XMLPROP_ITEM *v16; // rax
  struct XMLPROP_ITEM *v18[2]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v19[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v20[8]; // [rsp+78h] [rbp-19h] BYREF

  v2 = 0LL;
  XP_Map_u = 0;
  v4 = p_xpMap_i;
  if ( p_xpMap_i )
    goto LABEL_17;
  v5 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v18[0] = v5;
  if ( !v5 )
  {
    XP_Map_u = -2147024882;
    goto LABEL_18;
  }
  *(_QWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 6;
  *((_QWORD *)v5 + 2) = L"i";
  *((_QWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_DWORD *)v5 + 10) = 1;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_BYTE *)v5 + 56) = 1;
  memset_0(v19, 0, sizeof(v19));
  v7 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18[0] = v7;
  if ( !v7 )
    goto LABEL_14;
  *(_QWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 4;
  *((_QWORD *)v7 + 2) = L"p";
  *((_QWORD *)v7 + 4) = 0LL;
  *((_WORD *)v7 + 20) = 0;
  *((_DWORD *)v7 + 6) = 0;
  v19[0] = v7;
  v9 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18[0] = v9;
  if ( !v9 )
    goto LABEL_14;
  *(_QWORD *)v9 = 0LL;
  *((_DWORD *)v9 + 2) = 4;
  *((_QWORD *)v9 + 2) = L"dn";
  *((_QWORD *)v9 + 4) = 0LL;
  *((_WORD *)v9 + 20) = 0;
  *((_DWORD *)v9 + 6) = 0;
  *(_QWORD *)v19[0] = v9;
  v10 = (struct XMLPROP_ITEM ***)v19[0];
  v11 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18[0] = v11;
  if ( !v11 )
    goto LABEL_14;
  *(_QWORD *)v11 = 0LL;
  *((_DWORD *)v11 + 2) = 4;
  *((_QWORD *)v11 + 2) = L"sl";
  *((_QWORD *)v11 + 4) = L"serializedLink";
  *((_WORD *)v11 + 20) = 0;
  *((_DWORD *)v11 + 6) = 0;
  **v10 = v11;
  v12 = (struct XMLPROP_ITEM ***)*v10;
  v13 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v18[0] = v13;
  if ( !v13 )
  {
LABEL_14:
    XP_Map_u = -2147024882;
    goto LABEL_15;
  }
  *(_QWORD *)v13 = 0LL;
  *((_DWORD *)v13 + 2) = 6;
  *((_QWORD *)v13 + 2) = L"ul";
  *((_QWORD *)v13 + 3) = 0LL;
  *((_QWORD *)v13 + 4) = 0LL;
  *((_DWORD *)v13 + 10) = 1;
  *((_QWORD *)v13 + 6) = 0LL;
  *((_BYTE *)v13 + 56) = 1;
  **v12 = v13;
  memset_0(v20, 0, sizeof(v20));
  v18[0] = 0LL;
  XP_Map_u = GetXP_Map_u(v18);
  if ( XP_Map_u >= 0 )
  {
    v16 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v18[1] = v16;
    if ( v16 )
    {
      *(_QWORD *)v16 = 0LL;
      *((_DWORD *)v16 + 2) = 7;
      *((struct XMLPROP_ITEM **)v16 + 2) = v18[0];
      *((_QWORD *)v16 + 3) = CPublishedItem::s_CreateUser;
      *((_DWORD *)v16 + 8) = 0;
      XP_Map_u = 0;
      goto LABEL_12;
    }
    XP_Map_u = -2147024882;
  }
  v16 = (struct XMLPROP_ITEM *)v20[0];
LABEL_12:
  *((_QWORD *)v14 + 4) = v16;
  v20[0] = 0LL;
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v20, v15);
  if ( XP_Map_u >= 0 )
  {
    *((_QWORD *)v6 + 4) = v19[0];
    v19[0] = 0LL;
    XP_Map_u = FinalizeMap(v6, &p_xpMap_i);
  }
LABEL_15:
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v19, v8);
  if ( XP_Map_u >= 0 )
  {
    v4 = p_xpMap_i;
LABEL_17:
    v2 = v4;
  }
LABEL_18:
  *a1 = v2;
  return (unsigned int)XP_Map_u;
}
