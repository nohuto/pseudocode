/*
 * XREFs of ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 * Callers:
 *     xxxMNButtonUp
 *     xxxMNDoubleClick
 *     xxxMNKeyDown
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMNCancel
 *     xxxWindowEvent
 *     zzzStartFade
 */

_QWORD *__fastcall xxxMNDismissWithNotify(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v10; // edi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v17[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( (**(_DWORD **)a1 & 4) != 0 )
  {
    v10 = 274;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
    {
      v10 = 294;
      a5 = **(_QWORD **)(**(_QWORD **)a2 + 40LL);
      goto LABEL_7;
    }
    v10 = 273;
    a5 = 0LL;
  }
  a4 = *(_DWORD *)(*(_QWORD *)a3 + 8LL);
LABEL_7:
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v17, *(_QWORD *)(**(_QWORD **)a2 + 40LL));
  v11 = zzzMNFadeSelection((__int64)v17, a3);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v17, v12);
  if ( v11 )
  {
    zzzStartFade(v14, v13);
  }
  v15 = -1;
  if ( v10 != 274 )
  {
    v15 = -3;
  }
  xxxWindowEvent(0x8013u, *(struct tagWND **)(**(_QWORD **)a2 + 16LL), v15, a4, 0);
  return xxxMNCancel(a1, v10, a4, a5);
}
