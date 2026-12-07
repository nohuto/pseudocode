/*
 * XREFs of ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     McTemplateU0sqq_EventWriteTransfer
 */

__int64 __fastcall input_profile_settings::GetCtfKeyString(
        struct _GUID *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int v6; // esi
  _BOOL8 v9; // rcx
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING string[2]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v21[40]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v22[40]; // [rsp+90h] [rbp-88h] BYREF

  v6 = (unsigned __int16)a3;
  v9 = a4 != 0;
  if ( v9 == ((_WORD)v6 == 3072) )
  {
    if ( (unsigned int)CLSIDToStringW(this, v22) )
    {
      if ( (unsigned int)CLSIDToStringW(a2, v21) )
      {
        if ( a4 )
        {
          string[0] = 0LL;
          v15 = Bcp47FromCompactTagInternal(a4, (__int64)string);
          v10 = v15;
          if ( v15 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            v10 = StringCchPrintfW(a5, 0x104uLL, (size_t *)L"%s\\LanguageProfile\\%s\\%s", v22, StringRawBuffer, v21);
            WindowsDeleteString(string[0]);
          }
          else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          {
            McTemplateU0sqq_EventWriteTransfer(v17, v16, "input_profile_settings::GetCtfKeyString", 573, v15);
          }
        }
        else
        {
          return (unsigned __int32)StringCchPrintfW(
                                     a5,
                                     0x104uLL,
                                     (size_t *)L"%s\\LanguageProfile\\0x%08x\\%s",
                                     v22,
                                     v6,
                                     v21);
        }
      }
      else
      {
        v10 = -2147467259;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        {
          McTemplateU0sqq_EventWriteTransfer(v14, v13, "input_profile_settings::GetCtfKeyString", 568, 5);
        }
      }
    }
    else
    {
      v10 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v12, v11, "input_profile_settings::GetCtfKeyString", 567, 5);
      }
    }
  }
  else
  {
    v10 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v9, 3072LL, "input_profile_settings::GetCtfKeyString", 565, 87);
    }
  }
  return v10;
}
