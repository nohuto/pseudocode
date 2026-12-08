/*
 * XREFs of PiDrvDbInit
 * Callers:
 *     PiPnpRtlInit
 * Callees:
 *     CmIsStateSeparationEnabled
 *     DrvDbOpenContext
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbRegisterNode
 *     PiDrvDbSetupNodes
 *     PiDrvDbSuspendNodes
 */

__int64 __fastcall PiDrvDbInit(__int64 a1)
{
  int v1; // edx
  int v2; // edi
  const WCHAR **i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0;
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 2 )
    {
      v1 = PiDrvDbSetupNodes(2);
      if ( v1 >= 0 )
      {
        return (unsigned int)PiDrvDbSuspendNodes(0LL);
      }
    }
  }
  else
  {
    qword_140F8ACB8 = (__int64)&PiDrvDbNodeList;
    PiDrvDbNodeList = (__int64)&PiDrvDbNodeList;
    v1 = DrvDbOpenContext(a1, 0LL);
    if ( v1 >= 0 )
    {
      v2 = 0;
      for ( i = (const WCHAR **)&qword_14000A268; ; i += 4 )
      {
        LODWORD(v4) = *((_DWORD *)i - 4);
        if ( ((v4 & 4) == 0 || !CmIsStateSeparationEnabled()) && ((v4 & 0x80u) == 0LL || CmIsStateSeparationEnabled()) )
        {
          v1 = PiDrvDbRegisterNode(*(i - 3), v4, *(i - 1), 0LL, *i);
          if ( v1 < 0 )
          {
            break;
          }
        }
        if ( (unsigned int)++v2 >= 3 )
        {
          if ( v1 >= 0 )
          {
            v1 = PiDrvDbEnumDriverStoreNodes(v4, &v8);
            if ( v1 >= 0 )
            {
              v1 = v8;
              if ( v8 >= 0 )
              {
                LOBYTE(v5) = 1;
                v1 = PiDrvDbSuspendNodes(v5);
                if ( v1 >= 0 )
                {
                  return (unsigned int)PiDrvDbSetupNodes(0);
                }
              }
            }
          }
          return (unsigned int)v1;
        }
      }
    }
  }
  return (unsigned int)v1;
}
