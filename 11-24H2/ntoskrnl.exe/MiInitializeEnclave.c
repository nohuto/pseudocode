/*
 * XREFs of MiInitializeEnclave
 * Callers:
 *     NtInitializeEnclave
 * Callees:
 *     KeInitializeEnclave
 *     MiInitializeVsmEnclave
 *     MiObtainReferencedVadEx
 *     MiReturnReservedEnclavePages
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MiInitializeEnclave(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  struct _LIST_ENTRY *v8; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // rbx
  int v12; // edi
  int Flink; // eax
  int v14; // [rsp+20h] [rbp-28h]
  unsigned int v15[6]; // [rsp+30h] [rbp-18h] BYREF

  v15[0] = 0;
  v8 = MiObtainReferencedVadEx(a2, 0, (int *)v15);
  v10 = (ULONG_PTR)v8;
  if ( !v8 )
  {
    return v15[0];
  }
  if ( ((__int64)v8[3].Flink & 0xC200000) == 0x8200000 )
  {
    Flink = (int)v8[4].Flink;
    if ( (Flink & 2) != 0 )
    {
      v12 = -1073740528;
    }
    else if ( (Flink & 1) != 0 )
    {
      if ( a4 == 4096 )
      {
        v12 = KeInitializeEnclave((__int64)(*(_QWORD *)(v10 + 80) << 25) >> 16, a3, v9, a3 + 2048, v14, a5);
        if ( v12 >= 0 )
        {
          MiReturnReservedEnclavePages(v10, -1LL);
          *(_DWORD *)(v10 + 64) |= 2u;
          v12 = 0;
        }
      }
      else
      {
        v12 = -1073741820;
      }
    }
    else
    {
      v12 = MiInitializeVsmEnclave(a1, v10, a3, a4);
    }
  }
  else
  {
    v12 = -1073741800;
  }
  MiUnlockAndDereferenceVad(v10);
  return (unsigned int)v12;
}
