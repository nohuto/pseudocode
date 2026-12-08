/*
 * XREFs of EditionWindowLayoutCompleteForDCompk
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreWindowLayoutComplete
 *     HandleAsyncResizeComplete
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall EditionWindowLayoutCompleteForDCompk(Gre::Base *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  char v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll((ReEnterLeaveCritIfNotOwnedAtAll *)&v7);
    v8 = 0;
    v2 = GreWindowLayoutComplete(a1, &v8);
    if ( v2 )
    {
      if ( v8 )
      {
        v5 = HMValidateHandleNoSecure((int)a1, 1);
        if ( v5 )
        {
          v4 = *(_QWORD *)(v5 + 40);
          v3 = *(_WORD *)(v4 + 42) & 0x2FFF;
          if ( (_DWORD)v3 != 669 )
          {
            HandleAsyncResizeComplete(v5);
          }
        }
      }
    }
    if ( v7 )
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
