/*
 * XREFs of ??_GLauncherContract@@UEAAPEAXI@Z @ 0x180311D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1LauncherContract@@UEAA@XZ @ 0x180311CB8 (--1LauncherContract@@UEAA@XZ.c)
 */

LauncherContract *__fastcall LauncherContract::`scalar deleting destructor'(LauncherContract *this, char a2)
{
  LauncherContract::~LauncherContract(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
