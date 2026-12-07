/*
 * XREFs of NtUserGetCIMSSM
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetCIMSSM(unsigned __int64 Destination)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int CurrentInputMessageSource; // edi
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // edx
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  struct tagINPUT_MESSAGE_SOURCE Source; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  Source = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  if ( Destination && (unsigned int)_GetCurrentInputMessageSource(0LL, &Source) && !*(_QWORD *)&Source )
  {
    CurrentInputMessageSource = _GetCurrentInputMessageSource(1LL, &Source);
    if ( CurrentInputMessageSource )
    {
      deviceType = Source.deviceType;
      v7 = (unsigned int)(Source.deviceType - 18);
      if ( (v7 & 0xFFFFFFEF) == 0 )
      {
        deviceType = IMDT_MOUSE;
      }
      Source.deviceType = deviceType;
      if ( PsGetCurrentProcessWow64Process(v7) )
      {
        v11 = 1LL;
      }
      else
      {
        v11 = 4LL;
        v2 = 3LL;
      }
      if ( (v2 & Destination) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v8 = (_BYTE *)Destination;
      if ( Destination >= MmUserProbeAddress )
      {
        v8 = (_BYTE *)MmUserProbeAddress;
      }
      *v8 = *v8;
      v8[7] = v8[7];
      RtlCopyVolatileMemory((volatile void *)Destination, &Source, 8uLL);
    }
  }
  else
  {
    UserSetLastError(87);
    CurrentInputMessageSource = 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return CurrentInputMessageSource;
}
