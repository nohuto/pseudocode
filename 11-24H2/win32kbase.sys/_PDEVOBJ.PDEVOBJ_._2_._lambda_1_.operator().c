/*
 * XREFs of _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreIsThreadTerminating@@YA_NPEAU_GRETHREAD@@@Z
 *     ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 *     ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteSemaphore
 *     IsPDEVOBJ_bDisableHalftoneSupported
 *     PDEVOBJ_bDisableHalftoneWrap
 */

void __fastcall PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()(_ERESOURCE *a1, HDEV *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  _ERESOURCE *v6; // rcx
  PETHREAD *CurrentThread; // rax
  _ERESOURCE *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  if ( ((_DWORD)(*a2)[10] & 0x8000) != 0 )
  {
    v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
    SEMOBJ<19>::SEMOBJ<19>(&v8, (_ERESOURCE **)v3);
    RemoveHDEVFromList((HDEV *)(v3 + 3840), *a2);
    SEMOBJ<19>::vUnlock(&v8, v4, v5);
  }
  v6 = (_ERESOURCE *)*((_QWORD *)*a2 + 6);
  if ( v6 )
  {
    GreDeleteSemaphore(v6);
  }
  if ( *((_QWORD *)*a2 + 189) && (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 )
  {
    PDEVOBJ_bDisableHalftoneWrap((__int64)a2);
  }
  PDEVOBJ::vDeleteHTPATSIZEUSERAllocations((PDEVOBJ *)a2);
  if ( *((_QWORD *)*a2 + 223) )
  {
    CurrentThread = (PETHREAD *)GreGetCurrentThread();
    if ( CurrentThread && !GreIsThreadTerminating(CurrentThread) )
    {
      (*((void (__fastcall **)(_QWORD))*a2 + 337))(*((_QWORD *)*a2 + 223));
    }
    *((_QWORD *)*a2 + 223) = 0LL;
  }
  PDEV::Free((struct PDEV *)*a2);
  *a2 = 0LL;
}
