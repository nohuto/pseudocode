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
  int v6; // eax
  int v8; // eax
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v10 = 0;
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 2 )
    {
      v8 = PiDrvDbSetupNodes(2, 0LL);
      v1 = v8;
      if ( v8 >= 0 )
      {
        return (unsigned int)PiDrvDbSuspendNodes(0LL, (unsigned int)v8);
      }
    }
  }
  else
  {
    qword_140F8ABC8 = (__int64)&PiDrvDbNodeList;
    PiDrvDbNodeList = (__int64)&PiDrvDbNodeList;
    v1 = DrvDbOpenContext(a1, 0LL);
    if ( v1 >= 0 )
    {
      v2 = 0;
      for ( i = (const WCHAR **)&qword_14000A0E8; ; i += 4 )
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
            v1 = PiDrvDbEnumDriverStoreNodes(v4, (int *)&v10);
            if ( v1 >= 0 )
            {
              v1 = v10;
              if ( (v10 & 0x80000000) == 0 )
              {
                LOBYTE(v5) = 1;
                v6 = PiDrvDbSuspendNodes(v5, v10);
                v1 = v6;
                if ( v6 >= 0 )
                {
                  return (unsigned int)PiDrvDbSetupNodes(0, (unsigned int)v6);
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
