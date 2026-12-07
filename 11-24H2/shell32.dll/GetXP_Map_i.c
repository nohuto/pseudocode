/*
 * XREFs of ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
 *     memset_0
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
  struct XMLPROP_ITEM *v8; // rax
  struct XMLPROP_ITEM ***v9; // rdi
  struct XMLPROP_ITEM *v10; // rax
  struct XMLPROP_ITEM ***v11; // rdi
  struct XMLPROP_ITEM *v12; // rax
  struct XMLPROP_ITEM *v13; // r14
  struct XMLPROP_ITEM *v14; // rax
  struct XMLPROP_ITEM *v16[2]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v17[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v18[8]; // [rsp+78h] [rbp-19h] BYREF

  v2 = 0LL;
  XP_Map_u = 0;
  v4 = p_xpMap_i;
  if ( p_xpMap_i )
  {
    goto LABEL_17;
  }
  v5 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v16[0] = v5;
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
  memset_0(v17, 0, sizeof(v17));
  v7 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16[0] = v7;
  if ( !v7 )
  {
    goto LABEL_14;
  }
  *(_QWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 4;
  *((_QWORD *)v7 + 2) = L"p";
  *((_QWORD *)v7 + 4) = 0LL;
  *((_WORD *)v7 + 20) = 0;
  *((_DWORD *)v7 + 6) = 0;
  v17[0] = v7;
  v8 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16[0] = v8;
  if ( !v8 )
  {
    goto LABEL_14;
  }
  *(_QWORD *)v8 = 0LL;
  *((_DWORD *)v8 + 2) = 4;
  *((_QWORD *)v8 + 2) = L"dn";
  *((_QWORD *)v8 + 4) = 0LL;
  *((_WORD *)v8 + 20) = 0;
  *((_DWORD *)v8 + 6) = 0;
  *(_QWORD *)v17[0] = v8;
  v9 = (struct XMLPROP_ITEM ***)v17[0];
  v10 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16[0] = v10;
  if ( !v10 )
  {
    goto LABEL_14;
  }
  *(_QWORD *)v10 = 0LL;
  *((_DWORD *)v10 + 2) = 4;
  *((_QWORD *)v10 + 2) = L"sl";
  *((_QWORD *)v10 + 4) = L"serializedLink";
  *((_WORD *)v10 + 20) = 0;
  *((_DWORD *)v10 + 6) = 0;
  **v9 = v10;
  v11 = (struct XMLPROP_ITEM ***)*v9;
  v12 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  v16[0] = v12;
  if ( !v12 )
  {
LABEL_14:
    XP_Map_u = -2147024882;
    goto LABEL_15;
  }
  *(_QWORD *)v12 = 0LL;
  *((_DWORD *)v12 + 2) = 6;
  *((_QWORD *)v12 + 2) = L"ul";
  *((_QWORD *)v12 + 3) = 0LL;
  *((_QWORD *)v12 + 4) = 0LL;
  *((_DWORD *)v12 + 10) = 1;
  *((_QWORD *)v12 + 6) = 0LL;
  *((_BYTE *)v12 + 56) = 1;
  **v11 = v12;
  memset_0(v18, 0, sizeof(v18));
  v16[0] = 0LL;
  XP_Map_u = GetXP_Map_u(v16);
  if ( XP_Map_u >= 0 )
  {
    v14 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16[1] = v14;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      *((_DWORD *)v14 + 2) = 7;
      *((struct XMLPROP_ITEM **)v14 + 2) = v16[0];
      *((_QWORD *)v14 + 3) = CPublishedItem::s_CreateUser;
      *((_DWORD *)v14 + 8) = 0;
      XP_Map_u = 0;
      goto LABEL_12;
    }
    XP_Map_u = -2147024882;
  }
  v14 = (struct XMLPROP_ITEM *)v18[0];
LABEL_12:
  *((_QWORD *)v13 + 4) = v14;
  v18[0] = 0LL;
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v18);
  if ( XP_Map_u >= 0 )
  {
    *((_QWORD *)v6 + 4) = v17[0];
    v17[0] = 0LL;
    XP_Map_u = FinalizeMap((PCWSTR *)v6, &p_xpMap_i);
  }
LABEL_15:
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v17);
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
