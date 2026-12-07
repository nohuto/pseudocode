/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_FindMonitorCallback(void *p, void *pData)
{
  int v2; // eax
  unsigned int v5; // r9d
  int v6; // eax
  int v7; // eax
  int v8; // eax
  bool v9; // zf

  v2 = *((_DWORD *)pData + 2);
  v5 = 1;
  if ( !v2 )
  {
    v5 = 0;
    v9 = *((_QWORD *)pData + 2) == *(_QWORD *)p;
LABEL_7:
    LOBYTE(v5) = !v9;
LABEL_8:
    if ( !v5 )
    {
      *(_QWORD *)pData = p;
    }
    return v5;
  }
  v6 = v2 - 1;
  if ( !v6 )
  {
    v5 = 0;
    v9 = **((_DWORD **)pData + 2) == *((_DWORD *)p + 2);
    goto LABEL_7;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      return v5;
    }
    v8 = CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, (LPCWCH)p + 44, -1, 1);
    v5 = 0;
    v9 = v8 == 2;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)p + 33) || !*((_BYTE *)p + 44) )
  {
    goto LABEL_8;
  }
  *(_QWORD *)pData = p;
  return 0LL;
}
