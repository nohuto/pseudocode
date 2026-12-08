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
  struct tagTHREADINFO *v4; // rbx
  struct tagTHREADINFO *v5; // rsi
  int v6; // eax
  int v7; // ebx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v9, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v9, *(_QWORD *)a1);
  if ( *(_QWORD *)v9[0] )
  {
    v3 = (_DWORD **)v9[0];
    *(_DWORD *)(a1 + 8) &= 0xFFFFFFFA;
    **v3 |= 0x8000u;
    v4 = PtiCurrent();
    v5 = *(struct tagTHREADINFO **)(a1 + 32);
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    if ( *(_QWORD *)(*((_QWORD *)v4 + 59) + 128LL) == v2 )
    {
      xxxMNReleaseCapture(a1);
    }
    if ( v4 == v5 )
    {
      v6 = *(_DWORD *)(a1 + 8);
      if ( (v6 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v6 | 0x10;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
        {
          if ( (**(_DWORD **)a1 & 0x80000) == 0 )
          {
            xxxMNCancel(a1, 0, 0, 0LL);
          }
        }
        else
        {
          v7 = **(_DWORD **)v9[0];
          xxxMNCloseHierarchy(*(_QWORD *)v9[0], a1);
          if ( (v7 & 8) != 0 && *(_QWORD *)(*(_QWORD *)v9[0] + 16LL) )
          {
            xxxDestroyWindow(*(struct tagTHREADINFO ***)(*(_QWORD *)v9[0] + 16LL));
          }
        }
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v9, v2);
}
