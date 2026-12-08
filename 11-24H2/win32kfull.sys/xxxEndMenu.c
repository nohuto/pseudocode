/*
 * XREFs of xxxEndMenu
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     xxxEndMenuLoop
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxDestroyWindow
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNReleaseCapture
 */

_QWORD *__fastcall xxxEndMenu(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD **v3; // rax
  _DWORD *v4; // rcx
  struct tagTHREADINFO *v5; // rbx
  struct tagTHREADINFO *v6; // rsi
  __int64 v7; // rdx
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v12, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v12, *(_QWORD *)a1);
  if ( *(_QWORD *)v12[0] )
  {
    v3 = (_DWORD **)v12[0];
    *(_DWORD *)(a1 + 8) &= 0xFFFFFFFA;
    v4 = *v3;
    **v3 |= 0x8000u;
    v5 = PtiCurrent((__int64)v4, v2);
    v6 = *(struct tagTHREADINFO **)(a1 + 32);
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    if ( *(_QWORD *)(*((_QWORD *)v5 + 59) + 128LL) == v7 )
    {
      xxxMNReleaseCapture(a1, v7);
    }
    if ( v5 == v6 )
    {
      v8 = *(_DWORD *)(a1 + 8);
      if ( (v8 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v8 | 0x10;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
        {
          if ( (**(_DWORD **)a1 & 0x80000) == 0 )
          {
            xxxMNCancel(a1, 0, 0, 0LL);
          }
        }
        else
        {
          v9 = **(_DWORD **)v12[0];
          xxxMNCloseHierarchy(*(_QWORD *)v12[0], a1);
          if ( (v9 & 8) != 0 && *(_QWORD *)(*(_QWORD *)v12[0] + 16LL) )
          {
            xxxDestroyWindow(*(struct tagTHREADINFO ***)(*(_QWORD *)v12[0] + 16LL), v10);
          }
        }
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v12);
}
