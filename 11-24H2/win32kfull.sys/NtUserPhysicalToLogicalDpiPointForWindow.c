/*
 * XREFs of NtUserPhysicalToLogicalDpiPointForWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserPhysicalToLogicalDpiPointForWindow(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  const struct tagWND *v5; // r9
  int v6; // ebx
  _BYTE *v7; // rdx
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v11, 1LL);
  v5 = (const struct tagWND *)ValidateHwnd(a1);
  v6 = 0;
  if ( v5 )
  {
    v7 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v7 = (_BYTE *)MmUserProbeAddress;
    }
    *v7 = *v7;
    v7[7] = v7[7];
    v9[0] = *a2;
    v9[1] = v9[0];
    v6 = PhysicalToLogicalInPlaceRectWithSubpixel(v5, (int *)v9, 0LL);
    if ( v6 == 1 )
    {
      v4 = a2;
      *a2 = v9[0];
      v6 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v6;
}
