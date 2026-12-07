/*
 * XREFs of IsDWMGhostHandleGhostMsgPresent
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsDWMGhostHandleGhostMsgPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400184D0 == 1 )
  {
    return 1;
  }
  if ( dword_1400184D0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400111A8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400184D0 = 2 - (Present != 0);
  return result;
}
