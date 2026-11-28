/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049B02C
 * Callers:
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049AD6C (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049DFE0 (-_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180499804 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049A04C (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049AA8C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_usersFilesDescription(const struct XMLPROP_ITEM **a1)
{
  const struct XMLPROP_ITEM *v2; // rbx
  int XP_Map_i; // edi
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // r15
  struct XMLPROP_ITEM *v7; // rax
  unsigned int v8; // edx
  struct XMLPROP_ITEM *v9; // r14
  struct XMLPROP_ITEM *v10; // rax
  unsigned int v11; // edx
  struct XMLPROP_ITEM *v12; // rax
  struct XMLPROP_ITEM ***v13; // rdi
  struct XMLPROP_ITEM *v14; // rax
  struct XMLPROP_ITEM ***v15; // r12
  struct XMLPROP_ITEM *v16; // rax
  struct XMLPROP_ITEM *v17; // rax
  struct XMLPROP_ITEM *v18; // r14
  _QWORD **v19; // r12
  unsigned int v20; // edx
  _DWORD *v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // r14
  unsigned int v24; // edx
  _DWORD *v25; // rax
  struct XMLPROP_ITEM *v27; // [rsp+28h] [rbp-69h] BYREF
  _DWORD *v28; // [rsp+30h] [rbp-61h]
  _QWORD v29[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v30[8]; // [rsp+78h] [rbp-19h] BYREF

  v2 = 0LL;
  XP_Map_i = 0;
  v4 = p_xpMap_usersFilesDescription;
  if ( p_xpMap_usersFilesDescription )
    goto LABEL_30;
  v5 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v27 = v5;
  if ( !v5 )
  {
    XP_Map_i = -2147024882;
    goto LABEL_31;
  }
  *(_QWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 6;
  *((_QWORD *)v5 + 2) = L"usersFilesDescription";
  *((_QWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_DWORD *)v5 + 10) = 1;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_BYTE *)v5 + 56) = 1;
  memset_0(v30, 0, sizeof(v30));
  v7 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  v27 = v7;
  if ( !v7 )
  {
    XP_Map_i = -2147024882;
    goto LABEL_28;
  }
  *(_QWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 6;
  *((_QWORD *)v7 + 2) = L"o";
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_DWORD *)v7 + 10) = 1;
  *((_QWORD *)v7 + 6) = 0LL;
  *((_BYTE *)v7 + 56) = 1;
  v30[0] = v7;
  memset_0(v29, 0, sizeof(v29));
  v10 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v10;
  if ( !v10 )
    goto LABEL_9;
  *(_QWORD *)v10 = 0LL;
  *((_DWORD *)v10 + 2) = 3;
  *((_QWORD *)v10 + 2) = L"un";
  *((_QWORD *)v10 + 4) = 0LL;
  *((_WORD *)v10 + 20) = 0;
  *((_DWORD *)v10 + 6) = 0;
  v29[0] = v10;
  v12 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v12;
  if ( !v12 )
    goto LABEL_9;
  *(_QWORD *)v12 = 0LL;
  *((_DWORD *)v12 + 2) = 3;
  *((_QWORD *)v12 + 2) = L"a";
  *((_QWORD *)v12 + 4) = 0LL;
  *((_WORD *)v12 + 20) = 0;
  *((_DWORD *)v12 + 6) = 0;
  *(_QWORD *)v29[0] = v12;
  v13 = (struct XMLPROP_ITEM ***)v29[0];
  v14 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v14;
  if ( !v14 )
    goto LABEL_9;
  *(_QWORD *)v14 = 0LL;
  *((_DWORD *)v14 + 2) = 3;
  *((_QWORD *)v14 + 2) = L"s";
  *((_QWORD *)v14 + 4) = 0LL;
  *((_WORD *)v14 + 20) = 0;
  *((_DWORD *)v14 + 6) = 0;
  **v13 = v14;
  v15 = (struct XMLPROP_ITEM ***)*v13;
  v16 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v16;
  if ( v16 )
  {
    *(_QWORD *)v16 = 0LL;
    *((_DWORD *)v16 + 2) = 3;
    *((_QWORD *)v16 + 2) = L"cs";
    *((_QWORD *)v16 + 4) = 0LL;
    *((_WORD *)v16 + 20) = 0;
    *((_DWORD *)v16 + 6) = 0;
    XP_Map_i = 0;
    **v15 = v16;
  }
  else
  {
LABEL_9:
    XP_Map_i = -2147024882;
  }
  *((_QWORD *)v9 + 4) = v29[0];
  v29[0] = 0LL;
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v29, v11);
  if ( XP_Map_i >= 0 )
  {
    v17 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    v27 = v17;
    if ( !v17 )
      goto LABEL_26;
    *(_QWORD *)v17 = 0LL;
    *((_DWORD *)v17 + 2) = 6;
    *((_QWORD *)v17 + 2) = L"il";
    *((_QWORD *)v17 + 3) = 0LL;
    *((_QWORD *)v17 + 4) = 0LL;
    *((_DWORD *)v17 + 10) = 1;
    *((_QWORD *)v17 + 6) = 0LL;
    *((_BYTE *)v17 + 56) = 1;
    *(_QWORD *)v30[0] = v17;
    v19 = (_QWORD **)v30[0];
    memset_0(v29, 0, sizeof(v29));
    v27 = 0LL;
    XP_Map_i = GetXP_Map_i(&v27);
    if ( XP_Map_i >= 0 )
    {
      v21 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v28 = v21;
      if ( v21 )
      {
        *(_QWORD *)v21 = 0LL;
        v21[2] = 7;
        *((_QWORD *)v21 + 2) = v27;
        *((_QWORD *)v21 + 3) = CPublishedUsersFilesDescription::s_CreateItem;
        v21[8] = 0;
        XP_Map_i = 0;
        goto LABEL_17;
      }
      XP_Map_i = -2147024882;
    }
    v21 = (_DWORD *)v29[0];
LABEL_17:
    *((_QWORD *)v18 + 4) = v21;
    v29[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v29, v20);
    if ( XP_Map_i < 0 )
      goto LABEL_28;
    v22 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v22;
    v28 = v22;
    if ( v22 )
    {
      *(_QWORD *)v22 = 0LL;
      v22[2] = 6;
      *((_QWORD *)v22 + 2) = L"dil";
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 4) = 0LL;
      v22[10] = 1;
      *((_QWORD *)v22 + 6) = 0LL;
      *((_BYTE *)v22 + 56) = 1;
      **v19 = v22;
      memset_0(v29, 0, sizeof(v29));
      v27 = 0LL;
      XP_Map_i = GetXP_Map_i(&v27);
      if ( XP_Map_i >= 0 )
      {
        v25 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v28 = v25;
        if ( v25 )
        {
          *(_QWORD *)v25 = 0LL;
          v25[2] = 7;
          *((_QWORD *)v25 + 2) = v27;
          *((_QWORD *)v25 + 3) = CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
          v25[8] = 0;
          XP_Map_i = 0;
          goto LABEL_24;
        }
        XP_Map_i = -2147024882;
      }
      v25 = (_DWORD *)v29[0];
LABEL_24:
      *((_QWORD *)v23 + 4) = v25;
      v29[0] = 0LL;
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v29, v24);
      if ( XP_Map_i >= 0 )
      {
        *((_QWORD *)v6 + 4) = v30[0];
        v30[0] = 0LL;
        XP_Map_i = FinalizeMap(v6, &p_xpMap_usersFilesDescription);
      }
      goto LABEL_28;
    }
LABEL_26:
    XP_Map_i = -2147024882;
  }
LABEL_28:
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v30, v8);
  if ( XP_Map_i >= 0 )
  {
    v4 = p_xpMap_usersFilesDescription;
LABEL_30:
    v2 = v4;
  }
LABEL_31:
  *a1 = v2;
  return (unsigned int)XP_Map_i;
}
