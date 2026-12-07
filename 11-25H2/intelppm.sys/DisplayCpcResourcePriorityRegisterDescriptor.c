/*
 * XREFs of DisplayCpcResourcePriorityRegisterDescriptor
 * Callers:
 *     Display_CPC
 * Callees:
 *     DisplayGenAddr
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Ds
 *     WPP_RECORDER_SF_s
 */

NTSTATUS __fastcall DisplayCpcResourcePriorityRegisterDescriptor(
        _QWORD *a1,
        __int64 a2,
        WPP_TRACE_CONTROL_BLOCK *a3,
        __int64 a4)
{
  _DWORD *v5; // rcx
  unsigned int i; // ebx
  __int64 v7; // r8
  const char *v8; // rax
  const char **v9; // rbx
  __int64 v10; // rsi
  unsigned __int8 *v11; // rdi
  NTSTATUS result; // eax
  int MessageGuid; // [rsp+20h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        (ULONG)2,
        0xB9u,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        (ULONG)2,
        0xBAu,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
    }
  }
  v5 = (_DWORD *)*a1;
  for ( i = 0; i < *(_DWORD *)*a1; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      switch ( v5[i + 1] )
      {
        case 1:
          v8 = "Processor Boost";
          break;
        case 2:
          v8 = "Processor Throttle";
          break;
        case 3:
          v8 = "L2 Cache";
          break;
        case 4:
          v8 = "L3 Cache";
          break;
        case 5:
          v8 = "Memory Bandwith";
          break;
        default:
          v8 = "Unknown";
          break;
      }
      v7 = (unsigned int)v5[i + 1];
      WPP_RECORDER_SF_Ds(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)WPP_GLOBAL_Control,
        v7,
        0xBBu,
        MessageGuid,
        v7,
        v8);
    }
    v5 = (_DWORD *)*a1;
  }
  v9 = (const char **)&off_140012348;
  v10 = 4LL;
  do
  {
    v11 = (unsigned __int8 *)a1 + *((unsigned int *)v9 - 2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0xBCu,
          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
          *v9);
      }
    }
    result = DisplayGenAddr(v11, "      ", a3, a4);
    v9 += 3;
    --v10;
  }
  while ( v10 );
  return result;
}
