/*
 * XREFs of RtlpResUltimateFallbackInfo
 * Callers:
 *     LdrResFallbackLangList
 * Callees:
 *     LdrpTraceLoadMUIDll
 *     LdrResGetRCConfig
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpResUltimateFallbackInfo(PVOID DllHandle, SIZE_T Length, _QWORD *a3, ULONG *a4, ULONG Flags)
{
  _BYTE *v9; // rsi
  _BYTE *v10; // rcx
  unsigned __int8 *v11; // rdi
  ULONG v12; // r9d
  NTSTATUS result; // eax
  PMUI_RC_CONFIG v14; // rcx
  ULONG Flags3; // eax
  int v16; // ebx
  unsigned __int8 *v17; // rcx
  _QWORD v18[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  PMUI_RC_CONFIG Config; // [rsp+80h] [rbp+30h] BYREF

  Config = 0LL;
  v18[1] = L"RtlpResUltimateFallbackInfo Enter";
  v18[0] = 4456514LL;
  v19[1] = L"RtlpResUltimateFallbackInfo Exit";
  v19[0] = 4325440LL;
  v9 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v11 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v17 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v17 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v18, *v17);
  }
  if ( !DllHandle || !a3 || !a4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = Flags;
  *a4 = 0;
  *a3 = 0LL;
  result = LdrResGetRCConfig(DllHandle, Length, &Config, v12, 1u);
  if ( result >= 0 )
  {
    v14 = Config;
    if ( (unsigned __int64)&Config[-1].Section8Size + 3 <= 0xFFFFFFFFFFFFFFFDuLL
      && Config->Section8Offset
      && Config->Section8Size
      && (Flags3 = Config->Flags3) != 0 )
    {
      *a4 = Flags3;
      *a3 = (char *)v14 + v14->Section8Offset;
      v16 = 0;
    }
    else
    {
      v16 = -1073741823;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v9 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      LdrpTraceLoadMUIDll((unsigned __int16 *)v19, *v11);
    }
    return v16;
  }
  return result;
}
