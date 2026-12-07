/*
 * XREFs of CiTaskIndexCreate
 * Callers:
 *     CiDispatchCreateMmThreadClient
 *     CiDispatchCreateTaskIndexClient
 * Callees:
 *     CiAllocateMemory
 *     CiFreeMemory
 *     CiSystemAcquirePushLock
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CiTaskIndexCreate(__int64 a1, _QWORD *a2)
{
  _QWORD *Memory; // rax
  _QWORD *v5; // rdi
  unsigned int v6; // esi
  _QWORD *v7; // rax
  HANDLE CurrentThreadId; // rax
  _DWORD *v9; // rax
  int v10; // ecx
  _QWORD *v11; // rax
  void **v12; // rdx

  Memory = CiAllocateMemory(0xC8uLL);
  v5 = Memory;
  if ( Memory )
  {
    *(_DWORD *)Memory = 2;
    Memory[6] = 1LL;
    Memory[17] = a1;
    v6 = 0;
    Memory[1] = 0LL;
    v7 = Memory + 4;
    v7[1] = v7;
    *v7 = v7;
    v5[19] = PsGetCurrentProcessId();
    CurrentThreadId = PsGetCurrentThreadId();
    v5[10] = 0LL;
    v5[20] = CurrentThreadId;
    *((_DWORD *)v5 + 22) = 1;
    *((_BYTE *)v5 + 92) = 0;
    v5[15] = 0LL;
    *((_DWORD *)v5 + 32) = 1;
    *((_BYTE *)v5 + 132) = 0;
    *((_DWORD *)v5 + 46) = 0;
    *((_DWORD *)v5 + 48) = 3;
    CiSystemAcquirePushLock(&CiTaskIndexListLock);
    if ( (unsigned int)CiTaskIndicesCount >= 0x80 )
    {
      unk_140009218 = 0LL;
      ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_8af022b3843c3d7d366520be64f7950a_Traceguids);
      }
      CiFreeMemory(v5);
      return (unsigned int)-1073741527;
    }
    else
    {
LABEL_3:
      v9 = (_DWORD *)CiTaskIndexListHead;
      v10 = ++CiTaskIndex;
      while ( v9 != (_DWORD *)&CiTaskIndexListHead )
      {
        if ( *(v9 - 6) == v10 )
        {
          goto LABEL_3;
        }
        v9 = *(_DWORD **)v9;
      }
      ++CiTaskIndicesCount;
      *((_DWORD *)v5 + 36) = CiTaskIndex;
      v11 = v5 + 21;
      v12 = (void **)unk_140009228;
      *a2 = v5;
      if ( *v12 != &CiTaskIndexListHead )
      {
        __fastfail(3u);
      }
      v5[22] = v12;
      *v11 = &CiTaskIndexListHead;
      *v12 = v11;
      unk_140009228 = v5 + 21;
      unk_140009218 = 0LL;
      ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
    }
    return v6;
  }
  else
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_8af022b3843c3d7d366520be64f7950a_Traceguids, -1073741801);
    }
    return 3221225495LL;
  }
}
