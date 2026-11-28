/*
 * XREFs of ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A6960
 * Callers:
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A7774 (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x1802B8900 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801B705C (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A6A10 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUpdateInformation(IUnknown *a1, HSTRING *a2, HSTRING *a3, ITEMIDLIST *a4)
{
  unsigned int v6; // ebx
  HRESULT UpdateInformationFromBuffer; // edi
  const struct _HIDDENITEMID *v8; // rax
  __int64 v9; // rcx
  struct SUpdateContext *v11; // [rsp+20h] [rbp-18h]
  struct IPropertyStore **v12; // [rsp+28h] [rbp-10h]
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  ppidl = a4;
  v6 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  ppidl = 0LL;
  UpdateInformationFromBuffer = SHGetIDListFromObject(a1, &ppidl);
  if ( UpdateInformationFromBuffer >= 0 )
  {
    v8 = ILFindHiddenIDOn(ppidl, -1091633117);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)v8;
      if ( v9 != 8 )
        v6 = v9 - 8;
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer((char *)v8 + 8, v6, a2, a3, v11, v12);
    }
    else
    {
      UpdateInformationFromBuffer = -2147023728;
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return (unsigned int)UpdateInformationFromBuffer;
}
