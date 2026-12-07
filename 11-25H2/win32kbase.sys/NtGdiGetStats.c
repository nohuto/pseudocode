/*
 * XREFs of NtGdiGetStats
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 */

__int64 __fastcall NtGdiGetStats(__int64 a1, __int64 a2, __int64 a3, volatile void *a4, SIZE_T Length)
{
  unsigned int v6; // r14d
  int v7; // edi
  int v8; // esi
  __int64 v9; // r13
  int v10; // ebx
  int v11; // edi
  int v12; // edi
  unsigned int v13; // esi
  unsigned int NextEntryIndex; // edx
  struct _ENTRY *v16; // [rsp+68h] [rbp+20h] BYREF

  v6 = a3;
  v7 = a2;
  v8 = a1;
  v16 = 0LL;
  v9 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v10 = 0;
  if ( (RtlGetNtGlobalFlags() & 0x400) == 0 )
  {
    v10 = -1073741790;
  }
  if ( v7 )
  {
    if ( v7 != 1 && v7 != 2 && (unsigned int)(v7 - 3) >= 2 )
    {
      v10 = -1073741822;
    }
  }
  else if ( (unsigned int)Length < 0x7C )
  {
    v10 = -1073741789;
  }
  if ( v10 >= 0 )
  {
    ProbeForWrite(a4, (unsigned int)Length, 1u);
    if ( v7 )
    {
      v11 = v7 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( (unsigned int)(v12 - 1) >= 2 )
          {
            return (unsigned int)-1073741822;
          }
        }
      }
    }
    else
    {
      if ( v6 == -2147483646 )
      {
        v13 = v8 & 0xFFFFFFFC;
      }
      else
      {
        v13 = v6;
      }
      NextEntryIndex = 0;
      while ( 1 )
      {
        NextEntryIndex = GdiHandleManager::GetNextEntryIndex(*(GdiHandleManager **)(v9 + 5672), NextEntryIndex, &v16);
        if ( !NextEntryIndex )
        {
          break;
        }
        if ( v13 == 1 || v13 == (*((_DWORD *)v16 + 2) & 0xFFFFFFFE) )
        {
          v10 = -1073741822;
        }
      }
    }
  }
  return (unsigned int)v10;
}
