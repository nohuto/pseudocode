/*
 * XREFs of DisplayCpcResourcePriorityRegisterDescriptor
 * Callers:
 *     Display_CPC
 * Callees:
 *     DisplayGenAddr
 *     GetCpcResourceTypeName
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
  _DWORD *v5; // rdx
  unsigned int i; // ebx
  const char *CpcResourceTypeName; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  const char **v10; // rbx
  __int64 v11; // rsi
  unsigned __int8 *v12; // rdi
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
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        (ULONG)2,
        0xBAu,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
    }
  }
  v5 = (_DWORD *)*a1;
  for ( i = 0; i < *(_DWORD *)*a1; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      a3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        CpcResourceTypeName = GetCpcResourceTypeName(v5[i + 1]);
        WPP_RECORDER_SF_Ds(*(PVOID *)(v8 + 64), v9, v8, 0xBBu, MessageGuid, v9, CpcResourceTypeName);
      }
    }
    v5 = (_DWORD *)*a1;
  }
  v10 = (const char **)&off_140011258;
  v11 = 4LL;
  do
  {
    v12 = (unsigned __int8 *)a1 + *((unsigned int *)v10 - 2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0xBCu,
          (GUID *)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
          *v10);
      }
    }
    result = DisplayGenAddr(v12, "      ", (__int64)a3, a4);
    v10 += 3;
    --v11;
  }
  while ( v11 );
  return result;
}
