/*
 * XREFs of ?evaluate@_tip_NavPaneEnumeration@@QEAAXXZ @ 0x180225690
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@EEAAXXZ @ 0x1801E7050 (-evaluate@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?GetHasRestrictions@NamespaceRestrictionHelper@@QEAAJW4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1801D6CD4 (-GetHasRestrictions@NamespaceRestrictionHelper@@QEAAJW4NamespaceRestrictionCategory@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _tip_NavPaneEnumeration::evaluate(_tip_NavPaneEnumeration *this, const char *a2)
{
  __int64 v3; // r9
  __int64 v4; // r9
  const char *v5; // r10
  const char *v6; // rax
  __int64 v7; // r9
  const char *v8; // rdx
  const char *v9; // rax
  __int64 v10; // rdx
  const char *v11; // rax
  __int64 v12; // rcx
  const char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // [rsp+40h] [rbp+8h] BYREF
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  v3 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v3 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v3 + 152) )
    {
      *(_WORD *)(v3 + 154) = 16385;
LABEL_4:
      *(_BYTE *)(v3 + 152) = 3;
      *(_QWORD *)(v3 + 160) = 0LL;
      return;
    }
    return;
  }
  if ( !*(_QWORD *)(v3 + 80) )
  {
    if ( !*((_BYTE *)this + 32) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::enum_not_done", a2);
      if ( !*(_BYTE *)(v4 + 152) )
      {
        *(_BYTE *)(v4 + 152) = 3;
        *(_WORD *)(v4 + 154) = 3;
        *(_QWORD *)(v4 + 160) = v5;
      }
      return;
    }
    if ( *((_DWORD *)this + 4) == -1 )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::no_home", a2);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 1;
LABEL_14:
      *(_BYTE *)(v7 + 152) = 3;
      goto LABEL_15;
    }
    if ( *((_DWORD *)this + 4) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::home_wrong_position", a2);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 2;
      goto LABEL_14;
    }
    if ( *((_BYTE *)this + 34) )
    {
      if ( *((_DWORD *)this + 5) == -1 )
      {
        v6 = tip2::details::reason_string((tip2::details *)"reason::no_primary_sync_root", a2);
        if ( *(_BYTE *)(v7 + 152) )
          return;
        *(_BYTE *)(v7 + 152) = 1;
        *(_WORD *)(v7 + 154) = 4;
LABEL_15:
        *(_QWORD *)(v7 + 160) = v6;
        return;
      }
      if ( *((_DWORD *)this + 5) != 1 )
      {
        v6 = tip2::details::reason_string((tip2::details *)"reason::primary_sync_root_wrong_position", a2);
        if ( *(_BYTE *)(v7 + 152) )
          return;
        *(_WORD *)(v7 + 154) = 5;
        goto LABEL_14;
      }
    }
    else
    {
      v17 = 0LL;
      v16 = 0;
      NamespaceRestrictionHelper::GetHasRestrictions((__int64)this, (__int64)a2, &v16);
      if ( v16 )
      {
        v9 = tip2::details::reason_string((tip2::details *)"reason::has_restrictions", v8);
        v10 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v10 + 152) )
        {
          *(_BYTE *)(v10 + 152) = 2;
          *(_WORD *)(v10 + 154) = 8;
          *(_QWORD *)(v10 + 160) = v9;
        }
        goto LABEL_36;
      }
      if ( *((_DWORD *)this + 7) == -1 )
      {
        v11 = tip2::details::reason_string((tip2::details *)"reason::no_gallery", v8);
        v12 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v12 + 152) )
        {
          *(_WORD *)(v12 + 154) = 6;
LABEL_35:
          *(_QWORD *)(v12 + 160) = v11;
          *(_BYTE *)(v12 + 152) = 3;
          goto LABEL_36;
        }
        goto LABEL_36;
      }
      if ( *((_DWORD *)this + 7) != 1 )
      {
        v11 = tip2::details::reason_string((tip2::details *)"reason::gallery_wrong_position", v8);
        v12 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v12 + 152) )
        {
          *(_WORD *)(v12 + 154) = 7;
          goto LABEL_35;
        }
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        return;
      }
      if ( *((_DWORD *)this + 5) == -1 )
      {
        v13 = tip2::details::reason_string((tip2::details *)"reason::no_primary_sync_root", v8);
        v14 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v14 + 152) )
        {
          *(_BYTE *)(v14 + 152) = 1;
          *(_WORD *)(v14 + 154) = 4;
          *(_QWORD *)(v14 + 160) = v13;
        }
        goto LABEL_36;
      }
      if ( *((_DWORD *)this + 5) != 2 )
      {
        v11 = tip2::details::reason_string((tip2::details *)"reason::primary_sync_root_wrong_position", v8);
        v12 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v12 + 152) )
        {
          *(_WORD *)(v12 + 154) = 5;
          goto LABEL_35;
        }
        goto LABEL_36;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    v15 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v15 + 152) )
    {
      *(_BYTE *)(v15 + 152) = 1;
      *(_WORD *)(v15 + 154) = 0x8000;
      *(_QWORD *)(v15 + 160) = 0LL;
    }
    return;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_WORD *)(v3 + 154) = 0x4000;
    goto LABEL_4;
  }
}
