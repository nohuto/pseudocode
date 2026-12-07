/*
 * XREFs of ?DrvUpdateRemoteDriverFlags@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     <none>
 */

void __fastcall DrvUpdateRemoteDriverFlags(struct tagREMOTE_CONTEXT *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 i; // r8
  int v7; // ecx
  unsigned int v8; // ecx

  v4 = 0;
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1096LL); i; i = *(_QWORD *)(i + 128) )
  {
    v7 = *(_DWORD *)(i + 160);
    if ( (v7 & 0x4000000) != 0 )
    {
      v8 = v7 & 0xFFFFFFFB;
      *(_DWORD *)(i + 160) = v8;
      *(_DWORD *)(i + 252) = v4 < *(_DWORD *)a1;
      if ( v4 == *((_DWORD *)a1 + 1) )
      {
        *(_DWORD *)(i + 160) = v8 | 4;
      }
      ++v4;
    }
  }
}
