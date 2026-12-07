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
  HWND v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 DpiMetricsForWindow; // rax
  __int64 v18; // rax
  int TextAlign; // r8d
  __int64 v20; // rcx
  _DWORD **v21; // rax
  bool v22; // zf
  __int64 v23[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24; // [rsp+30h] [rbp-28h]

  DCEx = 0LL;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (unsigned int)GreGetObjectOwner(a1, 1LL) != (CurrentProcessId & 0xFFFFFFFC) && a1 )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v23, v10);
    v12 = (HWND)WindowFromDC(a1);
    v14 = (__int64)v12;
    if ( v12 )
    {
      DCEx = (Gre::Base *)_GetDCEx(v12, 0LL, 0x10003u);
      UserSessionState = W32GetUserSessionState(v15);
      GreSelectBrush((__int64)DCEx, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4752LL));
      DpiMetricsForWindow = GetDpiMetricsForWindow(v14);
      GreSelectFont(DCEx, *(_QWORD *)(DpiMetricsForWindow + 8));
      v18 = ValidateHmenu(a2, 1LL);
      v24 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v23, v18);
      if ( SmartObjStackRef<tagMENU>::operator bool((__int64)v23) )
      {
        TextAlign = GreGetTextAlign(a1);
        if ( a4 )
        {
          v13 = *(_QWORD *)v23[0];
          if ( *(_QWORD *)(*(_QWORD *)v23[0] + 88LL) )
          {
            v20 = v24;
            if ( !v24 )
            {
              v20 = *(_QWORD *)v23[0];
            }
            v21 = (_DWORD **)MNGetpItemFromIndex(v20, a3);
            if ( !v21 )
            {
              goto LABEL_5;
            }
            v22 = (**v21 & 0x2000) == 0;
            goto LABEL_15;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)v23[0] + 88LL) )
        {
          v22 = (***(_DWORD ***)(*(_QWORD *)v23[0] + 88LL) & 0x2000) == 0;
LABEL_15:
          if ( !v22 )
          {
            GreSetTextAlign(a1, TextAlign | 0x100);
          }
        }
      }
    }
LABEL_5:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v23, v13);
  }
  return DCEx;
}
