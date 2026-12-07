/*
 * XREFs of ?ldevBindDisplayStub@@YAPEAU_LDEV@@XZ
 * Callers:
 *     ldevLoadDriver
 * Callees:
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@@Z
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

struct _LDEV *__fastcall ldevBindDisplayStub(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 i; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  struct tagDRVENABLEDATA v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  for ( i = *(_QWORD *)(v4 + 1728); i; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 40) & 8) != 0 )
    {
      ++*(_DWORD *)(i + 36);
      return (struct _LDEV *)i;
    }
  }
  v7 = PALLOCMEM(0x390uLL, 1986292807LL, v5);
  i = v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 40) |= 0xAu;
    *(_DWORD *)(v7 + 68) = 0;
    *(_QWORD *)(v7 + 904) = v7 + 72;
    *(_DWORD *)(v7 + 32) = 1;
    *(_DWORD *)(v7 + 36) = 1;
    v11.pdrvfn = (DRVFN *)&unk_140256650;
    v11.iDriverVersion = 196864;
    v11.c = 16;
    if ( (unsigned int)ldevFillTable((struct _LDEV *)v7, &v11) )
    {
      v8 = *(_QWORD *)(v4 + 1728);
      if ( v8 )
      {
        *(_QWORD *)(v8 + 8) = i;
      }
      v9 = *(_QWORD *)(v4 + 1728);
      *(_QWORD *)(i + 8) = 0LL;
      *(_QWORD *)i = v9;
      *(_QWORD *)(v4 + 1728) = i;
    }
    else
    {
      GreDeleteFastMutex((char *)i);
      return 0LL;
    }
  }
  return (struct _LDEV *)i;
}
