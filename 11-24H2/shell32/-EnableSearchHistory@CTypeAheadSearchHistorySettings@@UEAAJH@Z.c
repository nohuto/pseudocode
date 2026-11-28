/*
 * XREFs of ?EnableSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJH@Z @ 0x180526350
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

LSTATUS __fastcall CTypeAheadSearchHistorySettings::EnableSearchHistory(
        CTypeAheadSearchHistorySettings *this,
        unsigned int a2)
{
  LSTATUS result; // eax
  BOOL Data; // [rsp+48h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer((__int64)this, (__int64)&TypeAhead_Enabled_Info, a2);
  Data = a2 != 0;
  result = RegSetKeyValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"ApplicationSearchHistory",
             4u,
             &Data,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
