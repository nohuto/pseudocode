/*
 * XREFs of _HasCaptionIcon
 * Callers:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     FindNCHit
 *     SendDwmIconChange
 *     xxxDrawCaptionTemp
 *     xxxGetMenuBarInfo
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMNFindWindowFromPoint
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HasCaptionIcon(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  char v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  bool v13; // zf
  __int64 *v15; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  v4 = *(_BYTE *)(v1 + 24);
  if ( v4 < 0 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v1 + 30) & 0xC0) != 0x40 && (v4 & 1) == 0 )
  {
    return 1LL;
  }
  v5 = *(_QWORD *)(v1 + 264);
  if ( v5 )
  {
    v13 = v5 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, v1) + 21056) + 6968LL);
    goto LABEL_10;
  }
  v6 = *(_QWORD *)(v1 + 272);
  if ( !v6 || v6 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, v1) + 21056) + 6976LL) )
  {
    v7 = *(_QWORD *)(a1 + 136);
    v8 = PtiCurrent();
    v15 = (__int64 *)gSmartObjNullRef;
    if ( v7 )
    {
      v15 = *(__int64 **)(v7 + 128);
      ++*(_DWORD *)(*(_QWORD *)(v7 + 128) + 8LL);
    }
    v16 = *((_QWORD *)v8 + 221);
    *((_QWORD *)v8 + 221) = &v16;
    v9 = *v15;
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v15, (__int64)v8);
    if ( *(_QWORD *)(v9 + 112) )
    {
      UserSessionState = W32GetUserSessionState(v11, v10);
      v13 = *(_QWORD *)(v9 + 112) == _HMObjectFromHandle(*(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 6968LL));
LABEL_10:
      LOBYTE(v2) = !v13;
      return v2;
    }
    return 0LL;
  }
  return 1LL;
}
