/*
 * XREFs of ?RimDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 * Callers:
 *     _lambda_c51e6e2186cc259f124bbf87b89b0c07_::_lambda_invoker_cdecl_
 *     rimDoRimDevChange
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U2@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$00@@U6@U6@U1@U?$_tlgWrapperByVal@$03@@U7@U7@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@443AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$00@@883AEBU?$_tlgWrapperByVal@$03@@9933@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?InputModeToString@InputTraceLogging@@CAPEBDW4_WIN32K_INPUT_MODE@@@Z
 *     ?RimDeviceExtendedProps@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?RimDeviceFlags@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?RimDeviceHidData@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?RimDeviceMonitorMapping@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?RimDevicePointerData@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?RimDevTypeToString@InputTraceLogging@@CAPEBDK@Z
 */

void __fastcall InputTraceLogging::RIM::RimDevice(const struct RIMDEV *a1)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // r8
  unsigned __int128 v5; // rax
  int v6; // ecx
  int v7; // ecx
  const char *v8; // rax
  int v9; // ecx
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  const char *v16; // rax
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  _BYTE v23[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v24; // [rsp+C4h] [rbp-7Ch] BYREF
  int v25; // [rsp+C8h] [rbp-78h] BYREF
  int v26; // [rsp+CCh] [rbp-74h] BYREF
  unsigned __int128 v27; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v30; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-48h] BYREF
  const char *v32; // [rsp+100h] [rbp-40h] BYREF
  unsigned __int16 *v33; // [rsp+108h] [rbp-38h] BYREF
  __int64 v34; // [rsp+110h] [rbp-30h] BYREF
  const char *v35; // [rsp+118h] [rbp-28h] BYREF
  const char *v36; // [rsp+120h] [rbp-20h] BYREF
  const char *v37; // [rsp+128h] [rbp-18h] BYREF
  const struct RIMDEV *v38; // [rsp+130h] [rbp-10h] BYREF
  char v39; // [rsp+160h] [rbp+20h] BYREF
  char v40; // [rsp+168h] [rbp+28h] BYREF

  if ( InputTraceLogging::Enabled(256, 0) )
  {
    v4 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    v5 = (unsigned __int64)v4 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
    if ( (unsigned int)dword_1402ADF38 > 4 && (v3 & qword_1402ADF48) != 0 && (v3 & qword_1402ADF50) == qword_1402ADF50 )
    {
      v6 = *((_DWORD *)a1 + 540);
      *(_QWORD *)&v5 = *((_QWORD *)&v5 + 1) - *((_QWORD *)a1 + 9);
      *((_QWORD *)&v5 + 1) -= *((_QWORD *)a1 + 8);
      v27 = v5;
      v24 = *((_DWORD *)a1 + 34);
      v25 = *((_DWORD *)a1 + 64);
      v26 = *((_DWORD *)a1 + 68);
      v28 = *((_QWORD *)a1 + 29);
      v39 = *((_BYTE *)a1 + 190);
      v40 = *((_BYTE *)a1 + 189);
      v23[0] = *((_BYTE *)a1 + 188);
      v29 = *((_QWORD *)a1 + 22);
      v30 = (const WCHAR *)((char *)a1 + 2164);
      v31 = (__int64)a1 + 2144;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = "Unknown";
          }
          else
          {
            v8 = "UNKNOWN";
          }
        }
        else
        {
          v8 = "External";
        }
      }
      else
      {
        v8 = "Integrated";
      }
      v9 = *((_DWORD *)a1 + 332);
      v32 = v8;
      v33 = (unsigned __int16 *)((char *)a1 + 192);
      v34 = *((_QWORD *)a1 + 167);
      v35 = InputTraceLogging::InputModeToString(v9);
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 == 1 )
                {
                  v16 = "QueryRemove";
                }
                else
                {
                  v16 = (const char *)&unk_14026ACB8;
                }
              }
              else
              {
                v16 = "Reset";
              }
            }
            else
            {
              v16 = "Destroyed";
            }
          }
          else
          {
            v16 = "Closed";
          }
        }
        else
        {
          v16 = "Opened";
        }
      }
      else
      {
        v16 = "Created";
      }
      v17 = *((_DWORD *)a1 + 12);
      v36 = v16;
      v37 = InputTraceLogging::RimDevTypeToString(v17);
      v38 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1402ADF38,
        byte_1402884EC,
        v18,
        v19,
        (__int64)&v38,
        (void **)&v37,
        (void **)&v36,
        (void **)&v35,
        (__int64)&v34,
        &v33,
        (void **)&v32,
        &v31,
        &v30,
        (__int64)&v29,
        (__int64)v23,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v27 + 8,
        (__int64)&v27);
    }
    InputTraceLogging::RIM::RimDeviceFlags(a1, *((__int64 *)&v5 + 1), v4, v2);
    if ( (*((_DWORD *)a1 + 46) & 0x80u) == 0 )
    {
      if ( *((_DWORD *)a1 + 12) == 2 )
      {
        InputTraceLogging::RIM::RimDeviceHidData(a1, v20, v21, v22);
      }
    }
    else
    {
      InputTraceLogging::RIM::RimDevicePointerData(a1, v20, v21, v22);
    }
    if ( *((_DWORD *)a1 + 340) )
    {
      InputTraceLogging::RIM::RimDeviceMonitorMapping(a1);
    }
    InputTraceLogging::RIM::RimDeviceExtendedProps(a1);
  }
}
