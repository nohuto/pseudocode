/*
 * XREFs of ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3434@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     _tlgKeywordOn
 *     xxxSendTransformableMessageTimeout
 */

void *__fastcall xxxGetRenderData(struct tagWINDOWSTATION *a1, unsigned int a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // r9
  _KPROCESS *ThreadProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _KPROCESS *CurrentProcess; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // ecx
  unsigned int v18; // ecx
  struct tagCLIP *ClipFormat; // rax
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  LONGLONG TimeQuadPart; // [rsp+58h] [rbp-28h] BYREF
  LONGLONG v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-10h] BYREF
  int v26; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int ThreadProcessId; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int CurrentProcessId; // [rsp+B8h] [rbp+38h] BYREF

  v24 = 0LL;
  v3 = a2;
  if ( *((_QWORD *)a1 + 14) )
  {
    if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
    {
      v21 = 0x1000000LL;
      v26 = v3;
      ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(v4 + 16));
      TimeQuadPart = PsGetProcessCreateTimeQuadPart(ThreadProcess);
      ThreadProcessId = (unsigned int)PsGetThreadProcessId(**(PETHREAD **)(*((_QWORD *)a1 + 14) + 16LL));
      CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v7, v6, v8, v9);
      v23 = PsGetProcessCreateTimeQuadPart(CurrentProcess);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v11,
        byte_14038A88A,
        v12,
        v13,
        (__int64)&CurrentProcessId,
        (__int64)&v23,
        (__int64)&ThreadProcessId,
        (__int64)&TimeQuadPart,
        (__int64)&v26,
        (__int64)&v21);
    }
    v14 = *((_DWORD *)a1 + 16);
    *((_DWORD *)a1 + 16) = v14 | 0x80;
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *((_QWORD *)a1 + 14));
    v15 = xxxSendTransformableMessageTimeout(
            *((const struct tagTHREADINFO ***)a1 + 14),
            773LL,
            v3,
            0LL,
            0x42u,
            0x7530u,
            (unsigned __int64 *)&v24,
            1u,
            0);
    v17 = *((_DWORD *)a1 + 16);
    if ( (v14 & 0x40) != 0 )
    {
      v18 = v17 | 0x40;
    }
    else
    {
      v18 = v17 & 0xFFFFFFBF;
    }
    *((_DWORD *)a1 + 16) = v18 & 0xFFFFFF7F;
    if ( !v15 )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
      return 0LL;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  }
  ClipFormat = FindClipFormat(a1, v3, 1);
  if ( !ClipFormat )
  {
    return 0LL;
  }
  return (void *)*((_QWORD *)ClipFormat + 1);
}
