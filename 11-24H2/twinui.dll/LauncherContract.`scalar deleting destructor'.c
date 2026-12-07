/*
 * XREFs of ??_GLauncherContract@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LauncherContract@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LauncherContract *__fastcall LauncherContract::`scalar deleting destructor'(LauncherContract *this, char a2)
{
  LauncherContract::~LauncherContract(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
