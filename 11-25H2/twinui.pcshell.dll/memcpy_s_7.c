/*
 * XREFs of memcpy_s_7
 * Callers:
 *     ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 *     ?s_PackKeyboardSetVisibleNotification@CNotificationData@@SAXPEAXW4SetVisibleSource@IhmNotification@@K_N2@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

errno_t __cdecl memcpy_s_7(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  _DWORD *v7; // rax
  errno_t v8; // ebx

  if ( !Destination )
  {
    goto LABEL_2;
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  else
  {
    memset_0(Destination, 0, DestinationSize);
    if ( !Source )
    {
LABEL_2:
      v7 = (_DWORD *)_o__errno();
      v8 = 22;
LABEL_3:
      *v7 = v8;
      invalid_parameter_noinfo();
      return v8;
    }
    if ( DestinationSize < SourceSize )
    {
      v7 = (_DWORD *)_o__errno();
      v8 = 34;
      goto LABEL_3;
    }
    return 22;
  }
}
