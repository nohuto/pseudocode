/*
 * XREFs of ?GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z @ 0x180208A4C
 * Callers:
 *     ?HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@DataModel@3@@Z @ 0x18004F0C0 (-HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801F94E0 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetPIDL(
        SystemSettings::Personalization::CSlideshowFolder *this,
        struct _ITEMIDLIST **a2)
{
  struct _ITEMIDLIST *v3; // rax

  v3 = ILClone(*(LPCITEMIDLIST *)(*((_QWORD *)this + 28) + 8LL));
  *a2 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
