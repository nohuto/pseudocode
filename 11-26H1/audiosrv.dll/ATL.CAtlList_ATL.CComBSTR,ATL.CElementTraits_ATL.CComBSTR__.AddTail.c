/*
 * XREFs of ?AddTail@?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@AEBVCComBSTR@2@@Z
 * Callers:
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 * Callees:
 *     ?NewNode@?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@AEAAPEAVCNode@12@AEBVCComBSTR@2@PEAV312@1@Z
 */

_QWORD *__fastcall ATL::CAtlList<ATL::CComBSTR,ATL::CElementTraits<ATL::CComBSTR>>::AddTail(_QWORD *a1, BSTR *a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rcx

  result = ATL::CAtlList<ATL::CComBSTR,ATL::CElementTraits<ATL::CComBSTR>>::NewNode((__int64)a1, a2, a1[1]);
  v4 = (_QWORD *)a1[1];
  if ( v4 )
  {
    *v4 = result;
  }
  else
  {
    *a1 = result;
  }
  a1[1] = result;
  return result;
}
