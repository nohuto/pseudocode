/*
 * XREFs of ?GetLatestInputMessageData@Win32k@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_DATA@@@Z
 * Callers:
 *     NtUserGetLatestInputMessageData
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U2@U1@U1@U1@U?$_tlgWrapSz@D@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@344333AEBU?$_tlgWrapSz@D@@54@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Win32k::GetLatestInputMessageData(const struct tagINPUT_MESSAGE_DATA *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  const char *v3; // rdx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  const char *v7; // rax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // [rsp+80h] [rbp+17h] BYREF
  int v15; // [rsp+84h] [rbp+1Bh] BYREF
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF
  const size_t *v17; // [rsp+90h] [rbp+27h] BYREF
  const size_t *v18; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v19; // [rsp+A0h] [rbp+37h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+3Fh] BYREF
  __int64 v21; // [rsp+B0h] [rbp+47h] BYREF
  int v22; // [rsp+D8h] [rbp+6Fh] BYREF
  int v23; // [rsp+E0h] [rbp+77h] BYREF
  int v24; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, 2LL) )
  {
    v3 = "UNKNOWN";
    v4 = *(_DWORD *)(v2 + 60);
    v16 = *(_QWORD *)(v2 + 64);
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 2 )
          {
            v7 = "System";
          }
          else
          {
            v7 = "UNKNOWN";
          }
        }
        else
        {
          v7 = "Injected";
        }
      }
      else
      {
        v7 = "Hardware";
      }
    }
    else
    {
      v7 = "Unavailable";
    }
    v8 = *(_DWORD *)(v2 + 56);
    v17 = (const size_t *)v7;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( v11 )
          {
            v12 = v11 - 4;
            if ( v12 )
            {
              v13 = v12 - 10;
              if ( v13 )
              {
                if ( v13 == 16 )
                {
                  v3 = "InteractiveCtrlMouse";
                }
              }
              else
              {
                v3 = "TouchpadMouse";
              }
            }
            else
            {
              v3 = "Pen";
            }
          }
          else
          {
            v3 = "Touch";
          }
        }
        else
        {
          v3 = "Mouse";
        }
      }
      else
      {
        v3 = "Keyboard";
      }
    }
    else
    {
      v3 = "Unavailable";
    }
    v22 = *(_DWORD *)(v2 + 48);
    v23 = *(_DWORD *)(v2 + 44);
    v24 = *(_DWORD *)(v2 + 40);
    v19 = *(_QWORD *)(v2 + 32);
    v20 = *(_QWORD *)(v2 + 24);
    v14 = *(_DWORD *)(v2 + 16);
    v21 = *(_QWORD *)(v2 + 8);
    v15 = *(_DWORD *)v2;
    v18 = (const size_t *)v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1403BFC60,
      byte_14038AC4E,
      v1,
      v2,
      (__int64)&v15,
      (__int64)&v21,
      (__int64)&v14,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      &v18,
      &v17,
      (__int64)&v16);
  }
}
