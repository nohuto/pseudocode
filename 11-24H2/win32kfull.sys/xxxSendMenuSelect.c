/*
 * XREFs of xxxSendMenuSelect
 * Callers:
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNInvertItem
 *     xxxMNSelectItem
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     xxxCallMsgFilter
 *     xxxSendMessageCallback
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxSendMenuSelect(struct tagWND *a1, struct tagWND *a2, __int64 **a3, int a4, __int64 a5)
{
  __int64 v6; // rdi
  __int64 *v9; // rdi
  __int64 ***v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rsi
  unsigned int v13; // ebx
  int v14; // esi
  __int64 v15; // rdx
  unsigned int v17; // ebx
  _QWORD *v18; // rdx
  int v19; // ebx
  int v20; // ecx
  __int64 v21[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v22; // [rsp+68h] [rbp-11h]
  __int64 v23[3]; // [rsp+70h] [rbp-9h] BYREF
  struct tagMSG v24; // [rsp+88h] [rbp+Fh] BYREF

  v6 = a4;
  *(&v24.message + 1) = 0;
  *(_OWORD *)&v24.time = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v21, a3);
  if ( (int)v6 < 0 || *(_DWORD *)(*(_QWORD *)(**a3 + 40) + 44LL) <= (unsigned int)v6 )
  {
    v9 = a3[2];
    if ( !v9 )
    {
      v9 = (__int64 *)**a3;
    }
    v10 = (__int64 ***)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v23, 0xFFFFFFFFLL);
    v12 = (__int64 *)v10[2];
    if ( !v12 )
    {
      v12 = **v10;
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v23, v11);
    v13 = 0xFFFF;
    v22 = 0LL;
    if ( v9 != v12 )
    {
      v13 = 0;
    }
    LOWORD(v14) = 0;
    if ( *(_QWORD *)v21[0] )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v21);
      v21[0] = gSmartObjNullRef;
    }
    LODWORD(v6) = -1;
  }
  else
  {
    v18 = (_QWORD *)(*(_QWORD *)(**a3 + 88) + 96 * v6);
    v19 = *(_DWORD *)*v18 & 0x6B64 | *(_DWORD *)(*v18 + 4LL) & 0x8B;
    if ( v18[2] )
    {
      v19 |= 0x10u;
    }
    v13 = v19 & 0xFFFF5FFF;
    if ( (v13 & 0x10) != 0 )
    {
      LOWORD(v14) = v6;
    }
    else
    {
      v14 = *(_DWORD *)(*v18 + 8LL);
    }
    if ( a5 )
    {
      v20 = v13 | 0x8000;
      if ( *(_DWORD *)(a5 + 20) != -1 )
      {
        v20 = v13;
      }
      v13 = v20;
      if ( (*(_DWORD *)(a5 + 8) & 2) != 0 )
      {
        v13 = v20 | 0x2000;
      }
    }
  }
  if ( a1 )
  {
    v24.hwnd = *(HWND *)a1;
  }
  else
  {
    v24.hwnd = 0LL;
  }
  v24.message = 287;
  v24.wParam = (unsigned __int16)v14 | (unsigned __int64)(v13 << 16);
  if ( v22 || *(_QWORD *)v21[0] )
  {
    v24.lParam = **(_QWORD **)v21[0];
  }
  else
  {
    v24.lParam = 0LL;
  }
  if ( !(unsigned int)xxxCallMsgFilter(&v24, 2LL) )
  {
    xxxSendMessageCallback((struct tagTHREADINFO **)a1, 0x11Fu, (HDC)v24.wParam, v24.lParam, 0LL, 0LL, 0, 1, 0);
  }
  if ( a2 )
  {
    if ( a2 == a1 )
    {
      v17 = (v13 >> 12) | 0xFFFFFFFD;
    }
    else
    {
      v17 = -4;
    }
    xxxWindowEvent(0x8005u, a2, v17, v6 + 1, 0);
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v21, v15);
}
