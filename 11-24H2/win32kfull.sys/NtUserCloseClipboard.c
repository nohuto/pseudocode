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
  __int64 v0; // rdx
  __int64 v1; // rcx
  const wchar_t *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r8
  int LastError; // eax
  int v10; // eax
  bool v11; // sf
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // [rsp+70h] [rbp+28h] BYREF
  const wchar_t *v17; // [rsp+78h] [rbp+30h] BYREF
  const size_t *v18; // [rsp+80h] [rbp+38h] BYREF
  __int64 v19; // [rsp+88h] [rbp+40h] BYREF

  EnterCrit(0LL, 0LL);
  v2 = (const wchar_t *)(*((_QWORD *)PtiCurrent(v1, v0) + 58) + 984LL);
  v6 = (int)xxxCloseClipboard(0LL, v3);
  if ( (unsigned int)dword_1403BEC28 > 5 )
  {
    v4 = 0x400000000000LL;
    if ( (qword_1403BEC38 & 0x400000000000LL) != 0 && (qword_1403BEC40 & 0x400000000000LL) == qword_1403BEC40 )
    {
      v17 = v2;
      if ( (_DWORD)v6 )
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
      v16 = LastError;
      v18 = (const size_t *)"FunctionExit";
      v19 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v5,
        byte_14038A291,
        v7,
        (__int64)&v19,
        &v18,
        (__int64)&v16,
        &v17);
    }
  }
  if ( !(_DWORD)v6 )
  {
    v10 = UserGetLastError();
    v11 = v10 < 0;
    if ( v10 > 0 )
    {
      v11 = 1;
    }
    if ( v11
      && (unsigned int)dword_1403BEC98 > 5
      && (qword_1403BECA8 & 1) != 0
      && (qword_1403BECB0 & 1) == qword_1403BECB0 )
    {
      v17 = v2;
      v12 = UserGetLastError();
      if ( v12 > 0 )
      {
        v12 = (unsigned __int16)v12 | 0x80070000;
      }
      v16 = v12;
      v18 = (const size_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v13,
        byte_14038A253,
        v14,
        v15,
        &v18,
        (__int64)&v16,
        &v17);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
