/*
 * XREFs of MiCanDeleteEnclave
 * Callers:
 *     MiFreeVadRange
 * Callees:
 *     MiFreeEnclaveModules
 *     MiLockVad
 *     MiUnlockVad
 *     PsDereferenceVsmEnclave
 *     PsIsVsmEnclaveTerminated
 *     PsReferenceVsmEnclave
 *     PsRundownVsmEnclave
 */

__int64 __fastcall MiCanDeleteEnclave(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  void *v5; // rsi
  volatile signed __int32 *v6; // rdx
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 *v8; // rax
  volatile signed __int32 ***v9; // rax
  int v10; // ebx

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 64) & 1) != 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = *(void **)(a1 + 72);
  PsReferenceVsmEnclave((__int64)v5);
  v7 = (volatile signed __int32 **)(a1 + 80);
  if ( v6 )
  {
    v8 = *v7;
    if ( *((volatile signed __int32 ***)*v7 + 1) != v7
      || (*(_QWORD *)v6 = v8,
          *((_QWORD *)v6 + 1) = v7,
          *((_QWORD *)v8 + 1) = v6,
          *v7 = v6,
          *((volatile signed __int32 ***)v6 + 1) != v7)
      || (v9 = *(volatile signed __int32 ****)(a1 + 88), *v9 != v7) )
    {
      __fastfail(3u);
    }
    *v9 = (volatile signed __int32 **)v6;
    *((_QWORD *)v6 + 1) = v9;
    *(_QWORD *)(a1 + 88) = a1 + 80;
    *v7 = (volatile signed __int32 *)v7;
  }
  else
  {
    MiFreeEnclaveModules(v7, 0LL);
  }
  if ( PsIsVsmEnclaveTerminated((__int64)v5) )
  {
    MiUnlockVad((__int64)CurrentThread, a1);
    v10 = PsRundownVsmEnclave((__int64)v5);
    MiLockVad((__int64)CurrentThread, a1);
    if ( v10 >= 0 && (*(_BYTE *)(a1 + 48) & 4) != 0 )
    {
      v10 = -1073741800;
    }
  }
  else
  {
    v10 = -1073740527;
  }
  PsDereferenceVsmEnclave(v5);
  return (unsigned int)v10;
}
