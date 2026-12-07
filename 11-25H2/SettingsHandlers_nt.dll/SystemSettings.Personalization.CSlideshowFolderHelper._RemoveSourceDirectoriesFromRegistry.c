/*
 * XREFs of ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        HKEY a2)
{
  int v2; // ebx
  unsigned int v4; // edi
  LSTATUS v5; // eax
  WCHAR ValueName[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v8[524]; // [rsp+34h] [rbp-234h] BYREF

  v2 = 0;
  *(_DWORD *)ValueName = 0;
  memset_0(v8, 0, 0x204uLL);
  v4 = 1;
  while ( v4 <= 0xA )
  {
    v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u");
    if ( v2 < 0 )
    {
LABEL_7:
      ++v4;
      if ( v2 < 0 )
      {
        return (unsigned int)v2;
      }
    }
    else
    {
      v5 = RegDeleteValueW(a2, ValueName);
      v2 = v5;
      if ( (v5 & 0xFFFFFFFD) != 0 )
      {
        if ( v5 > 0 )
        {
          v2 = (unsigned __int16)v5 | 0x80070000;
        }
        goto LABEL_7;
      }
      v2 = 0;
      ++v4;
    }
  }
  return (unsigned int)v2;
}
