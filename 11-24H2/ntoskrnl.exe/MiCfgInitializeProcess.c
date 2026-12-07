/*
 * XREFs of MiCfgInitializeProcess
 * Callers:
 *     MiMapProcessExecutable
 * Callees:
 *     MiMapSecurePureReserveView
 *     MiReferenceCfgVad
 */

__int64 __fastcall MiCfgInitializeProcess(__int64 a1)
{
  _QWORD *v2; // rsi
  ULONG_PTR v3; // r14
  unsigned int v4; // ebx
  struct _KTHREAD *CurrentThread; // r14
  __int16 v6; // dx
  ULONG_PTR v7; // r10
  __int64 i; // rax
  unsigned __int64 v9; // rax
  __int64 result; // rax
  __int16 v11; // ax
  unsigned __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  if ( (*(_DWORD *)(a1 + 1872) & 1) == 0 )
  {
    return 0LL;
  }
  v2 = (_QWORD *)(a1 + 784);
  if ( *(_QWORD *)(a1 + 872) <= 0x100000000uLL )
  {
    if ( !*v2 )
    {
      return 3221225595LL;
    }
    v11 = *(_WORD *)(a1 + 1772);
    if ( v11 != 332 && v11 != 452 )
    {
      return 3221225595LL;
    }
  }
  v3 = qword_140E2D880;
  v12 = 0LL;
  v13 = qword_140E2DC08;
  v4 = MiMapSecurePureReserveView(a1, qword_140E2D880, (__int64 *)&v13, (__int64 *)&v12, 0LL);
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( !qword_140E2DC08 )
    {
      return v4;
    }
    v13 = 0LL;
    v12 = 0LL;
    v4 = MiMapSecurePureReserveView(a1, v3, (__int64 *)&v13, (__int64 *)&v12, 0LL);
    if ( (v4 & 0x80000000) != 0 )
    {
      return v4;
    }
  }
  CurrentThread = KeGetCurrentThread();
  MiReferenceCfgVad((__int64)CurrentThread, v13, 0);
  if ( !*v2 )
  {
    return v4;
  }
  v6 = *(_WORD *)(a1 + 1772);
  if ( v6 != 332 && v6 != 452 )
  {
    return v4;
  }
  v7 = 0LL;
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( v6 == MiWowSubsystems6432[i] )
    {
      v7 = unk_140E2D818;
      break;
    }
  }
  v9 = *(_QWORD *)(a1 + 872);
  v13 = 0LL;
  v12 = (2 * (v9 >> 4)) >> 3;
  result = MiMapSecurePureReserveView(a1, v7, (__int64 *)&v13, (__int64 *)&v12, 0LL);
  v4 = result;
  if ( (int)result >= 0 )
  {
    MiReferenceCfgVad((__int64)CurrentThread, v13, 1);
    return v4;
  }
  return result;
}
