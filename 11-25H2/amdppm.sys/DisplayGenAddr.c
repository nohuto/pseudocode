/*
 * XREFs of DisplayGenAddr
 * Callers:
 *     Display_CPC
 *     Display_CST
 *     Display_LPI
 *     Display_PCT_PTC
 *     DisplayCpcResourcePriorityRegisterDescriptor
 * Callees:
 *     WPP_RECORDER_SF_s
 *     WPP_RECORDER_SF_sD
 *     WPP_RECORDER_SF_sDs
 *     WPP_RECORDER_SF_si
 */

NTSTATUS __fastcall DisplayGenAddr(unsigned __int8 *a1, const char *a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  const char *v12; // rax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  USHORT v14; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]
  char v16[8]; // [rsp+30h] [rbp-18h]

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
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      if ( *a1 )
      {
        v7 = result - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                v11 = v10 - 6;
                if ( v11 )
                {
                  if ( v11 == 117 )
                  {
                    v12 = "FFH";
                  }
                  else
                  {
                    v12 = "Unknown";
                  }
                }
                else
                {
                  v12 = "PCC";
                }
              }
              else
              {
                v12 = "SM Bus";
              }
            }
            else
            {
              v12 = "EC Space";
            }
          }
          else
          {
            v12 = "Pci Config";
          }
        }
        else
        {
          v12 = "I/O";
        }
      }
      else
      {
        v12 = "Memory";
      }
      result = WPP_RECORDER_SF_sDs(WPP_GLOBAL_Control->AutoLogContext, *a1, a3, a4, MessageGuid, a2, *a1, v12);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v16 = a1[1];
        result = WPP_RECORDER_SF_sD(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0xA3u,
                   (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                   a2,
                   *(_QWORD *)v16);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v16 = a1[2];
        result = WPP_RECORDER_SF_sD(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0xA4u,
                   (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                   a2,
                   *(_QWORD *)v16);
      }
    }
  }
  if ( *a1 == 10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v13 = WPP_GLOBAL_Control;
    if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      goto LABEL_42;
    }
    v14 = 165;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v13 = WPP_GLOBAL_Control;
    if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      goto LABEL_42;
    }
    v14 = 166;
  }
  *(_DWORD *)v16 = a1[3];
  result = WPP_RECORDER_SF_sD(
             v13->AutoLogContext,
             5u,
             (ULONG)2,
             v14,
             (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
             a2,
             *(_QWORD *)v16);
LABEL_42:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    return WPP_RECORDER_SF_si(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, a3, a4, MessageGuid, a2);
  }
  return result;
}
