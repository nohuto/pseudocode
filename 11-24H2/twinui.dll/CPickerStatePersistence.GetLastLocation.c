/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     IsValidPIDL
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
  if ( (int)CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, (__int64)a2, &v8) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(this[3], this[2], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = pidl;
  }
  else
  {
    LastVisitedFolder = SHRegAllocData(v8, 0LL, L"LastLocation", 8u, (void **)&pidl);
    if ( LastVisitedFolder < 0 )
    {
      goto LABEL_7;
    }
    LastVisitedFolder = (unsigned int)IsValidPIDL((__int64)pidl) == 0 ? 0x80004005 : 0;
  }
  if ( LastVisitedFolder >= 0 )
  {
    LastVisitedFolder = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
LABEL_7:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v8);
  return (unsigned int)LastVisitedFolder;
}
