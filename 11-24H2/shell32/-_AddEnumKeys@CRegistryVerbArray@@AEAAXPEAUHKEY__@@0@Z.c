/*
 * XREFs of ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1801EB004
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180080D10 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180081E64 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801EE5F4.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     VerbHasSubCommands @ 0x1805C3D40 (VerbHasSubCommands.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAA_NXZ @ 0x1805C41A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSub_ea_1805C41A4.c)
 */

void __fastcall CRegistryVerbArray::_AddEnumKeys(struct _DSA **this, HKEY hkey, HKEY a3)
{
  DWORD i; // r15d
  int v7; // ebx
  struct _DSA *v8; // rcx
  int v9; // eax
  const WCHAR *ItemPtr; // rax
  struct _DSA *v11; // rbx
  struct _DSA *v12; // rsi
  const WCHAR *v13; // rdx
  char v14; // bl
  struct _DSA *v15; // rcx
  struct _DSA *v16; // rcx
  int v17; // eax
  const WCHAR *v18; // rax
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh]
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[88]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD pvData[1024]; // [rsp+110h] [rbp+10h] BYREF

  memset_0(v22, 0, 0xC0uLL);
  cchName = 64;
  for ( i = 0; !RegEnumKeyExW(hkey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL); ++i )
  {
    cchName = 64;
    v7 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
    {
      while ( 1 )
      {
        v8 = *this;
        v9 = *this ? *(_DWORD *)v8 : 0;
        if ( v7 >= v9 )
          break;
        ItemPtr = (const WCHAR *)DSA_GetItemPtr(v8, v7);
        if ( !StrCmpICW(Name, ItemPtr + 8) )
          goto LABEL_28;
        ++v7;
      }
      v11 = this[5];
      if ( v11 != this[6] )
      {
        v12 = this[6];
        while ( 1 )
        {
          if ( v11 == v12 )
          {
            v14 = 0;
            goto LABEL_17;
          }
          v13 = (const WCHAR *)v11;
          if ( *((_QWORD *)v11 + 3) > 7uLL )
            v13 = *(const WCHAR **)v11;
          if ( !StrCmpICW(Name, v13) )
            break;
          v11 = (struct _DSA *)((char *)v11 + 32);
        }
        v14 = 1;
LABEL_17:
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::GetImpl'::`2'::impl)
          && (*((_DWORD *)this + 9) & 0x800) != 0
          && (unsigned __int8)VerbHasSubCommands(hkey, Name) )
        {
          v14 = 1;
        }
        if ( !v14 )
        {
          pcbData = 2048;
          if ( SHGetValueW(hkey, Name, L"DefaultAppliesTo", 0LL, pvData, &pcbData) )
            continue;
          if ( pvData[0] )
          {
            v15 = this[2];
            if ( !v15 )
              continue;
            v20 = 0;
            if ( (int)DoesBoundedItemArrayMatchAQS(v15, 1LL, pvData) < 0 || !v20 )
              continue;
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v16 = *this;
        v17 = *this ? *(_DWORD *)v16 : 0;
        if ( v7 >= v17 )
          break;
        v18 = (const WCHAR *)DSA_GetItemPtr(v16, v7);
        if ( !StrCmpICW(Name, v18 + 8) )
          goto LABEL_28;
        ++v7;
      }
    }
    CRegistryVerbArray::_AppendItem(this, a3, v22);
LABEL_28:
    ;
  }
}
