/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCPickerHostContext@@V?$CElementTraits@PEAVCPickerHostContext@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ?HHOSTEDAPPMANAGERCONTEXTRundown@@YAXPEAX@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAUIAudioAppVolumePolicyChange@@V?$CElementTraits@PEAUIAudioAppVolumePolicyChange@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<CPickerHostContext *,ATL::CElementTraits<CPickerHostContext *>>::RemoveAt(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  if ( a2 == (_QWORD *)PickerHostContextManager::s_PickerHostContextList )
  {
    PickerHostContextManager::s_PickerHostContextList = *a2;
  }
  else
  {
    *(_QWORD *)a2[1] = *a2;
  }
  if ( a2 == (_QWORD *)qword_180068E90 )
  {
    qword_180068E90 = a2[1];
  }
  else
  {
    *(_QWORD *)(*a2 + 8LL) = a2[1];
  }
  ATL::CAtlList<IAudioAppVolumePolicyChange *,ATL::CElementTraits<IAudioAppVolumePolicyChange *>>::FreeNode(
    (__int64)&PickerHostContextManager::s_PickerHostContextList,
    a2);
}
