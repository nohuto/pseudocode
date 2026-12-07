/*
 * XREFs of _OpenClipboard
 * Callers:
 *     NtUserOpenClipboard
 *     xxxSnapWindow
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall OpenClipboard(__int64 a1, int *a2)
{
  int v2; // ebx
  struct tagWINDOWSTATION *v5; // rdi
  struct tagTHREADINFO *v6; // rbp
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a1 && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
  {
    UserSetLastError(87);
  }
  else
  {
    v5 = CheckClipboardAccess();
    if ( v5 )
    {
      v6 = PtiCurrent();
      v7 = (struct tagTHREADINFO *)*((_QWORD *)v5 + 10);
      if ( a1 == *((_QWORD *)v5 + 12) )
      {
        if ( v6 == v7 )
        {
          return 1LL;
        }
LABEL_8:
        v13[0] = (char *)v5 + 96;
        v13[1] = a1;
        HMAssignmentLock((__int64)v13, 0LL);
        *((_QWORD *)v5 + 10) = v6;
        if ( a2 )
        {
          v8 = *((_QWORD *)v5 + 14);
          if ( !v8 || *((_QWORD *)v6 + 58) != *(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL) )
          {
            v2 = 1;
          }
          *a2 = v2;
          *(_DWORD *)(*((_QWORD *)v6 + 58) + 712LL) = *((_DWORD *)v5 + 35);
        }
        return 1LL;
      }
      if ( !v7 )
      {
        goto LABEL_8;
      }
      UserSetLastError(5);
      if ( (unsigned int)dword_1403BFC98 > 5
        && (qword_1403BFCA8 & 0x400000000000LL) != 0
        && (qword_1403BFCB0 & 0x400000000000LL) == qword_1403BFCB0 )
      {
        v12 = *(_QWORD *)(*((_QWORD *)v5 + 10) + 464LL);
        v15 = (const wchar_t *)(v12 + 984);
        v14 = *(_DWORD *)(v12 + 56);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v12,
          byte_14038B9CA,
          v10,
          v11,
          (__int64)&v14,
          &v15);
      }
    }
  }
  return 0LL;
}
