/*
 * XREFs of GreNamedEscape
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     _tlgKeywordOn
 *     UmfdFontManagement
 */

__int64 __fastcall GreNamedEscape(wchar_t *Str1, int a2, unsigned int a3, void *a4, unsigned int a5, void *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 CurrentServiceSessionId; // r9
  unsigned int v14; // edi
  __int64 v16; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  BOOL v20; // [rsp+40h] [rbp-18h] BYREF
  int v21; // [rsp+44h] [rbp-14h] BYREF
  __int64 v22; // [rsp+48h] [rbp-10h] BYREF

  v14 = 0;
  if ( _wcsicmp(Str1, L"atmlib.dll") )
  {
    if ( _wcsicmp(Str1, L"atmfd.dll") )
    {
      return 3221225474LL;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v16);
    v10 = (__int64)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        v11 = (unsigned int)(a2 - 9473);
        if ( (unsigned int)v11 <= 0x13 )
        {
          v12 = (unsigned int)(1 << (a2 - 1));
          _m_prefetchw(CurrentProcessWin32Process + 36);
          v18 = *((_DWORD *)CurrentProcessWin32Process + 72);
          do
          {
            v11 = (unsigned int)v12 | v18;
            v19 = v18;
            v18 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 288), v11, v18);
          }
          while ( v19 != v18 );
          if ( (v18 & (unsigned int)v12) == 0 )
          {
            CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
            if ( (unsigned int)dword_1403BEC98 > 5 )
            {
              if ( tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
              {
                v21 = a2;
                v22 = 0x1000000LL;
                v20 = CurrentServiceSessionId != 0;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1403BEC98,
                  byte_14038D85F,
                  v12,
                  CurrentServiceSessionId,
                  (__int64)&v22,
                  (__int64)&v21,
                  (__int64)&v20);
              }
            }
          }
        }
      }
    }
  }
  if ( a2 != 8 && (a2 == 256 || (unsigned int)(a2 - 9473) <= 0x13) )
  {
    UmfdHostLifeTimeManager::EnsureUmfdHost(v11, v10, v12, CurrentServiceSessionId);
    return (unsigned int)UmfdFontManagement(0LL, 0LL, a2, a3, a4, a5, a6);
  }
  return v14;
}
