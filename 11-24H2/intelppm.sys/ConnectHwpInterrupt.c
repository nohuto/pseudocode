/*
 * XREFs of ConnectHwpInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetCpuIdInfo
 *     IsHgsEnabled
 *     IsHgsInterruptSupported
 *     IsHwpNativeInterruptEnabled
 *     IsHwpNativeInterruptSupported
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ConnectHwpInterrupt(__int64 a1)
{
  int v1; // ebx
  bool v2; // di
  char v3; // bl
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-38h]
  unsigned __int64 v10; // [rsp+30h] [rbp-38h]
  unsigned __int64 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h] BYREF

  if ( IsHwpNativeInterruptEnabled(a1) )
  {
    HwpNotificationInterruptSupported = IsHwpNativeInterruptSupported();
    v2 = 0;
    v12 = 0LL;
    v13 = 0LL;
    GetCpuIdInfo(0, &v12);
    v3 = 1;
    if ( (unsigned int)v12 >= 6 )
    {
      GetCpuIdInfo(6u, &v13);
      v2 = (v13 & 0x8180) == 33152;
    }
    HwpHighestInterruptSupported = v2;
    if ( !IsHgsInterruptSupported() || !IsHgsEnabled() )
    {
      v3 = 0;
    }
    HgsInterruptSupported = v3;
    if ( HwpNotificationInterruptSupported || HwpHighestInterruptSupported )
    {
      v5 = __readmsr(0x773u);
      v9 = v5;
      if ( HwpNotificationInterruptSupported )
      {
        LODWORD(v5) = v5 & 0xFFFFFFFC;
        LODWORD(v9) = v5;
      }
      if ( HwpHighestInterruptSupported )
      {
        LODWORD(v9) = v5 & 0xFFFFFFFB;
      }
      __writemsr(0x773u, v9);
      v6 = __readmsr(0x777u);
      v10 = v6;
      if ( HwpNotificationInterruptSupported )
      {
        LODWORD(v6) = v6 & 0xFFFFFFFA;
        LODWORD(v10) = v6;
      }
      if ( HwpHighestInterruptSupported )
      {
        LODWORD(v10) = v6 & 0xFFFFFFF7;
      }
      v4 = HIDWORD(v10);
      __writemsr(0x777u, v10);
    }
    if ( v3 )
    {
      v11 = __readmsr(0x1B2u) & 0xFFFFFFFFFDFFFFFFuLL;
      v4 = HIDWORD(v11);
      __writemsr(0x1B2u, v11);
    }
    v1 = ((__int64 (__fastcall *)(char (*)(), unsigned __int64))HalPrivateDispatchTable[117])(HwpInterruptService, v4);
    if ( v1 >= 0 )
    {
      if ( HgsInterruptSupported )
      {
        v7 = __readmsr(0x1B1u);
        if ( (v7 & 0x4000000) != 0 )
        {
          if ( qword_140019AD8 )
          {
            qword_140019AD8(433LL);
          }
        }
      }
      return 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0xEu,
        (LPGUID)&WPP_4f481b5cf74c3e4c255fa6b09509d5bb_Traceguids,
        v1);
    }
  }
  else
  {
    v1 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)3,
        0xDu,
        (LPGUID)&WPP_4f481b5cf74c3e4c255fa6b09509d5bb_Traceguids);
    }
  }
  return (unsigned int)v1;
}
