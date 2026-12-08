/*
 * XREFs of EditionWindowBeginLayoutForDCompk
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreWindowBeginLayoutUpdate
 *     UserSetLastError
 */

__int64 __fastcall EditionWindowBeginLayoutForDCompk(Gre::Base *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll((ReEnterLeaveCritIfNotOwnedAtAll *)&v6);
    v2 = GreWindowBeginLayoutUpdate(a1);
    if ( v6 )
    {
      UserSessionSwitchLeaveCrit(v4, v3);
    }
  }
  else
  {
    UserSetLastError(50);
  }
  return v2;
}
