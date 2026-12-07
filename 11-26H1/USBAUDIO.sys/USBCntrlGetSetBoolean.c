/*
 * XREFs of USBCntrlGetSetBoolean
 * Callers:
 *     <none>
 * Callees:
 *     USBHwGetSetByte
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall USBCntrlGetSetBoolean(
        __int64 a1,
        __int64 a2,
        int a3,
        _BYTE *a4,
        unsigned int a5,
        signed __int8 a6,
        _DWORD *a7)
{
  char v7; // bl
  _BYTE *v8; // r10
  char v11; // dl
  int SetByte; // r15d
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+A8h] [rbp+10h]

  v7 = 1;
  v8 = a4;
  if ( a3 )
  {
    v16 = *(_QWORD *)(a2 + 128);
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_ddd(
        WPP_GLOBAL_Control->Logger,
        v11,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        0xAu,
        0xEu,
        &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
      v8 = a4;
    }
    SetByte = USBHwGetSetByte(
                a1,
                *(_DWORD *)(a2 + 80),
                *(_DWORD *)(v16 + 16LL * a5 + 8),
                (unsigned __int16)*(_DWORD *)(a2 + 76) - 6,
                v8,
                a6);
    if ( SetByte < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          0xAu,
          0xFu,
          &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
      }
    }
    else if ( a6 >= 0 )
    {
      *a7 = 4;
    }
    return (unsigned int)SetByte;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        0xAu,
        0xDu,
        &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
    }
    return 3221225990LL;
  }
}
