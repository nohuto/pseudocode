/*
 * XREFs of ScpCfgHandleInvalidCallTarget
 * Callers:
 *     ScpCfgDispatchUserCallTarget
 *     ScpCfgDispatchUserCallTargetES
 *     ScpCfgValidateUserCallTarget
 *     ScpCfgValidateUserCallTargetES
 * Callees:
 *     <none>
 */

void ScpCfgHandleInvalidCallTarget()
{
  JUMPOUT(0x123456789ABCDEFLL);
}
