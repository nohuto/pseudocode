/*
 * XREFs of Register_WriteSecureMmio
 * Callers:
 *     Controller_D0ExitSaveState
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     Register_BiosHandoff
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     XilRegister_WriteUlong
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall Register_WriteSecureMmio(__int64 a1, __int64 a2, int a3, const void *a4)
{
  __int64 v8; // rax
  __int64 v9; // r14
  size_t v10; // r8
  NTSTATUS result; // eax
  char v12[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v13[8]; // [rsp+40h] [rbp-78h] BYREF

  memset(v13, 0, sizeof(v13));
  v8 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)v12 = 0;
  v9 = *(_QWORD *)(v8 + 112);
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        v10 = 2LL;
        break;
      case 2:
        v10 = 4LL;
        break;
      case 3:
        v10 = 8LL;
        break;
      default:
        v10 = 0LL;
        break;
    }
  }
  else
  {
    v10 = 1LL;
  }
  v13[3] = *(_QWORD *)(a1 + 128);
  LODWORD(v13[4]) = 11;
  v13[5] = a2;
  LODWORD(v13[6]) = a3;
  memmove(&v13[7], a4, v10);
  result = SecureChannel_SendRequestSynchronously(v9, v13, 64LL, v12, 4);
  if ( result >= 0 )
  {
    result = *(_DWORD *)v12;
    if ( *(int *)v12 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_d(
               *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
               2u,
               6u,
               0x5Du,
               (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
               *(_DWORD *)v12);
    }
  }
  return result;
}
