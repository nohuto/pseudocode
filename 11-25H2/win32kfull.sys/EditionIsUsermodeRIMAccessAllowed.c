/*
 * XREFs of EditionIsUsermodeRIMAccessAllowed
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 */

__int64 __fastcall EditionIsUsermodeRIMAccessAllowed(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // r8
  char v7; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v7, a2);
  v4 = IsCurrentProcessDwm();
  if ( !v7 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v3, v2, v5);
  }
  return v4;
}
