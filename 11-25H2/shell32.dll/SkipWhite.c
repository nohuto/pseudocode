/*
 * XREFs of ?SkipWhite@@YAPEBGPEBG@Z
 * Callers:
 *     ?GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z
 *     ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall SkipWhite(const unsigned __int16 *a1)
{
  while ( *a1 && *a1 <= 0x20u )
  {
    ++a1;
  }
  return a1;
}
