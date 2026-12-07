/*
 * XREFs of ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 * Callers:
 *     GreCreateCompatibleDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?dwSetLayout@DC@@QEAAKJK@Z
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     GreCreateDisplayDC
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PopThreadGuardedObject
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall GrepCreateCompatibleDC(struct OPTAPIDCOBJ *a1)
{
  HDC v1; // rdx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  HDEV *v11; // rcx
  HDC DisplayDC; // rax
  DC *v13; // rcx
  struct OBJECT *v14; // rax
  int v15; // r8d
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  HDEV v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  _BYTE v25[16]; // [rsp+20h] [rbp-E0h] BYREF
  HDEV *v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+50h] [rbp-B0h]
  _QWORD v31[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v32[4]; // [rsp+78h] [rbp-88h] BYREF
  char v33; // [rsp+98h] [rbp-68h]
  DC *v34[5]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v35[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v36[4]; // [rsp+E8h] [rbp-18h] BYREF
  char v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h] BYREF
  __int64 v39; // [rsp+118h] [rbp+18h]
  __int64 v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  __int64 v42; // [rsp+130h] [rbp+30h]
  _BYTE *v43; // [rsp+138h] [rbp+38h]
  _BYTE v44[48]; // [rsp+140h] [rbp+40h] BYREF

  v1 = (HDC)*((_QWORD *)a1 + 13);
  v3 = 0LL;
  if ( v1 )
  {
    if ( !*(_QWORD *)a1 )
    {
      if ( *((_BYTE *)a1 + 113) == 1 )
      {
        return v3;
      }
      XDCOBJ::vLock(a1, v1);
      v6 = *(_QWORD *)a1;
      *((_BYTE *)a1 + 113) = 1;
      if ( !v6 )
      {
        return v3;
      }
      if ( *(_WORD *)(v6 + 12) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v4);
      }
      if ( *(_WORD *)(*(_QWORD *)a1 + 12LL) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((struct OBJECT **)a1);
        *(_QWORD *)a1 = 0LL;
        return v3;
      }
    }
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      v8 = *CurrentThreadWin32Thread;
    }
    else
    {
      v8 = 0LL;
    }
    v39 = 0LL;
    v40 = 1LL;
    v41 = 0LL;
    v42 = 8LL;
    v9 = (v8 + 8) & -(__int64)(v8 != 0);
    v44[32] = 1;
    v38 = v9;
    v43 = v44;
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 336);
      if ( v10 )
      {
        if ( *(_BYTE *)(v10 + 80) )
        {
          ++*(_QWORD *)(v10 + 16);
        }
        else
        {
          *(_QWORD *)(v9 + 336) = &v38;
          v39 = v10;
        }
      }
      else
      {
        *(_QWORD *)(v9 + 336) = &v38;
      }
    }
    v28 = *((_QWORD *)a1 + 2);
    v29 = 0LL;
    v26 = 0LL;
    v27 = 0;
    v30 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v31);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((unsigned __int64)v32);
    v11 = *(HDEV **)a1;
    v33 = 0;
    v26 = v11;
    DisplayDC = (HDC)GreCreateDisplayDC(v11[6], 1u, 0);
    v3 = (__int64)DisplayDC;
    if ( DisplayDC )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v34, DisplayDC);
      v13 = v34[0];
      v14 = (struct OBJECT *)v26;
      if ( v34[0] && ((_DWORD)v26[65] & 1) != 0 )
      {
        DC::vSetDpiScaling((__int64)v34[0], *(__int64 *)((char *)v26 + 524));
        v14 = (struct OBJECT *)v26;
        v13 = v34[0];
      }
      v15 = *(_DWORD *)(*((_QWORD *)v14 + 122) + 108LL);
      if ( (v15 & 7) != 0 )
      {
        DC::dwSetLayout(v13, -1, v15);
      }
      if ( v37 )
      {
        XDCOBJ::vUnlockNoNullSet(v34);
      }
      v34[0] = 0LL;
      PopThreadGuardedObject(v36);
      XDCOBJ::vUnlockNoNullSet(v34);
      PopThreadGuardedObject(v35);
    }
    if ( v33 )
    {
      XDCOBJ::vUnlockNoNullSet((struct OBJECT **)&v26);
    }
    v26 = 0LL;
    PopThreadGuardedObject(v32);
    XDCOBJ::vUnlockNoNullSet((struct OBJECT **)&v26);
    PopThreadGuardedObject(v31);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)&v38);
  }
  else
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)v25);
    v17 = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( v17 )
    {
      v20 = *v17;
    }
    else
    {
      v20 = 0LL;
    }
    v21 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v19, v18) + 44480) + 48LL);
    if ( !(unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
    {
      tagPROCESSINFO::HasUILimit(*(tagPROCESSINFO **)(v20 + 464), 1);
    }
    v3 = GreCreateDisplayDC(v21, 1u, 0);
    if ( !v25[0] )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v23, v22, v24);
    }
  }
  return v3;
}
