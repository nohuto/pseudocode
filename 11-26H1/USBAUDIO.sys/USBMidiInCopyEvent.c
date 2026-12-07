/*
 * XREFs of USBMidiInCopyEvent
 * Callers:
 *     USBMidiInProcessPin
 * Callees:
 *     __security_check_cookie
 *     Feature_1470866744__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

int __fastcall USBMidiInCopyEvent(
        _DWORD *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  size_t v10; // rbp
  __int64 v11; // rbx
  size_t v12; // rax
  char v13; // di
  ULONG *v14; // rax
  char v15; // di
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rsi
  __int64 v20; // [rsp+20h] [rbp-88h]
  __int64 v21; // [rsp+28h] [rbp-80h]
  __int64 v22; // [rsp+30h] [rbp-78h]
  __int64 v23; // [rsp+38h] [rbp-70h]
  int v24; // [rsp+60h] [rbp-48h] BYREF
  int v25; // [rsp+64h] [rbp-44h]
  int v26; // [rsp+68h] [rbp-40h]

  v10 = USBMidiInConvertCINToBytes[*a2 & 0xF];
  if ( (unsigned int)Feature_1470866744__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = 8LL;
    if ( a5 )
    {
      v11 = a5;
    }
    v12 = (unsigned int)*a6;
    if ( (unsigned int)v11 <= (unsigned int)v12 )
    {
      if ( v11 + v10 <= v12 )
      {
        memmove((char *)a1 + v11, a2 + 1, v10);
        if ( a4 >= a3 )
        {
          v16 = (a4 - a3) / 0x2710;
        }
        else
        {
          LODWORD(v16) = 0;
        }
        LODWORD(v11) = v10 + v11;
        *a1 = v16;
        LODWORD(v14) = v11 - 8;
        a1[1] = v11 - 8;
      }
      else
      {
        v24 = 62239786;
        v25 = 2;
        v26 = -2147483643;
        RtlLogUnexpectedCodepath((__int64)&v24);
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v14 = &WPP_RECORDER_INITIALIZED;
        if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = WPP_RECORDER_AND_TRACE_SF_DDD(
                           WPP_GLOBAL_Control->Logger,
                           v15,
                           *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                           WPP_GLOBAL_Control->AutoLogContext,
                           v20,
                           v21,
                           v22,
                           v23);
        }
      }
    }
    else
    {
      v13 = 1;
      v24 = 62239786;
      v25 = 1;
      v26 = -2147483643;
      RtlLogUnexpectedCodepath((__int64)&v24);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v13 = 0;
      }
      v14 = &WPP_RECORDER_INITIALIZED;
      if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v14) = WPP_RECORDER_AND_TRACE_SF_DD(
                         WPP_GLOBAL_Control->Logger,
                         v13,
                         *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                         WPP_GLOBAL_Control->AutoLogContext,
                         v20,
                         v21,
                         v22,
                         v23);
      }
      LODWORD(v11) = 0;
    }
  }
  else
  {
    LODWORD(v14) = (unsigned int)memmove((char *)a1 + (unsigned int)a1[1] + 8, a2 + 1, v10);
    if ( a4 >= a3 )
    {
      v18 = a4 - a3;
      LODWORD(v14) = 948328779 * v18;
      v17 = v18 / 0x2710;
    }
    else
    {
      LODWORD(v17) = 0;
    }
    *a1 = v17;
    a1[1] += v10;
    LODWORD(v11) = a1[1] + 8;
  }
  *a6 = v11;
  return (int)v14;
}
