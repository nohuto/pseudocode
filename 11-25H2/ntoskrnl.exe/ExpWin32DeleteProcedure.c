/*
 * XREFs of ExpWin32DeleteProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExCallCallBack
 *     PsInvokeWin32Callout
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

POBJECT_TYPE *__fastcall ExpWin32DeleteProcedure(_DWORD *a1)
{
  int v1; // eax
  unsigned __int64 v2; // r8
  POBJECT_TYPE *result; // rax
  int v4; // r10d
  _RTL_RUN_ONCE *Win32Callouts; // rax
  __int64 v6; // r10
  int v7; // ecx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v9; // [rsp+40h] [rbp-10h]
  int v10; // [rsp+60h] [rbp+10h] BYREF

  v1 = *a1;
  v8 = 0uLL;
  v10 = v1;
  v2 = *((unsigned __int8 *)a1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a1 - 48) >> 8);
  v9 = a1;
  result = (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v2];
  if ( result == (POBJECT_TYPE *)ExActivationObjectType )
  {
    v4 = 40;
  }
  else if ( result == (POBJECT_TYPE *)ExCoreMessagingObjectType )
  {
    v4 = 36;
  }
  else if ( result == (POBJECT_TYPE *)ExRawInputManagerObjectType )
  {
    v4 = 30;
  }
  else
  {
    if ( result != (POBJECT_TYPE *)ExCompositionObjectType )
    {
      if ( result == ExDesktopObjectType )
      {
        v7 = 11;
      }
      else
      {
        if ( result != (POBJECT_TYPE *)ExWindowStationObjectType )
        {
          return result;
        }
        v7 = 14;
      }
      return (POBJECT_TYPE *)PsInvokeWin32Callout(v7, &v8, 1, (__int64)&v10);
    }
    v4 = 21;
  }
  result = (POBJECT_TYPE *)PspUpdateCalloutParameters(v4, (__int64)&v8, 1, (__int64)&v10);
  if ( (_DWORD)result )
  {
    Win32Callouts = PsSessionGetWin32Callouts();
    return (POBJECT_TYPE *)ExCallCallBack((signed __int64 *)Win32Callouts, v6, (__int64)&v8);
  }
  return result;
}
