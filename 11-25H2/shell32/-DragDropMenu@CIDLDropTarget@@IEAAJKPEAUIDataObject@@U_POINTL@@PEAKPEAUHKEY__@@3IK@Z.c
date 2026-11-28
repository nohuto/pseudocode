/*
 * XREFs of ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x18048DDF8
 * Callers:
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803105C0 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E94A0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180530310 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1800CFFBC (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenu(
        CIDLDropTarget *this,
        int a2,
        struct IDataObject *a3,
        struct _POINTL a4,
        unsigned int *a5,
        HKEY a6,
        HKEY a7,
        unsigned int a8,
        unsigned int a9)
{
  _DWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  struct IDataObject *v11; // [rsp+28h] [rbp-48h]
  struct _POINTL v12; // [rsp+30h] [rbp-40h]
  unsigned int *v13; // [rsp+38h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-30h]
  unsigned int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  unsigned int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]

  v13 = a5;
  v15 = a8;
  v10[0] = a2;
  v16 = 0;
  v17 = a9;
  v12 = a4;
  v10[1] = 0;
  v18 = 0;
  v11 = a3;
  v14 = 0LL;
  return CIDLDropTarget::DragDropMenuEx(this, (struct DRAGDROPMENUPARAM *)v10);
}
