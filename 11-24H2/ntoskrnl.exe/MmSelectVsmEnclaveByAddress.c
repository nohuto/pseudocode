/*
 * XREFs of MmSelectVsmEnclaveByAddress
 * Callers:
 *     PsCallEnclave
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MmSelectVsmEnclaveByAddress(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  struct _LIST_ENTRY *v4; // rax
  ULONG_PTR v5; // rdx
  int Flink; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v10 = HIDWORD(a1);
  *a3 = 0LL;
  v9 = 0;
  v4 = MiObtainReferencedVadEx(a2, 0, (int *)&v9);
  v5 = (ULONG_PTR)v4;
  if ( !v4 )
  {
    return v9;
  }
  Flink = (int)v4[3].Flink;
  v7 = -1073741800;
  if ( (Flink & 0x200000) != 0
    && (Flink & 0x4000000) == 0
    && (Flink & 0x8000000) != 0
    && (*(_DWORD *)(v5 + 64) & 1) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v5 + 72) + 16LL)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v7 = 0;
    *a3 = *(_QWORD *)(v5 + 72);
  }
  MiUnlockAndDereferenceVad(v5);
  return v7;
}
