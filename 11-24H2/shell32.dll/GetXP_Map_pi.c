/*
 * XREFs of ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_GetXPMap@CPublishedMessage@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetXP_Map_pi(const struct XMLPROP_ITEM **a1)
{
  const struct XMLPROP_ITEM *v2; // rbx
  int XP_Map_usersFilesDescription; // edi
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // rsi
  struct XMLPROP_ITEM *v7; // rax
  struct XMLPROP_ITEM *v9[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v10[8]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 0LL;
  XP_Map_usersFilesDescription = 0;
  v4 = p_xpMap_pi;
  if ( p_xpMap_pi )
  {
    goto LABEL_9;
  }
  v5 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v9[0] = v5;
  if ( !v5 )
  {
    XP_Map_usersFilesDescription = -2147024882;
    goto LABEL_10;
  }
  *(_QWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 6;
  *((_QWORD *)v5 + 2) = L"pi";
  *((_QWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_DWORD *)v5 + 10) = 1;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_BYTE *)v5 + 56) = 1;
  memset_0(v10, 0, sizeof(v10));
  v9[0] = 0LL;
  XP_Map_usersFilesDescription = GetXP_Map_usersFilesDescription(v9);
  if ( XP_Map_usersFilesDescription >= 0 )
  {
    v7 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9[1] = v7;
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      *((_DWORD *)v7 + 2) = 7;
      *((struct XMLPROP_ITEM **)v7 + 2) = v9[0];
      *((_QWORD *)v7 + 3) = CPublishedMessage::s_CreateUsersFilesDescription;
      *((_DWORD *)v7 + 8) = 0;
      *((_QWORD *)v6 + 4) = v7;
      v10[0] = 0LL;
      XP_Map_usersFilesDescription = FinalizeMap((PCWSTR *)v6, &p_xpMap_pi);
    }
    else
    {
      XP_Map_usersFilesDescription = -2147024882;
    }
  }
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v10);
  if ( XP_Map_usersFilesDescription >= 0 )
  {
    v4 = p_xpMap_pi;
LABEL_9:
    v2 = v4;
  }
LABEL_10:
  *a1 = v2;
  return (unsigned int)XP_Map_usersFilesDescription;
}
