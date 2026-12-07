/*
 * XREFs of ??_ERemoteLauncherForegroundHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ERemoteLauncherForegroundHandler@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1RemoteLauncherForegroundHandler@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

RemoteLauncherForegroundHandler *__fastcall RemoteLauncherForegroundHandler::`vector deleting destructor'(
        RemoteLauncherForegroundHandler *this,
        char a2)
{
  RemoteLauncherForegroundHandler::~RemoteLauncherForegroundHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
