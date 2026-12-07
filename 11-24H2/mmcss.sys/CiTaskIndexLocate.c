/*
 * XREFs of CiTaskIndexLocate
 * Callers:
 *     CiDispatchCreateMmThreadClient
 * Callees:
 *     CiSystemAcquirePushLock
 */

__int64 __fastcall CiTaskIndexLocate(int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  _QWORD *i; // rax
  _QWORD *v8; // rdx

  v6 = -1073740543;
  if ( a2 )
  {
    CiSystemAcquirePushLock(&CiTaskIndexListLock);
  }
  for ( i = (_QWORD *)CiTaskIndexListHead; i != &CiTaskIndexListHead; i = (_QWORD *)*i )
  {
    v8 = i - 21;
    if ( *((_DWORD *)i - 6) == a1 )
    {
      if ( a2 )
      {
        if ( v8[17] != a2 )
        {
          goto LABEL_10;
        }
        if ( _InterlockedIncrement64(v8 + 6) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      *a3 = v8;
      v6 = 0;
      break;
    }
  }
  if ( !a2 )
  {
    return v6;
  }
LABEL_10:
  unk_140009218 = 0LL;
  ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
  return v6;
}
