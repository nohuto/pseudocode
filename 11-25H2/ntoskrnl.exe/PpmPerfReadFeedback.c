/*
 * XREFs of PpmPerfReadFeedback
 * Callers:
 *     PpmCheckRun
 * Callees:
 *     PpmPerfControlExecuteAction
 */

char PpmPerfReadFeedback()
{
  return PpmPerfControlExecuteAction(PpmPerfControlReadFeedback);
}
