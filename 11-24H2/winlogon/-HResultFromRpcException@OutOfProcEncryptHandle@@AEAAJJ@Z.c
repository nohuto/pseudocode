/*
 * XREFs of ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x1400A83A0
 * Callers:
 *     ?EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A8010 (-EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z @ 0x1400A8080 (-EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z.c)
 *     ?EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A8130 (-EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A81A0 (-EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PEAJ@Z @ 0x1400A8240 (-EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PE.c)
 *     ?EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z @ 0x1400A82D0 (-EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z.c)
 *     ?EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A8350 (-EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall OutOfProcEncryptHandle::HResultFromRpcException(OutOfProcEncryptHandle *this, int a2)
{
  unsigned int result; // eax

  if ( !a2 )
    return 0;
  if ( a2 >= 0 )
    return (unsigned __int16)a2 | 0x80070000;
  result = a2 | 0x10000000;
  if ( (a2 & 0x1FFF0000) == 0x10000 )
    return a2;
  return result;
}
