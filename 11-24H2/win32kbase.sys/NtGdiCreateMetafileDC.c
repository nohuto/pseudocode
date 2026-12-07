/*
 * XREFs of NtGdiCreateMetafileDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     GreCreateDisplayDC
 *     PopThreadGuardedObject
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtGdiCreateMetafileDC(HDC a1)
{
  __int64 DisplayDC; // rbx
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  HDEV v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct OBJECT *v10[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+68h] [rbp-30h] BYREF
  char v13; // [rsp+88h] [rbp-10h]
  char v14; // [rsp+A0h] [rbp+8h] BYREF

  DisplayDC = 0LL;
  if ( a1 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
    if ( v10[0] )
    {
      DisplayDC = GreCreateDisplayDC(*((HDEV *)v10[0] + 6), 2u, 1);
    }
    if ( v13 )
    {
      XDCOBJ::vUnlockNoNullSet(v10);
    }
    v10[0] = 0LL;
    PopThreadGuardedObject(v12);
    XDCOBJ::vUnlockNoNullSet(v10);
    PopThreadGuardedObject(v11);
  }
  else
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v14);
    v3 = PtiCurrent();
    v6 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 44480) + 48LL);
    if ( !(unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
    {
      tagPROCESSINFO::HasUILimit(*((tagPROCESSINFO **)v3 + 58), 1);
    }
    DisplayDC = GreCreateDisplayDC(v6, 2u, 1);
    if ( !v14 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
    }
  }
  return DisplayDC;
}
