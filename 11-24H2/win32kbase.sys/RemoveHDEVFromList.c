/*
 * XREFs of ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 * Callees:
 *     <none>
 */

void __fastcall RemoveHDEVFromList(HDEV *a1, HDEV a2)
{
  _QWORD *v2; // r8

  v2 = *a1;
  if ( *a1 == a2 )
  {
    *a1 = *(HDEV *)a2;
  }
  else
  {
    while ( v2 )
    {
      if ( (HDEV)*v2 == a2 )
      {
        *v2 = *(_QWORD *)a2;
        return;
      }
      v2 = (_QWORD *)*v2;
    }
  }
}
