/*
 * XREFs of ?DrvRemoveAdapterLuid@@YAJU_LUID@@@Z
 * Callers:
 *     ?DrvCleanupGraphicsDeviceList@@YAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvCleanupGraphicsDevices
 * Callees:
 *     memmove
 */

__int64 __fastcall DrvRemoveAdapterLuid(struct _LUID a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG LowPart; // ebx
  int v5; // r12d
  _QWORD *v6; // r14
  _DWORD *v7; // rsi
  __int64 i; // rbp
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v12; // edi
  __int64 v13; // rbx
  LONG HighPart; // [rsp+54h] [rbp+Ch]

  HighPart = a1.HighPart;
  LowPart = a1.LowPart;
  v5 = 0;
  v6 = *(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v7 = (_DWORD *)(v6[221] + 1573024LL);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v6[221] + 1573028LL); i = (unsigned int)(i + 1) )
  {
    if ( __PAIR64__(HighPart, LowPart) == *(_QWORD *)(v6[143] + 8 * i) )
    {
      --*(_BYTE *)(v6[144] + i);
      if ( !*(_BYTE *)(i + v6[144]) )
      {
        v5 = 1;
        if ( v7[1] - (_DWORD)i != 1 )
        {
          v12 = v7[1] - i - 1;
          v13 = (unsigned int)(i + 1);
          memmove((void *)(v6[143] + 8 * i), (const void *)(v6[143] + 8 * v13), 8LL * v12);
          memmove((void *)(v6[144] + i), (const void *)(v6[144] + v13), v12);
        }
      }
      break;
    }
  }
  v9 = v7[1];
  if ( (_DWORD)i == v9 )
  {
    return 3221225524LL;
  }
  if ( v5 )
  {
    ++*v7;
    v10 = v9 - 1;
    v7[1] = v10;
    *(_QWORD *)(v6[143] + 8LL * v10) = 0LL;
    *(_BYTE *)((unsigned int)v7[1] + v6[144]) = 0;
  }
  return 0LL;
}
