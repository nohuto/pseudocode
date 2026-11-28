/*
 * XREFs of ?Release@?$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ @ 0x1801BD840
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180047C18 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180254F38 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ATL::CComPtr<IDiscRecorder2>::Release(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
