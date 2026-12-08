/*
 * XREFs of GetLockoutUserInfoFromToken
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 *     GetLockoutUserInfoFromAuthInfoActual
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     IsUserAdminFromLUAToken
 *     IsUserAdminFromS4UToken
 *     memcpy_0
 *     WPP_SF_d
 */

__int64 __fastcall GetLockoutUserInfoFromToken(HANDLE hExistingToken, int a2, _DWORD *a3, __int64 a4, void *a5)
{
  DWORD v8; // ebx
  TRACEHANDLE Logger; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  WPP_TRACE_CONTROL_BLOCK *v12; // rax
  unsigned __int16 v13; // dx
  SIZE_T v14; // rbx
  HANDLE ProcessHeap; // rax
  PSID *v16; // rbx
  DWORD LastError; // eax
  WPP_TRACE_CONTROL_BLOCK *v18; // r10
  ULONG v19; // eax
  NTSTATUS v20; // eax
  PSID *v22; // [rsp+60h] [rbp+18h] BYREF
  SIZE_T dwBytes; // [rsp+68h] [rbp+20h] BYREF

  v22 = 0LL;
  LODWORD(dwBytes) = 0;
  *a3 = 0;
  if ( GetTokenInformation(hExistingToken, TokenUser, 0LL, 0, (PDWORD)&dwBytes) || (v8 = GetLastError(), v8 == 122) )
  {
    if ( !(_DWORD)dwBytes )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_27;
      }
      v13 = 41;
LABEL_26:
      WPP_SF_d(v12->Logger, v13, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, 87);
LABEL_27:
      v8 = 87;
      goto LABEL_36;
    }
    v14 = (unsigned int)dwBytes;
    ProcessHeap = GetProcessHeap();
    v16 = (PSID *)HeapAlloc(ProcessHeap, 8u, v14);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v22);
    v22 = v16;
    if ( !v16 )
    {
      v8 = 14;
      goto LABEL_36;
    }
    if ( !GetTokenInformation(hExistingToken, TokenUser, v16, dwBytes, (PDWORD)&dwBytes) )
    {
      LastError = GetLastError();
      v8 = LastError;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_36;
      }
      v10 = 42;
      goto LABEL_19;
    }
    v19 = RtlLengthSid(*v16);
    if ( v19 > 0x44 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_27;
      }
      v13 = 43;
      goto LABEL_26;
    }
    memcpy_0(a5, *v16, v19);
    if ( a2 )
    {
      v20 = IsUserAdminFromLUAToken(hExistingToken, a3);
      if ( v20 < 0 )
      {
        LastError = RtlNtStatusToDosError(v20);
        v8 = LastError;
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_36;
        }
        v10 = 44;
LABEL_19:
        Logger = v18->Logger;
        v11 = LastError;
        goto LABEL_20;
      }
    }
    else
    {
      *a3 = IsUserAdminFromS4UToken(hExistingToken);
    }
    v8 = 0;
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    Logger = WPP_GLOBAL_Control->Logger;
    v10 = 40;
    v11 = v8;
LABEL_20:
    WPP_SF_d(Logger, v10, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v11);
  }
LABEL_36:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v22);
  return v8;
}
