/*
 * XREFs of ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 * Callers:
 *     InternalRegisterClassEx
 *     ReferenceClass
 * Callees:
 *     DesktopAllocInternal
 */

PVOID __fastcall ClassAllocString(struct tagDESKTOP *const a1, unsigned int a2, __int64 a3)
{
  if ( a1 )
  {
    return DesktopAllocInternal((__int64)a1, a2, a3, 1);
  }
  else
  {
    return (PVOID)Win32AllocPoolZInit(a2, 1818456917LL);
  }
}
