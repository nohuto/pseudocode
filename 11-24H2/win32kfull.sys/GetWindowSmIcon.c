/*
 * XREFs of ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 * Callers:
 *     SendDwmIconChange
 *     xxxDrawCaptionTemp
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 *     HMValidateHandleNoSecure
 */

struct tagCURSOR *__fastcall GetWindowSmIcon(struct tagWND *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagCURSOR *v4; // rbx
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  SmartObjStackRefBase<tagCLS>::Init(v6, *((_QWORD *)a1 + 17));
  v3 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 264LL);
  if ( !v3 || (LOBYTE(v2) = 3, (v4 = (struct tagCURSOR *)HMValidateHandleNoSecure(v3, v2)) == 0LL) )
  {
    v4 = *(struct tagCURSOR **)(*(_QWORD *)v6[0] + 112LL);
    if ( !v4 )
    {
      v4 = *(struct tagCURSOR **)(W32GetUserSessionState(*(_QWORD *)v6[0]) + 36312);
    }
  }
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(v6, v2);
  return v4;
}
