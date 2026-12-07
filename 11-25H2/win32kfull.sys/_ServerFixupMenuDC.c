/*
 * XREFs of _ServerFixupMenuDC
 * Callers:
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINOUTLPUAHMEASUREMENUITEM
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBA_NXZ
 *     _WindowFromDC
 *     GetDpiMetricsForWindow
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetTextAlign
 *     MNGetpItemFromIndex
 */

Gre::Base *__fastcall ServerFixupMenuDC(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  Gre::Base *DCEx; // rsi
  unsigned int CurrentProcessId; // ebx
  __int64 v10; // rdx
  __int64 v12; // rdx
  HWND v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  __int64 DpiMetricsForWindow; // rax
  __int64 v20; // rax
  int TextAlign; // r8d
  __int64 v22; // rcx
  _DWORD **v23; // rax
  bool v24; // zf
  __int64 v25[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]

  DCEx = 0LL;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (unsigned int)GreGetObjectOwner(a1, 1LL) != (CurrentProcessId & 0xFFFFFFFC) && a1 )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v25, v10);
    v13 = (HWND)WindowFromDC(a1, v12);
    v15 = (__int64)v13;
    if ( v13 )
    {
      DCEx = (Gre::Base *)_GetDCEx(v13, 0LL, 0x10003u);
      UserSessionState = W32GetUserSessionState(v17, v16);
      GreSelectBrush((__int64)DCEx, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4752LL));
      DpiMetricsForWindow = GetDpiMetricsForWindow(v15);
      GreSelectFont(DCEx, *(_QWORD *)(DpiMetricsForWindow + 8));
      v20 = ValidateHmenu(a2, 1LL);
      v26 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v25, v20);
      if ( SmartObjStackRef<tagMENU>::operator bool((__int64)v25) )
      {
        TextAlign = GreGetTextAlign(a1);
        if ( a4 )
        {
          v14 = *(_QWORD *)v25[0];
          if ( *(_QWORD *)(*(_QWORD *)v25[0] + 88LL) )
          {
            v22 = v26;
            if ( !v26 )
            {
              v22 = *(_QWORD *)v25[0];
            }
            v23 = (_DWORD **)MNGetpItemFromIndex(v22, a3);
            if ( !v23 )
            {
              goto LABEL_5;
            }
            v24 = (**v23 & 0x2000) == 0;
            goto LABEL_15;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)v25[0] + 88LL) )
        {
          v24 = (***(_DWORD ***)(*(_QWORD *)v25[0] + 88LL) & 0x2000) == 0;
LABEL_15:
          if ( !v24 )
          {
            GreSetTextAlign(a1, TextAlign | 0x100);
          }
        }
      }
    }
LABEL_5:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v25, v14);
  }
  return DCEx;
}
