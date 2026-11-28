/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x18019D8E4
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180181CCC (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180189C20 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019C16C (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18019D404 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x18019DA60 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  int TypeFromSuggestionItem; // ebx
  int v8; // edi
  const wchar_t *v9; // rdx
  unsigned __int16 **v10; // r9
  int PropStringFromItem; // eax
  PWSTR v12; // rax
  PWSTR v14[4]; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF

  *(_QWORD *)a3 = 0LL;
  v15 = 0;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                             this,
                             a2,
                             (struct IItem *)&v15,
                             (enum LoggerHelpers::SuggestionType *)a4);
  if ( TypeFromSuggestionItem >= 0 )
  {
    memset(v14, 0, 24);
    v8 = v15;
    if ( v15 > 6 )
    {
      if ( v15 == 7 )
      {
        v9 = L"Charm.Local,21.1";
        goto LABEL_25;
      }
      if ( v15 != 8 )
      {
        switch ( v15 )
        {
          case 9:
            v9 = L"Charm.Local,23.1";
            goto LABEL_25;
          case 10:
            v9 = L"Charm.Local,24.1";
            goto LABEL_25;
          case 11:
            v9 = L"Charm.Local,25.1";
            goto LABEL_25;
        }
        goto LABEL_19;
      }
    }
    else
    {
      if ( v15 == 6 )
      {
        v9 = L"Charm.Local,20.1";
        goto LABEL_25;
      }
      if ( (unsigned int)v15 >= 2 )
      {
        switch ( v15 )
        {
          case 2:
            v9 = L"Charm.Local,16.1";
            goto LABEL_25;
          case 3:
            v9 = L"Charm.Local,17.1";
            goto LABEL_25;
          case 4:
            v9 = L"Charm.Local,18.1";
            goto LABEL_25;
          case 5:
            v9 = L"Charm.Local,19.1";
LABEL_25:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)v14,
                                   (__int64)v9,
                                   0xFFFFFFFFFFFFFFFFuLL);
            goto LABEL_26;
        }
LABEL_19:
        TypeFromSuggestionItem = -2147024809;
LABEL_29:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v14[1] = (PWSTR)-1LL;
    v14[2] = (PWSTR)-1LL;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                           (LoggerHelpers *)a2,
                           (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                           v14,
                           v10);
LABEL_26:
    TypeFromSuggestionItem = PropStringFromItem;
    if ( PropStringFromItem >= 0 )
    {
      v12 = v14[0];
      memset(v14, 0, 24);
      *(_QWORD *)a3 = v12;
      if ( a4 )
        *(_DWORD *)a4 = v8;
    }
    goto LABEL_29;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
