/*
 * XREFs of MmGetEnclaveModuleList
 * Callers:
 *     PsGetProcessEnclaveModuleInfo
 * Callees:
 *     MiAllocatePool
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVadShared
 */

__int64 __fastcall MmGetEnclaveModuleList(unsigned __int64 a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  struct _LIST_ENTRY *v6; // rax
  ULONG_PTR v7; // rdi
  struct _LIST_ENTRY *v9; // rsi
  __int64 v10; // rax
  struct _LIST_ENTRY *v11; // rcx
  _QWORD *Pool; // r8
  struct _LIST_ENTRY *Flink; // rdx
  unsigned int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0;
  v17 = 0;
  v6 = MiObtainReferencedVadEx(a1, 2, (int *)&v17);
  v7 = (ULONG_PTR)v6;
  if ( !v6 )
  {
    return v17;
  }
  if ( ((__int64)v6[3].Flink & 0xC200000) != 0x8200000 || ((__int64)v6[4].Flink & 1) != 0 )
  {
    v3 = -1073741800;
  }
  else
  {
    v9 = v6 + 5;
    v10 = 0LL;
    v11 = *(struct _LIST_ENTRY **)(v7 + 80);
    while ( v11 != v9 )
    {
      if ( (_DWORD)v10 == -1 )
      {
        goto LABEL_9;
      }
      v11 = v11->Flink;
      v10 = (unsigned int)(v10 + 1);
    }
    Pool = MiAllocatePool(0x100uLL, 24 * v10, 1280132438);
    if ( !Pool )
    {
LABEL_9:
      v3 = -1073741670;
      goto LABEL_16;
    }
    Flink = v9->Flink;
    v14 = 0;
    while ( Flink != v9 )
    {
      v15 = v14++;
      v16 = 3 * v15;
      Pool[v16] = Flink[1].Flink;
      Pool[v16 + 1] = Flink[1].Blink;
      LODWORD(Pool[v16 + 2]) = HIDWORD(Flink[2].Flink);
      HIDWORD(Pool[v16 + 2]) = Flink[2].Blink;
      Flink = Flink->Flink;
    }
    *a2 = Pool;
    *a3 = v14;
  }
LABEL_16:
  MiUnlockAndDereferenceVadShared(v7);
  return v3;
}
