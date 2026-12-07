/*
 * XREFs of ldevLoadImage
 * Callers:
 *     ldevLoadDriver
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     _tlgKeywordOn
 *     _wcsicmp
 *     ldevLoadCdd
 */

struct _LDEV *__fastcall ldevLoadImage(
        PCWSTR Source,
        unsigned int a2,
        int *a3,
        int a4,
        unsigned int a5,
        const wchar_t **a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 SessionState; // rax
  unsigned int v15; // esi
  unsigned int v16; // r8d
  __int64 v17; // rbx
  struct _LDEV *ImageInternal; // rbx
  const wchar_t **v19; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+64h] [rbp-1Ch] BYREF
  int v25; // [rsp+68h] [rbp-18h] BYREF
  int v26; // [rsp+6Ch] [rbp-14h] BYREF
  const WCHAR *v27; // [rsp+70h] [rbp-10h] BYREF
  __int64 v28; // [rsp+78h] [rbp-8h] BYREF
  struct _LDEV *v29; // [rsp+B0h] [rbp+30h] BYREF

  v29 = 0LL;
  if ( wcsicmp(Source, L"CDD") )
  {
    v15 = a5;
    ImageInternal = ldevLoadImageInternal(Source, a2, a3, a4, a5);
  }
  else
  {
    SessionState = W32GetSessionState(v11, v10, v12, v13);
    v15 = a5;
    v16 = a5;
    v17 = *(_QWORD *)(SessionState + 88);
    *(_DWORD *)(v17 + 1056) = 0;
    if ( (int)ldevLoadCdd((__int64 *)&v29, a3, v16) < 0 )
    {
      *(_DWORD *)(v17 + 1056) = 3;
    }
    ImageInternal = v29;
  }
  if ( !*a3 )
  {
    v19 = a6;
    if ( wcsicmp(*a6, L"CDD") )
    {
      if ( wcsicmp(*v19, L"RDPUDD")
        && (unsigned int)dword_1402ADE90 > 5
        && tlgKeywordOn((__int64)&dword_1402ADE90, 0x400000000000LL) )
      {
        v25 = *((_DWORD *)v19 + 3);
        v26 = *((_DWORD *)v19 + 2);
        v27 = *v19;
        LODWORD(v29) = v15;
        v23 = a4;
        v24 = a2;
        v28 = 2048LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1402ADE90,
          byte_140287484,
          v21,
          v22,
          (__int64)&v28,
          &v27,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&v29);
      }
    }
  }
  return ImageInternal;
}
