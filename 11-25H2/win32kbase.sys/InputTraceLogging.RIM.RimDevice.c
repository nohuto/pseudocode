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

void __fastcall InputTraceLogging::RIM::RimDevice(const struct RIMDEV *a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned __int128 v7; // rax
  int v8; // ecx
  int v9; // ecx
  const char *v10; // rax
  int v11; // ecx
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  const char *v18; // rax
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  _BYTE v25[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v26; // [rsp+C4h] [rbp-7Ch] BYREF
  int v27; // [rsp+C8h] [rbp-78h] BYREF
  int v28; // [rsp+CCh] [rbp-74h] BYREF
  unsigned __int128 v29; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v32; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-48h] BYREF
  const char *v34; // [rsp+100h] [rbp-40h] BYREF
  unsigned __int16 *v35; // [rsp+108h] [rbp-38h] BYREF
  __int64 v36; // [rsp+110h] [rbp-30h] BYREF
  const char *v37; // [rsp+118h] [rbp-28h] BYREF
  const char *v38; // [rsp+120h] [rbp-20h] BYREF
  const char *v39; // [rsp+128h] [rbp-18h] BYREF
  const struct RIMDEV *v40; // [rsp+130h] [rbp-10h] BYREF
  char v41; // [rsp+160h] [rbp+20h] BYREF
  char v42; // [rsp+168h] [rbp+28h] BYREF

  if ( InputTraceLogging::Enabled(256, 0, a3, a2) )
  {
    v6 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    v7 = (unsigned __int64)v6 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
    if ( (unsigned int)dword_1402ADF38 > 4 && (v5 & qword_1402ADF48) != 0 && (v5 & qword_1402ADF50) == qword_1402ADF50 )
    {
      v8 = *((_DWORD *)a1 + 540);
      *(_QWORD *)&v7 = *((_QWORD *)&v7 + 1) - *((_QWORD *)a1 + 9);
      *((_QWORD *)&v7 + 1) -= *((_QWORD *)a1 + 8);
      v29 = v7;
      v26 = *((_DWORD *)a1 + 34);
      v27 = *((_DWORD *)a1 + 64);
      v28 = *((_DWORD *)a1 + 68);
      v30 = *((_QWORD *)a1 + 29);
      v41 = *((_BYTE *)a1 + 190);
      v42 = *((_BYTE *)a1 + 189);
      v25[0] = *((_BYTE *)a1 + 188);
      v31 = *((_QWORD *)a1 + 22);
      v32 = (const WCHAR *)((char *)a1 + 2164);
      v33 = (__int64)a1 + 2144;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v10 = "Unknown";
          }
          else
          {
            v10 = "UNKNOWN";
          }
        }
        else
        {
          v10 = "External";
        }
      }
      else
      {
        v10 = "Integrated";
      }
      v11 = *((_DWORD *)a1 + 332);
      v34 = v10;
      v35 = (unsigned __int16 *)((char *)a1 + 192);
      v36 = *((_QWORD *)a1 + 167);
      v37 = InputTraceLogging::InputModeToString(v11);
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( v17 == 1 )
                {
                  v18 = "QueryRemove";
                }
                else
                {
                  v18 = (const char *)&unk_14026ACB8;
                }
              }
              else
              {
                v18 = "Reset";
              }
            }
            else
            {
              v18 = "Destroyed";
            }
          }
          else
          {
            v18 = "Closed";
          }
        }
        else
        {
          v18 = "Opened";
        }
      }
      else
      {
        v18 = "Created";
      }
      v19 = *((_DWORD *)a1 + 12);
      v38 = v18;
      v39 = InputTraceLogging::RimDevTypeToString(v19);
      v40 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1402ADF38,
        byte_1402884EC,
        v20,
        v21,
        (__int64)&v40,
        (void **)&v39,
        (void **)&v38,
        (void **)&v37,
        (__int64)&v36,
        &v35,
        (void **)&v34,
        &v33,
        &v32,
        (__int64)&v31,
        (__int64)v25,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v30,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v29 + 8,
        (__int64)&v29);
    }
    InputTraceLogging::RIM::RimDeviceFlags(a1, *((__int64 *)&v7 + 1), v6, v4);
    if ( (*((_DWORD *)a1 + 46) & 0x80u) == 0 )
    {
      if ( *((_DWORD *)a1 + 12) == 2 )
      {
        InputTraceLogging::RIM::RimDeviceHidData(a1, v22, v23, v24);
      }
    }
    else
    {
      InputTraceLogging::RIM::RimDevicePointerData(a1, v22, v23, v24);
    }
    if ( *((_DWORD *)a1 + 340) )
    {
      InputTraceLogging::RIM::RimDeviceMonitorMapping(a1);
    }
    InputTraceLogging::RIM::RimDeviceExtendedProps(a1);
  }
}
