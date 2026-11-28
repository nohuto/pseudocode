/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E1300
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18002923C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x1803E03D8 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1803E12A0 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x1803E2EB4 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803E3F30 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180482688 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Drop(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        struct DFMICS *a5)
{
  bool v7; // zf
  __int64 v8; // rcx
  __int16 v9; // dx
  HKEY v11; // [rsp+28h] [rbp-50h]
  HKEY v12; // [rsp+30h] [rbp-48h]
  unsigned int cbSize; // [rsp+50h] [rbp-28h] BYREF

  v7 = (a5->cbSize & 2) == 0;
  a5->cbSize &= 2u;
  if ( !v7 && (unsigned int)CIDLDropTarget::DragDropMenu(this, 2u, a2, a4, &a5->cbSize, v11, v12, 0xC8u, a3) == 1 )
  {
    DataObj_SetBlobWithIndex(a2, word_180742628, &CLSID_RecycleBin, 0x10u);
    if ( (unsigned int)DataObj_GetDWORD(a2, word_18074262E, 0)
      && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___5(v8, 0LL, (const WCHAR *)0x2707) == 7 )
    {
      a5->cbSize = 0;
    }
    if ( (*((_BYTE *)this + 68) & 1) != 0 )
    {
      CBitBucket::_LaunchThread(*((CBitBucket **)this + 12), *((HWND *)this + 4), a2, 0xFFFFFFFEuLL, 0LL);
      a5->cbSize = 0;
    }
    else
    {
      a5->cbSize = 2;
      if ( (unsigned int)CBitBucketDropTarget::_CheckWebFoldersOverride(this, a2, &a5->cbSize) )
      {
        cbSize = 0;
        v9 = word_18074261E;
        goto LABEL_11;
      }
    }
    cbSize = a5->cbSize;
    DataObj_SetBlobWithIndex(a2, word_18074261E, &cbSize, 4u);
    v9 = word_180742630;
    cbSize = 2;
LABEL_11:
    DataObj_SetBlobWithIndex(a2, v9, &cbSize, 4u);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return 0LL;
}
