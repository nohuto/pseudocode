/*
 * XREFs of ?Release@CAutoplayDeviceData@@QEAAKXZ
 * Callers:
 *     ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 *     SHELL32_CloseAutoplayPrompt
 * Callees:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z
 */

__int64 __fastcall CAutoplayDeviceData::Release(CAutoplayDeviceData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CAutoplayDeviceData::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
