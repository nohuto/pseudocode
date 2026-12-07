/*
 * XREFs of ?GetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::COverlappedContentSetting::GetValue(
        SystemSettings::DataModel::COverlappedContentSetting *this)
{
  BOOL pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) != 0;
  if ( SystemParametersInfoW(0x1040u, 0, &pvParam, 0) )
  {
    return !pvParam;
  }
  else
  {
    return pvParam;
  }
}
