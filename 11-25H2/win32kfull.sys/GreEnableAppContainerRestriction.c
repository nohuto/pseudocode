/*
 * XREFs of GreEnableAppContainerRestriction
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     xxxSnapWindow
 *     xxxSoundSentry
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

struct _GRETHREAD *__fastcall GreEnableAppContainerRestriction(int a1)
{
  struct _GRETHREAD *result; // rax

  result = GreGetCurrentThread();
  if ( result )
  {
    *((_DWORD *)result + 86) = *((_DWORD *)result + 86) & 0xFFFFFFFB | (a1 == 0 ? 4 : 0);
  }
  return result;
}
