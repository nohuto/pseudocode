/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ??1CVADServer@@UEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveAll@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::RemoveAt(__int64 a1, __int64 *a2)
{
  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  if ( a2 == (__int64 *)g_VADServerList )
  {
    g_VADServerList = *a2;
  }
  else
  {
    *(_QWORD *)a2[1] = *a2;
  }
  if ( a2 == (__int64 *)qword_1801E8710 )
  {
    qword_1801E8710 = a2[1];
  }
  else
  {
    *(_QWORD *)(*a2 + 8) = a2[1];
  }
  *a2 = qword_1801E8728;
  qword_1801E8728 = (__int64)a2;
  if ( !--qword_1801E8718 )
  {
    ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::RemoveAll((__int64)&g_VADServerList);
  }
}
