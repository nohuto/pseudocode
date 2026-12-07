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

void __fastcall PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()(_ERESOURCE *a1, HDEV *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  _ERESOURCE *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  PETHREAD *CurrentThread; // rax
  _ERESOURCE *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  if ( ((_DWORD)(*a2)[10] & 0x8000) != 0 )
  {
    v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
    SEMOBJ<19>::SEMOBJ<19>(&v15, (_ERESOURCE **)v5);
    RemoveHDEVFromList((HDEV *)(v5 + 3840), *a2);
    SEMOBJ<19>::vUnlock(&v15, v6, v7);
  }
  v8 = (_ERESOURCE *)*((_QWORD *)*a2 + 6);
  if ( v8 )
  {
    GreDeleteSemaphore(v8, (__int64)a2, a3, a4);
  }
  if ( *((_QWORD *)*a2 + 189) && (int)IsPDEVOBJ_bDisableHalftoneSupported((__int64)v8, (__int64)a2, a3, a4) >= 0 )
  {
    PDEVOBJ_bDisableHalftoneWrap((__int64)a2, v9, v10, v11);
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
  PDEV::Free((struct PDEV *)*a2, (_DWORD)(*a2)[10] & 0x8000, v12, v13);
  *a2 = 0LL;
}
