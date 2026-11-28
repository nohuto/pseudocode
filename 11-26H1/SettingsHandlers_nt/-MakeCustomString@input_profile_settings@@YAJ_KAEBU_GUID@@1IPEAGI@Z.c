/*
 * XREFs of ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z @ 0x1802638A0
 * Callers:
 *     ?GetCustomString@KeyboardInputProfile@@QEBAJPEAGI@Z @ 0x1802647EC (-GetCustomString@KeyboardInputProfile@@QEBAJPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x18025B620 (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 */

__int64 __fastcall input_profile_settings::MakeCustomString(
        input_profile_settings *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        unsigned __int16 *a5)
{
  unsigned int v5; // r15d
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r9d
  PCWSTR StringRawBuffer; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  UINT32 length; // [rsp+30h] [rbp-B9h] BYREF
  HSTRING string; // [rsp+38h] [rbp-B1h] BYREF
  unsigned __int16 v24[38]; // [rsp+40h] [rbp-A9h] BYREF
  unsigned __int16 v25[42]; // [rsp+8Ch] [rbp-5Dh] BYREF

  v5 = (unsigned int)a4;
  v8 = 0;
  if ( !a5 )
  {
    v8 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(
        (__int64)this,
        (__int64)a2,
        "input_profile_settings::MakeCustomString",
        465,
        87);
    return v8;
  }
  *a5 = 0;
  v9 = 0LL;
  length = 0;
  if ( this )
  {
    string = 0LL;
    v10 = Bcp47FromCompactTagInternal(this, &string);
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v8;
      v13 = 475;
      goto LABEL_39;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    v8 = StringCchPrintfW(a5, 0x78uLL, (size_t *)L"%s", StringRawBuffer);
    WindowsDeleteString(string);
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v16, v15, "input_profile_settings::MakeCustomString", 479, v8);
      return v8;
    }
    v9 = length;
    if ( length > 0x78 )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v16, length, "input_profile_settings::MakeCustomString", 480, 5);
      return v8;
    }
  }
  if ( *(_QWORD *)&a2->Data1 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)a2->Data4 != *(_QWORD *)GUID_NULL.Data4 )
  {
    if ( (unsigned int)v9 + ((_DWORD)v9 != 0) + 77 > 0x78 )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(58LL, v9, "input_profile_settings::MakeCustomString", 486, 5);
      return v8;
    }
    if ( (_DWORD)v9 )
    {
      a5[(unsigned int)v9] = 58;
      ++length;
    }
    if ( !(unsigned int)CLSIDToStringW(a2, v24) )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v18, v17, "input_profile_settings::MakeCustomString", 497, 5);
      return v8;
    }
    if ( !(unsigned int)CLSIDToStringW(a3, v25) )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v20, v19, "input_profile_settings::MakeCustomString", 498, 5);
      return v8;
    }
    v10 = StringCchPrintfW(&a5[length], 120 - length, (size_t *)L"%s", v24);
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v8;
      v13 = 499;
      goto LABEL_39;
    }
    v9 = length + 76;
    length += 76;
  }
  if ( !v5 || !(_DWORD)v9 )
    return v8;
  if ( (unsigned int)(v9 + 10) <= 0x78 )
  {
    a5[(unsigned int)v9] = 58;
    ++length;
    v10 = StringCchPrintfW(&a5[length], 120 - length, (size_t *)L"%08X", v5);
    v8 = v10;
    if ( v10 >= 0 || (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v8;
    v13 = 509;
LABEL_39:
    McTemplateU0sqq_EventWriteTransfer(v12, v11, "input_profile_settings::MakeCustomString", v13, v10);
    return v8;
  }
  v8 = -2147467259;
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(58LL, v9, "input_profile_settings::MakeCustomString", 506, 5);
  return v8;
}
