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
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  HDEV *v12; // rcx
  __int64 v13; // r9
  HDC DisplayDC; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  DC *v17; // rcx
  struct OBJECT *v18; // rax
  int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdi
  HDEV v28; // rsi
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  _BYTE v33[16]; // [rsp+20h] [rbp-E0h] BYREF
  HDEV *v34; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+38h] [rbp-C8h]
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+50h] [rbp-B0h]
  _QWORD v39[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v40[4]; // [rsp+78h] [rbp-88h] BYREF
  char v41; // [rsp+98h] [rbp-68h]
  DC *v42[5]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v43[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v44[4]; // [rsp+E8h] [rbp-18h] BYREF
  char v45; // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+110h] [rbp+10h] BYREF
  __int64 v47; // [rsp+118h] [rbp+18h]
  __int64 v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  __int64 v50; // [rsp+130h] [rbp+30h]
  _BYTE *v51; // [rsp+138h] [rbp+38h]
  _BYTE v52[48]; // [rsp+140h] [rbp+40h] BYREF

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
      v7 = *(_QWORD *)a1;
      *((_BYTE *)a1 + 113) = 1;
      if ( !v7 )
      {
        return v3;
      }
      if ( *(_WORD *)(v7 + 12) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v4, v6);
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
      v9 = *CurrentThreadWin32Thread;
    }
    else
    {
      v9 = 0LL;
    }
    v47 = 0LL;
    v48 = 1LL;
    v49 = 0LL;
    v50 = 8LL;
    v10 = (v9 + 8) & -(__int64)(v9 != 0);
    v52[32] = 1;
    v46 = v10;
    v51 = v52;
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 336);
      if ( v11 )
      {
        if ( *(_BYTE *)(v11 + 80) )
        {
          ++*(_QWORD *)(v11 + 16);
        }
        else
        {
          *(_QWORD *)(v10 + 336) = &v46;
          v47 = v11;
        }
      }
      else
      {
        *(_QWORD *)(v10 + 336) = &v46;
      }
    }
    v36 = *((_QWORD *)a1 + 2);
    v37 = 0LL;
    v34 = 0LL;
    v35 = 0;
    v38 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v39);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((unsigned __int64)v40);
    v12 = *(HDEV **)a1;
    v41 = 0;
    v34 = v12;
    DisplayDC = (HDC)GreCreateDisplayDC(v12[6], 1LL, 0LL, v13);
    v3 = (__int64)DisplayDC;
    if ( DisplayDC )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v42, DisplayDC, v15, v16);
      v17 = v42[0];
      v18 = (struct OBJECT *)v34;
      if ( v42[0] && ((_DWORD)v34[65] & 1) != 0 )
      {
        DC::vSetDpiScaling((__int64)v42[0], *(__int64 *)((char *)v34 + 524));
        v18 = (struct OBJECT *)v34;
        v17 = v42[0];
      }
      v19 = *(_DWORD *)(*((_QWORD *)v18 + 122) + 108LL);
      if ( (v19 & 7) != 0 )
      {
        DC::dwSetLayout(v17, -1, v19);
      }
      if ( v45 )
      {
        XDCOBJ::vUnlockNoNullSet(v42);
      }
      v42[0] = 0LL;
      PopThreadGuardedObject(v44);
      XDCOBJ::vUnlockNoNullSet(v42);
      PopThreadGuardedObject(v43);
    }
    if ( v41 )
    {
      XDCOBJ::vUnlockNoNullSet((struct OBJECT **)&v34);
    }
    v34 = 0LL;
    PopThreadGuardedObject(v40);
    XDCOBJ::vUnlockNoNullSet((struct OBJECT **)&v34);
    PopThreadGuardedObject(v39);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
      (ThreadRestrictNewHandlesRegion *)&v46,
      v20,
      v21,
      v22);
  }
  else
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)v33);
    v24 = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( v24 )
    {
      v27 = *v24;
    }
    else
    {
      v27 = 0LL;
    }
    v28 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v26, v25) + 44480) + 48LL);
    if ( !(unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
    {
      tagPROCESSINFO::HasUILimit(*(tagPROCESSINFO **)(v27 + 464), 1);
    }
    v3 = GreCreateDisplayDC(v28, 1LL, 0LL, v29);
    if ( !v33[0] )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v31, v30, v32);
    }
  }
  return v3;
}
