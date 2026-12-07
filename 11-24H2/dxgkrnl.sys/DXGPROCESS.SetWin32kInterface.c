/*
 * XREFs of ?SetWin32kInterface@DXGPROCESS@@QEAAXQEBU_DXGKWIN32KENG_INTERFACE@@@Z
 * Callers:
 *     ??0DXGPROCESSVM@@QEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@PEAVDXGPROCESS@@2@Z
 *     ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DXGPROCESS::SetWin32kInterface(DXGPROCESS *this, unsigned int (**a2)(void))
{
  if ( a2 )
  {
    *((_DWORD *)this + 102) = *((_DWORD *)this + 102) & 0xFFFFFFFB | (a2[29]() != 0 ? 4 : 0);
  }
  *((_QWORD *)this + 11) = a2;
}
