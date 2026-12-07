/*
 * XREFs of ?MNDeleteAdjustIndexes@@YAXPEAUtagMENUSTATE@@V?$SmartObjStackRef@UtagPOPUPMENU@@@@I@Z
 * Callers:
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     xxxInsertMenuItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?NNDeleteAdjustIndex@@YAXPEAII@Z
 */

_QWORD *__fastcall MNDeleteAdjustIndexes(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdx
  int v4; // r8d
  __int64 *v5; // r10
  __int64 v6; // r11

  NNDeleteAdjustIndex((unsigned int *)(**(_QWORD **)a2 + 80LL), a3);
  if ( (**(_DWORD **)*v5 & 0x20) != 0 )
  {
    NNDeleteAdjustIndex((unsigned int *)(*(_QWORD *)*v5 + 84LL), v3);
  }
  if ( *(_QWORD *)(v6 + 64) == *(_QWORD *)(*(_QWORD *)*v5 + 16LL) )
  {
    NNDeleteAdjustIndex((unsigned int *)(v6 + 72), v4);
  }
  if ( *(_QWORD *)(v6 + 80) == *(_QWORD *)(*(_QWORD *)*v5 + 16LL) )
  {
    NNDeleteAdjustIndex((unsigned int *)(v6 + 88), v4);
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v5, v3);
}
