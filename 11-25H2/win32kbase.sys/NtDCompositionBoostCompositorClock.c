/*
 * XREFs of NtDCompositionBoostCompositorClock
 * Callers:
 *     <none>
 * Callees:
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall NtDCompositionBoostCompositorClock(int a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  DirectComposition::CConnection *DefaultConnection; // rsi
  struct DirectComposition::CProcessData *v6; // rdi
  int v7; // eax
  bool v8; // cl
  int v9; // eax

  v2 = 0;
  KeEnterCriticalRegion();
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v3);
  if ( !DefaultConnection )
  {
    v2 = -1073741790;
    goto LABEL_8;
  }
  v6 = DirectComposition::CProcessData::Current(v4);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v6 + 5, 0);
  *((_BYTE *)v6 + 48) = 1;
  v7 = *((_DWORD *)v6 + 17);
  if ( a1 )
  {
    if ( v7 != -1 )
    {
      v8 = v7 == 0;
      v9 = v7 + 1;
LABEL_5:
      *((_DWORD *)v6 + 17) = v9;
      if ( v8 )
      {
        v2 = DirectComposition::CConnection::BoostCompositorClock(DefaultConnection, a1);
        if ( v2 < 0 )
        {
          if ( a1 )
          {
            --*((_DWORD *)v6 + 17);
          }
        }
      }
      goto LABEL_7;
    }
  }
  else if ( v7 )
  {
    v9 = v7 - 1;
    v8 = v9 == 0;
    goto LABEL_5;
  }
  v2 = -1073741823;
LABEL_7:
  DirectComposition::CPushLockCriticalSection::Release((struct DirectComposition::CProcessData *)((char *)v6 + 40));
  DirectComposition::CConnection::Release(DefaultConnection);
LABEL_8:
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
