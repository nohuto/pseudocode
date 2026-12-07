/*
 * XREFs of MiZeroPageThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     MiCreatePerNodeZeroingConductor
 *     ObCloseHandle
 *     ZwWaitForSingleObject
 */

NTSTATUS __fastcall MiZeroPageThread(__int64 a1)
{
  int v2; // r14d
  void *v3; // r15
  void *v4; // r12
  int v5; // r8d
  unsigned int v6; // eax
  _QWORD *v7; // rdx
  int v8; // esi
  unsigned int v9; // ebx
  __int64 i; // rbp
  NTSTATUS result; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  HANDLE *v14; // rdi
  HANDLE v15; // rsi
  PVOID Object[2]; // [rsp+40h] [rbp-98h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+50h] [rbp-88h] BYREF

  *(_DWORD *)(a1 + 16980) = 1;
  v2 = 1;
  v3 = (void *)(a1 + 88);
  v4 = (void *)(a1 + 112);
  do
  {
    v5 = 0;
    v6 = 0;
    if ( (_WORD)KeNumberNodes )
    {
      v7 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 15288LL);
      do
      {
        if ( !*v7 && *(v7 - 39) )
        {
          *v7 = 1LL;
          ++v5;
        }
        v7 += 7152;
        ++v6;
      }
      while ( v6 < (unsigned __int16)KeNumberNodes );
      if ( v5 )
      {
        if ( v2 )
        {
          v8 = 1;
          *(_DWORD *)(a1 + 16948) = v5 + 2 * v5 + 1;
        }
        else
        {
          v8 = 0;
        }
        v9 = 0;
        for ( i = *(_QWORD *)(a1 + 16); v9 < (unsigned __int16)KeNumberNodes; i += 57216LL )
        {
          if ( *(_QWORD *)(i + 15288) == 1LL && (int)MiCreatePerNodeZeroingConductor(a1, v9, v2) < 0 )
          {
            *(_QWORD *)(i + 15288) = 0LL;
            if ( v8 )
            {
              v8 += 3;
            }
          }
          ++v9;
        }
        if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16948), -v8) == v8 )
        {
          KeSetEvent((PRKEVENT)(a1 + 16952), 0, 0);
        }
      }
    }
    Object[0] = v3;
    Object[1] = v4;
    v2 = 0;
    result = KeWaitForMultipleObjects(2u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
  }
  while ( result );
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 16);
  if ( (_WORD)KeNumberNodes )
  {
    v14 = (HANDLE *)(v13 + 15288);
    do
    {
      v15 = *v14;
      if ( *v14 )
      {
        ZwWaitForSingleObject(*v14, 0, 0LL);
        ObCloseHandle(v15, 0);
      }
      result = (unsigned __int16)KeNumberNodes;
      v14 += 7152;
      ++v12;
    }
    while ( v12 < (unsigned __int16)KeNumberNodes );
  }
  return result;
}
