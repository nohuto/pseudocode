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

__int64 __fastcall NtGdiCreateMetafileDC(HDC a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 DisplayDC; // rbx
  __int64 v5; // r9
  struct tagTHREADINFO *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  HDEV v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct OBJECT *v15[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-30h] BYREF
  char v18; // [rsp+88h] [rbp-10h]
  char v19; // [rsp+A0h] [rbp+8h] BYREF

  DisplayDC = 0LL;
  if ( a1 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1, a3, a4);
    if ( v15[0] )
    {
      DisplayDC = GreCreateDisplayDC(*((HDEV *)v15[0] + 6), 2LL, 1LL, v5);
    }
    if ( v18 )
    {
      XDCOBJ::vUnlockNoNullSet(v15);
    }
    v15[0] = 0LL;
    PopThreadGuardedObject(v17);
    XDCOBJ::vUnlockNoNullSet(v15);
    PopThreadGuardedObject(v16);
  }
  else
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v19);
    v7 = PtiCurrent();
    v10 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 44480) + 48LL);
    if ( !(unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
    {
      tagPROCESSINFO::HasUILimit(*((tagPROCESSINFO **)v7 + 58), 1);
    }
    DisplayDC = GreCreateDisplayDC(v10, 2LL, 1LL, v11);
    if ( !v19 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
    }
  }
  return DisplayDC;
}
