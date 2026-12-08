/*
 * XREFs of PopEsUpdateSetting
 * Callers:
 *     PopEsWorker
 * Callees:
 *     __security_check_cookie
 *     PopTraceEsSetting
 *     ZwUpdateWnfStateData
 */

void PopEsUpdateSetting()
{
  int v0; // ecx
  __int64 v1; // rcx
  _DWORD Buffer[4]; // [rsp+40h] [rbp-28h] BYREF

  v0 = PopEsModeGp;
  Buffer[2] = (unsigned __int8)byte_140F0D0B5;
  if ( PopEsReason != 32 )
  {
    v0 = PopEsMode;
  }
  Buffer[1] = dword_140F0D0B0;
  Buffer[0] = v0;
  ZwUpdateWnfStateData(&WNF_PO_ENERGY_SAVER_SETTING, Buffer, 0xCu, 0LL, 0LL, 0, 0);
  v1 = (unsigned int)PopEsModeGp;
  if ( PopEsReason != 32 )
  {
    v1 = (unsigned int)PopEsMode;
  }
  PopTraceEsSetting(v1, (unsigned int)dword_140F0D0B0);
}
