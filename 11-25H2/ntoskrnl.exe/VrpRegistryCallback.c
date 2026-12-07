/*
 * XREFs of VrpRegistryCallback
 * Callers:
 *     CmpCallCallBacksEx
 *     CmpFireCleanupNotifications
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     VrpDecommissionKeyContext
 *     VrpFreeKeyContext
 *     VrpPostEnumerateKey
 *     VrpPostOpenOrCreate
 *     VrpPostQueryKey
 *     VrpPostUnloadKey
 *     VrpPreFlushKey
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     VrpPreQueryKeyName
 *     VrpPreRenameKey
 *     VrpPreUnloadKey
 *     VrpShouldOperateOnCall
 */

__int64 __fastcall VrpRegistryCallback(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v7; // rcx
  int v8; // ebx
  int v10; // ebx
  UNICODE_STRING *v11; // rcx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  unsigned __int64 *v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-20h] BYREF

  v3 = 0;
  v15 = 0LL;
  v16 = 0LL;
  ActivityId = 0LL;
  if ( (unsigned int)a2 > 0x33 || !(unsigned int)VrpShouldOperateOnCall(a2, (_QWORD *)a3, &v16, (PVOID *)&v15) )
  {
    return v3;
  }
  EtwActivityIdControl(1u, &ActivityId);
  if ( a2 > 27 )
  {
    if ( a2 > 39 )
    {
      if ( a2 > 45 )
      {
        if ( a2 != 47 )
        {
          return v3;
        }
        return (unsigned int)VrpPreQueryKeyName(a3);
      }
      if ( a2 == 40 )
      {
        VrpFreeKeyContext(*(UNICODE_STRING **)(a3 + 8));
      }
      return v3;
    }
    if ( a2 == 39 )
    {
      return v3;
    }
    if ( a2 > 33 )
    {
      v14 = a2 - 34;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          return v3;
        }
        return (unsigned int)VrpPostUnloadKey(a3, v15);
      }
      else
      {
        return (unsigned int)VrpPreUnloadKey(a3, v15);
      }
    }
    if ( a2 == 33 )
    {
      return v3;
    }
    v10 = a2 - 28;
    if ( !v10 )
    {
      return (unsigned int)VrpPreOpenOrCreate((UNICODE_STRING ***)a3, (signed __int64 *)v15);
    }
    v12 = v10 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
          return v3;
        }
        return (unsigned int)VrpPreLoadKey((_QWORD *)a3, (GUID *)v15);
      }
      else
      {
        return (unsigned int)VrpPreFlushKey(v7, (__int64)v15);
      }
    }
    return (unsigned int)VrpPostOpenOrCreate((__int64 *)a3, v15);
  }
  if ( a2 == 27 )
  {
    return (unsigned int)VrpPostOpenOrCreate((__int64 *)a3, v15);
  }
  if ( a2 > 15 )
  {
    if ( a2 <= 21 )
    {
      if ( a2 != 20 )
      {
        return v3;
      }
      return (unsigned int)VrpPostEnumerateKey(a3, v15);
    }
    v8 = a2 - 22;
    if ( !v8 )
    {
      return (unsigned int)VrpPostQueryKey(a3);
    }
    if ( v8 != 4 )
    {
      return v3;
    }
    return (unsigned int)VrpPreOpenOrCreate((UNICODE_STRING ***)a3, (signed __int64 *)v15);
  }
  if ( a2 == 15 )
  {
    return v3;
  }
  if ( a2 <= 5 )
  {
    if ( a2 != 4 )
    {
      return v3;
    }
    return (unsigned int)VrpPreRenameKey(a3);
  }
  if ( a2 == 14 )
  {
    v11 = *(UNICODE_STRING **)(a3 + 16);
    if ( v11 )
    {
      VrpDecommissionKeyContext(v11);
    }
  }
  return v3;
}
