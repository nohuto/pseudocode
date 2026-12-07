/*
 * XREFs of Display_CPC
 * Callers:
 *     InitAcpiCpc
 * Callees:
 *     DisplayCpcResourcePriorityRegisterDescriptor
 *     DisplayGenAddr
 *     GetCpcRegisterDefinitionTable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_s
 */

void __fastcall Display_CPC(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // r8
  __int64 v3; // r9
  const char **v4; // rdi
  __int64 v5; // rbp
  unsigned __int8 *v6; // rsi
  unsigned int *v7; // rdx
  unsigned int i; // edi
  char v9[8]; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+28h] [rbp-40h]
  unsigned int v11; // [rsp+70h] [rbp+8h] BYREF
  const char **v12; // [rsp+78h] [rbp+10h] BYREF

  if ( a1 )
  {
    v12 = 0LL;
    v11 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x99u,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x9Au,
            (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v10 = *(_DWORD *)a1;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x9Bu,
              (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
              v10);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v9 = *(_DWORD *)(a1 + 4);
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x9Cu,
              (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
              *(_QWORD *)v9);
          }
        }
      }
    }
    GetCpcRegisterDefinitionTable(a1, &v12, &v11);
    if ( v11 )
    {
      v4 = v12;
      v5 = v11;
      do
      {
        v6 = (unsigned __int8 *)(a1 + *(unsigned int *)v4);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x9Du,
            (GUID *)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
            v4[1]);
        }
        DisplayGenAddr(v6, "  ", (__int64)v2, v3);
        v4 += 3;
        --v5;
      }
      while ( v5 );
    }
    if ( *(_QWORD *)(a1 + 536) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x9Eu,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
      v7 = *(unsigned int **)(a1 + 536);
      for ( i = 0; i < *v7; ++i )
      {
        DisplayCpcResourcePriorityRegisterDescriptor(&v7[26 * i + 2], i, v2, v3);
        v7 = *(unsigned int **)(a1 + 536);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x9Fu,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
    }
  }
}
