/*
 * XREFs of _GetPointerDeviceType
 * Callers:
 *     ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     HMValidateHandleNoSecure
 *     PHIDTtoPT
 */

__int64 __fastcall GetPointerDeviceType(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // edx

  LOBYTE(a2) = 19;
  v2 = HMValidateHandleNoSecure(a1, a2);
  v3 = -1;
  if ( v2 && (*(_DWORD *)(v2 + 184) & 0x80u) != 0 )
  {
    return (unsigned int)PHIDTtoPT(*(_QWORD *)(v2 + 480));
  }
  return v3;
}
