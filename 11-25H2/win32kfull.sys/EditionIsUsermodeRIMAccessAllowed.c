/*
 * XREFs of EditionIsUsermodeRIMAccessAllowed
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 */

__int64 EditionIsUsermodeRIMAccessAllowed()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // r8
  char v5; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v5);
  v2 = IsCurrentProcessDwm();
  if ( !v5 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v1, v0, v3);
  }
  return v2;
}
