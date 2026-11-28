/*
 * XREFs of ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1800CE484
 * Callers:
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1800CE410 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800CF610 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800248B4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CFSDropTarget::_AddDescriptionToDataObject(CFSDropTarget *this, int a2)
{
  UINT v2; // edi
  int v5; // ebx
  int v6; // ebx
  int v7; // [rsp+30h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+34h] [rbp-434h] BYREF
  unsigned __int16 v9[266]; // [rsp+23Ch] [rbp-22Ch] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 8) && a2 )
  {
    v7 = a2;
    memset_0(Buffer, 0, 0x410uLL);
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 2 )
          v2 = 49874;
      }
      else
      {
        v2 = 49873;
      }
    }
    else
    {
      v2 = 49872;
    }
    LoadStringW(g_hinst, v2, Buffer, 260);
    DisplayNameOfFolder(*((IUnknown **)this + 5), 1u, v9);
    DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 8), g_cfDropDescription, &v7, 0x414u);
  }
}
