/*
 * XREFs of ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     memset_0
 *     VerbHasSubCommands
 */

void __fastcall CRegistryVerbArray::_AddEnumKeys(CRegistryVerbArray *this, HKEY hkey, __int64 a3)
{
  DWORD i; // r15d
  int v7; // ebx
  struct _DSA *v8; // rcx
  int v9; // eax
  const WCHAR *ItemPtr; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  const WCHAR *v13; // rdx
  char v14; // bl
  __int64 v15; // rcx
  struct _DSA *v16; // rcx
  int v17; // eax
  const WCHAR *v18; // rax
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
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
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
    {
      while ( 1 )
      {
        v8 = *(struct _DSA **)this;
        v9 = *(_QWORD *)this ? *(_DWORD *)v8 : 0;
        if ( v7 >= v9 )
        {
          break;
        }
        ItemPtr = (const WCHAR *)DSA_GetItemPtr(v8, v7);
        if ( !StrCmpICW(Name, ItemPtr + 8) )
        {
          goto LABEL_28;
        }
        ++v7;
      }
      v11 = *((_QWORD *)this + 5);
      if ( v11 != *((_QWORD *)this + 6) )
      {
        v12 = *((_QWORD *)this + 6);
        while ( 1 )
        {
          if ( v11 == v12 )
          {
            v14 = 0;
            goto LABEL_17;
          }
          v13 = (const WCHAR *)v11;
          if ( *(_QWORD *)(v11 + 24) > 7uLL )
          {
            v13 = *(const WCHAR **)v11;
          }
          if ( !StrCmpICW(Name, v13) )
          {
            break;
          }
          v11 += 32LL;
        }
        v14 = 1;
LABEL_17:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::GetImpl'::`2'::impl)
          && (*((_DWORD *)this + 9) & 0x800) != 0
          && VerbHasSubCommands(hkey, Name) )
        {
          v14 = 1;
        }
        if ( !v14 )
        {
          pcbData = 2048;
          if ( SHGetValueW(hkey, Name, L"DefaultAppliesTo", 0LL, pvData, &pcbData) )
          {
            continue;
          }
          if ( pvData[0] )
          {
            v15 = *((_QWORD *)this + 2);
            if ( !v15 )
            {
              continue;
            }
            v20 = 0;
            if ( (int)DoesBoundedItemArrayMatchAQS(v15, 1LL, (__int64)pvData, 3LL, (__int64)&v20) < 0 || !v20 )
            {
              continue;
            }
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v16 = *(struct _DSA **)this;
        v17 = *(_QWORD *)this ? *(_DWORD *)v16 : 0;
        if ( v7 >= v17 )
        {
          break;
        }
        v18 = (const WCHAR *)DSA_GetItemPtr(v16, v7);
        if ( !StrCmpICW(Name, v18 + 8) )
        {
          goto LABEL_28;
        }
        ++v7;
      }
    }
    CRegistryVerbArray::_AppendItem(this, a3, v22);
LABEL_28:
    ;
  }
}
