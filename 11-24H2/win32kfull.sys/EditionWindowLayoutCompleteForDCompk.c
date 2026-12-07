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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll((ReEnterLeaveCritIfNotOwnedAtAll *)&v8, v3);
    v9 = 0;
    v2 = GreWindowLayoutComplete(a1, &v9);
    if ( v2 )
    {
      if ( v9 )
      {
        LOBYTE(v4) = 1;
        v6 = HMValidateHandleNoSecure((__int64)a1, v4);
        if ( v6 )
        {
          v5 = *(_QWORD *)(v6 + 40);
          v4 = *(_WORD *)(v5 + 42) & 0x2FFF;
          if ( (_DWORD)v4 != 669 )
          {
            HandleAsyncResizeComplete(v6);
          }
        }
      }
    }
    if ( v8 )
    {
      UserSessionSwitchLeaveCrit(v5, v4);
    }
  }
  else
  {
    UserSetLastError(50);
  }
  return v2;
}
