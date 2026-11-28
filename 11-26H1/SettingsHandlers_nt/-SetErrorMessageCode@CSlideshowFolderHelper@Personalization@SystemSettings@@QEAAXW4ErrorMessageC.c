/*
 * XREFs of ?SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageCode@23@PEAVISlideshowSingleton@23@@Z @ 0x18019FABC
 * Callers:
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x18019CDE0 (-SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCod.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18019DE78 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x18019F720 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 *     ?SetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x1801A3D60 (-SetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(
        __int64 a1,
        int a2,
        __int64 a3)
{
  *(_DWORD *)(a1 + 520) = a2;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 88LL))(a3);
}
