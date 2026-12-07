/*
 * XREFs of _SetClipboardData
 * Callers:
 *     NtUserSetClipboardData
 *     xxxSnapWindow
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     UserSetLastError
 */

__int64 __fastcall SetClipboardData(__int64 a1, char *a2, int a3, int a4)
{
  unsigned int v7; // edi
  __int64 v8; // rcx
  struct tagWINDOWSTATION *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // esi
  __int64 v14; // rax
  _KPROCESS *CurrentProcess; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  bool v19[4]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int CurrentProcessId; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  const wchar_t *v23; // [rsp+68h] [rbp-18h] BYREF
  LONGLONG v24[2]; // [rsp+70h] [rbp-10h] BYREF

  v7 = a1;
  v9 = CheckClipboardAccess(a1, (__int64)a2);
  if ( !v9 )
  {
    return 0LL;
  }
  if ( (unsigned __int64)(a2 - 1) <= 3 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( (unsigned int)dword_1403BEC98 > 5
    && (qword_1403BECA8 & 0x400000000000LL) != 0
    && (qword_1403BECB0 & 0x400000000000LL) == qword_1403BECB0 )
  {
    v14 = *((_QWORD *)v9 + 10);
    v22 = 0x2000000LL;
    v19[0] = a2 == 0LL;
    if ( v14 )
    {
      v14 = *(_QWORD *)(v14 + 464) + 984LL;
    }
    v23 = (const wchar_t *)v14;
    v20 = v7;
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v8, 0x400000000000LL, v10, v11);
    v24[0] = PsGetProcessCreateTimeQuadPart(CurrentProcess);
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v16,
      byte_14038A911,
      v17,
      v18,
      (__int64)&CurrentProcessId,
      (__int64)v24,
      (__int64)&v20,
      &v23,
      (__int64)v19,
      (__int64)&v22);
  }
  v12 = InternalSetClipboardData(v9, v7, a2, a3, a4);
  if ( v12 )
  {
    if ( v7 == 2 )
    {
      GreSetBitmapOwner((__int64)a2, 0LL);
    }
    else if ( v7 == 9 )
    {
      GreSetPaletteOwner((__int64)a2, 0LL);
    }
  }
  return v12;
}
