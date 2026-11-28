/*
 * XREFs of ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x1803EADE4
 * Callers:
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E9400 (-DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1803E9470 (-DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CBitBucketDropTarget::_AddDescriptionToDataObject(struct IDataObject **this)
{
  SHORT KeyState; // ax
  HINSTANCE v3; // rcx
  WCHAR *v4; // r8
  UINT v5; // edx
  int v6; // [rsp+30h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+34h] [rbp-434h] BYREF
  char v8; // [rsp+23Ch] [rbp-22Ch] BYREF

  if ( *((_DWORD *)this + 16) && this[7] )
  {
    memset_0(Buffer, 0, 0x410uLL);
    KeyState = GetKeyState(16);
    v3 = g_hinst;
    v4 = Buffer;
    if ( KeyState < 0 )
    {
      v6 = 7;
      v5 = 4147;
    }
    else
    {
      v6 = 2;
      LoadStringW(g_hinst, 0xC2D1u, Buffer, 260);
      v3 = g_hinst;
      v4 = (WCHAR *)&v8;
      v5 = 8964;
    }
    LoadStringW(v3, v5, v4, 260);
    DataObj_SetBlobWithIndex(this[7], g_cfDropDescription, &v6, 0x414u);
  }
}
