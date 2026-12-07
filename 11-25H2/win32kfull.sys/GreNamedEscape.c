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
  unsigned int v12; // edi
  __int64 v14; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  int v16; // r8d
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int64 v19; // r8
  __int64 v20; // r9
  BOOL v21; // [rsp+40h] [rbp-18h] BYREF
  int v22; // [rsp+44h] [rbp-14h] BYREF
  __int64 v23; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0;
  if ( _wcsicmp(Str1, L"atmlib.dll") )
  {
    if ( _wcsicmp(Str1, L"atmfd.dll") )
    {
      return 3221225474LL;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v14);
    v10 = (__int64)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        v11 = (unsigned int)(a2 - 9473);
        if ( (unsigned int)v11 <= 0x13 )
        {
          v16 = 1 << (a2 - 1);
          _m_prefetchw(CurrentProcessWin32Process + 36);
          v17 = *((_DWORD *)CurrentProcessWin32Process + 72);
          do
          {
            v11 = v16 | (unsigned int)v17;
            v18 = v17;
            v17 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 288), v11, v17);
          }
          while ( v18 != v17 );
          if ( (v17 & v16) == 0 )
          {
            RtlGetCurrentServiceSessionId();
            if ( (unsigned int)dword_1403BFC98 > 5 )
            {
              if ( tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
              {
                v22 = a2;
                v23 = 0x1000000LL;
                v21 = v20 != 0;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1403BFC98,
                  byte_14038E8A5,
                  v19,
                  v20,
                  (__int64)&v23,
                  (__int64)&v22,
                  (__int64)&v21);
              }
            }
          }
        }
      }
    }
  }
  if ( a2 != 8 && (a2 == 256 || (unsigned int)(a2 - 9473) <= 0x13) )
  {
    UmfdHostLifeTimeManager::EnsureUmfdHost(v11, v10);
    return (unsigned int)UmfdFontManagement(0LL, 0LL, a2, a3, a4, a5, a6);
  }
  return v12;
}
