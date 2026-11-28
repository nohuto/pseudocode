/*
 * XREFs of ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z @ 0x1801A0290
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18019DE78 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019FAFC (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        HKEY a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rax
  LSTATUS v7; // eax
  __int64 v9; // [rsp+20h] [rbp-248h]
  WCHAR ValueName[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v11[524]; // [rsp+34h] [rbp-234h] BYREF

  v4 = 0;
  *(_DWORD *)ValueName = 0;
  memset_0(v11, 0, 0x204uLL);
  v5 = 1;
  while ( v5 <= 0xA )
  {
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 600);
    LODWORD(v9) = v5;
    v4 = StringCchPrintfW((unsigned __int16 *)ValueName, 0x104uLL, (size_t *)L"%s%u", v6, v9);
    if ( v4 < 0 )
    {
LABEL_7:
      ++v5;
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
    else
    {
      v7 = RegDeleteValueW(a2, ValueName);
      v4 = v7;
      if ( (v7 & 0xFFFFFFFD) != 0 )
      {
        if ( v7 > 0 )
          v4 = (unsigned __int16)v7 | 0x80070000;
        goto LABEL_7;
      }
      v4 = 0;
      ++v5;
    }
  }
  return (unsigned int)v4;
}
