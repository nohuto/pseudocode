/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E94A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x1803E8278 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1803E9440 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x1803EB1B4 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803EC2B0 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x18048DDF8 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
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
    DataObj_SetBlobWithIndex(a2, word_18075D728, &CLSID_RecycleBin, 0x10u);
    if ( (unsigned int)DataObj_GetDWORD(a2, word_18075D72E, 0)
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
        v9 = word_18075D71E;
        goto LABEL_11;
      }
    }
    cbSize = a5->cbSize;
    DataObj_SetBlobWithIndex(a2, word_18075D71E, &cbSize, 4u);
    v9 = word_18075D730;
    cbSize = 2;
LABEL_11:
    DataObj_SetBlobWithIndex(a2, v9, &cbSize, 4u);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return 0LL;
}
