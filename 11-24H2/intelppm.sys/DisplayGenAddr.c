/*
 * XREFs of DisplayGenAddr
 * Callers:
 *     Display_CPC
 *     Display_CST
 *     Display_LPI
 *     Display_PCT_PTC
 *     DisplayCpcResourcePriorityRegisterDescriptor
 * Callees:
 *     GetGenAddrType
 *     WPP_RECORDER_SF_s
 *     WPP_RECORDER_SF_sD
 *     WPP_RECORDER_SF_sDs
 *     WPP_RECORDER_SF_si
 */

NTSTATUS __fastcall DisplayGenAddr(unsigned __int8 *a1, const char *a2, WPP_TRACE_CONTROL_BLOCK *a3, __int64 a4)
{
  NTSTATUS result; // eax
  const char *GenAddrType; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r9
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  USHORT v12; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]
  char v14[8]; // [rsp+30h] [rbp-18h]

  result = *a1;
  if ( (_BYTE)result == 126 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        return WPP_RECORDER_SF_sD(
                 WPP_GLOBAL_Control->AutoLogContext,
                 5u,
                 (ULONG)2,
                 0xA0u,
                 (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                 a2,
                 *((_DWORD *)a1 + 1));
      }
    }
    return result;
  }
  if ( !(_BYTE)result && !*(_QWORD *)(a1 + 4) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      return WPP_RECORDER_SF_s(
               WPP_GLOBAL_Control->AutoLogContext,
               5u,
               (ULONG)2,
               0xA1u,
               (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
               a2);
    }
    return result;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    a3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      GenAddrType = GetGenAddrType(*a1);
      result = WPP_RECORDER_SF_sDs(*(PVOID *)(v8 + 64), v9, v8, v10, MessageGuid, a2, v9, GenAddrType);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v14 = a1[1];
        result = WPP_RECORDER_SF_sD(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0xA3u,
                   (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                   a2,
                   *(_QWORD *)v14);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v14 = a1[2];
        result = WPP_RECORDER_SF_sD(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0xA4u,
                   (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                   a2,
                   *(_QWORD *)v14);
      }
    }
  }
  if ( *a1 == 10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v11 = WPP_GLOBAL_Control;
    if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      goto LABEL_27;
    }
    v12 = 165;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v11 = WPP_GLOBAL_Control;
    if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      goto LABEL_27;
    }
    v12 = 166;
  }
  *(_DWORD *)v14 = a1[3];
  result = WPP_RECORDER_SF_sD(
             v11->AutoLogContext,
             5u,
             (ULONG)2,
             v12,
             (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
             a2,
             *(_QWORD *)v14);
LABEL_27:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    return WPP_RECORDER_SF_si(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, a4, MessageGuid, a2);
  }
  return result;
}
