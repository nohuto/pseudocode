/*
 * XREFs of ?ldevBindDisplayStub@@YAPEAU_LDEV@@XZ
 * Callers:
 *     ldevLoadDriver
 * Callees:
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@@Z
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

struct _LDEV *__fastcall ldevBindDisplayStub(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r8
  __int64 i; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  struct tagDRVENABLEDATA v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  for ( i = *(_QWORD *)(v1 + 1728); i; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 40) & 8) != 0 )
    {
      ++*(_DWORD *)(i + 36);
      return (struct _LDEV *)i;
    }
  }
  v4 = PALLOCMEM(0x390uLL, 1986292807LL, v2);
  i = v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 40) |= 0xAu;
    *(_DWORD *)(v4 + 68) = 0;
    *(_QWORD *)(v4 + 904) = v4 + 72;
    *(_DWORD *)(v4 + 32) = 1;
    *(_DWORD *)(v4 + 36) = 1;
    v8.pdrvfn = (DRVFN *)&unk_140255650;
    v8.iDriverVersion = 196864;
    v8.c = 16;
    if ( (unsigned int)ldevFillTable((struct _LDEV *)v4, &v8) )
    {
      v5 = *(_QWORD *)(v1 + 1728);
      if ( v5 )
      {
        *(_QWORD *)(v5 + 8) = i;
      }
      v6 = *(_QWORD *)(v1 + 1728);
      *(_QWORD *)(i + 8) = 0LL;
      *(_QWORD *)i = v6;
      *(_QWORD *)(v1 + 1728) = i;
    }
    else
    {
      GreDeleteFastMutex((char *)i);
      return 0LL;
    }
  }
  return (struct _LDEV *)i;
}
