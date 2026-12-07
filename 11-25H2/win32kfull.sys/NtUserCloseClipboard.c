/*
 * XREFs of NtUserCloseClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserGetLastError
 *     xxxCloseClipboard
 */

__int64 NtUserCloseClipboard()
{
  const wchar_t *v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r8
  int LastError; // eax
  int v7; // eax
  bool v8; // sf
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+70h] [rbp+28h] BYREF
  const wchar_t *v14; // [rsp+78h] [rbp+30h] BYREF
  const size_t *v15; // [rsp+80h] [rbp+38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+40h] BYREF

  EnterCrit(0LL, 0LL);
  v0 = (const wchar_t *)(*((_QWORD *)PtiCurrent() + 58) + 984LL);
  v3 = (int)xxxCloseClipboard(0LL);
  if ( (unsigned int)dword_1403BFBF0 > 5 )
  {
    v1 = 0x400000000000LL;
    if ( (qword_1403BFC00 & 0x400000000000LL) != 0 && (qword_1403BFC08 & 0x400000000000LL) == qword_1403BFC08 )
    {
      v14 = v0;
      if ( (_DWORD)v3 )
      {
        LastError = 0;
      }
      else
      {
        LastError = UserGetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
      }
      v13 = LastError;
      v15 = (const size_t *)"FunctionExit";
      v16 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v2,
        byte_14038B2D7,
        v4,
        (__int64)&v16,
        &v15,
        (__int64)&v13,
        &v14);
    }
  }
  if ( !(_DWORD)v3 )
  {
    v7 = UserGetLastError();
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      v8 = 1;
    }
    if ( v8
      && (unsigned int)dword_1403BFC98 > 5
      && (qword_1403BFCA8 & 1) != 0
      && (qword_1403BFCB0 & 1) == qword_1403BFCB0 )
    {
      v14 = v0;
      v9 = UserGetLastError();
      if ( v9 > 0 )
      {
        v9 = (unsigned __int16)v9 | 0x80070000;
      }
      v13 = v9;
      v15 = (const size_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v10,
        byte_14038B299,
        v11,
        v12,
        &v15,
        (__int64)&v13,
        &v14);
    }
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
