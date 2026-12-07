/*
 * XREFs of ?PopulatePanelId@CInputSpaceRegion@@QEAAXXZ
 * Callers:
 *     ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 *     ?MapToDisplayPath@CInputSpaceRegion@@QEAAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     RIMGetPanelId
 */

void __fastcall CInputSpaceRegion::PopulatePanelId(CInputSpaceRegion *this)
{
  unsigned int v2; // ebx
  __int64 DxgkWin32kInterface; // rax
  ULONG v4; // r8d
  _DEVICE_OBJECT *v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  Object = 0LL;
  v5 = 0LL;
  v2 = *((_DWORD *)this + 11);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(this);
  if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, _DEVICE_OBJECT **))(DxgkWin32kInterface + 456))(
         (char *)this + 36,
         v2,
         &Object,
         &v5) >= 0 )
  {
    RIMGetPanelId(v5, (_WORD *)this + 24, v4);
    ObfDereferenceObject(Object);
  }
}
