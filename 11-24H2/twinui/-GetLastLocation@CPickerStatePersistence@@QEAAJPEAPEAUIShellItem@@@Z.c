/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802C0F5C
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5210 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CF4D8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802C1704 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     IsValidPIDL @ 0x1803752D8 (IsValidPIDL.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803753B4 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerStatePersistence::GetLastLocation(const unsigned __int16 **this, struct IShellItem **a2)
{
  signed int LastVisitedFolder; // ebx
  const ITEMIDLIST *v5; // rcx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF
  HKEY v8; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  pidl = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, (unsigned int)a2, &v8) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(this[3], this[2], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = pidl;
  }
  else
  {
    LastVisitedFolder = SHRegAllocData(v8, 0LL, L"LastLocation", 8u, (void **)&pidl);
    if ( LastVisitedFolder < 0 )
      goto LABEL_7;
    LastVisitedFolder = (unsigned int)IsValidPIDL(pidl) == 0 ? 0x80004005 : 0;
  }
  if ( LastVisitedFolder >= 0 )
    LastVisitedFolder = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
LABEL_7:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v8);
  return (unsigned int)LastVisitedFolder;
}
